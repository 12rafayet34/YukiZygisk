#!/system/bin/sh
# SPDX-License-Identifier: Apache-2.0
#
# VKCore module uninstall hook.
#
# License: Apache-2.0
#
# Author: Rouyashiki Developers

rm -f /data/adb/service.d/.yz_cleanup.sh
if [ ! -L /data/adb/dusk/vkcore ] && [ ! -L /data/adb/dusk/vkcore/policy ]; then
	rm -rf /data/adb/dusk/vkcore/policy
fi

case "${KSU:-false}:${APATCH:-false}" in
true:false) YZ_CTL_LINK=/data/adb/dusk/bin/yzctl ;;
false:true) YZ_CTL_LINK=/data/adb/dusk/bin/yzctl ;;
*) exit 0 ;;
esac
if [ -L "$YZ_CTL_LINK" ] &&
	[ "$(readlink "$YZ_CTL_LINK")" = /data/adb/pmods/vkcore/bin/yzctl ]; then
	rm -f "$YZ_CTL_LINK"
fi
