#!/system/bin/sh
# SPDX-License-Identifier: Apache-2.0
#
# Aegis module uninstall hook.
#
# License: Apache-2.0
#
# Author: Rouyashiki Developers

rm -f /data/adb/service.d/.yz_cleanup.sh
if [ ! -L /data/adb/dusk/aegis ] && [ ! -L /data/adb/dusk/aegis/policy ]; then
	rm -rf /data/adb/dusk/aegis/policy
fi

case "${KSU:-false}:${APATCH:-false}" in
true:false|false:true) ;;
*) exit 0 ;;
esac
YZ_CTL_LINK=""
for yz_bin_candidate in /data/adb/dusk/t2v9q /data/adb/dusk/bin /data/adb/ksu/bin; do
	if [ -L "$yz_bin_candidate/yzctl" ] &&
		[ "$(readlink "$yz_bin_candidate/yzctl")" = /data/adb/pmods/aegis/bin/yzctl ]; then
		YZ_CTL_LINK="$yz_bin_candidate/yzctl"
		break
	fi
done
[ -n "$YZ_CTL_LINK" ] || exit 0
rm -f "$YZ_CTL_LINK"
