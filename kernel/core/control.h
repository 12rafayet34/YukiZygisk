/* SPDX-License-Identifier: Apache-2.0 OR GPL-2.0 */
/*
 * VKCore - Anonymous ioctl control file declarations.
 *
 * License: Author's work under Apache-2.0; when used as a kernel module
 * (or linked with the Linux kernel), GPL-2.0 applies for kernel compatibility.
 *
 * Author: Rouyashiki Developers
 */
#ifndef _VKCORE_CONTROL_H
#define _VKCORE_CONTROL_H

struct yz_auth_session;

bool vkcore_control_available(void);
int vkcore_control_init(void);
void vkcore_control_exit(void);
int vkcore_control_install_fd(bool launcher);
/* Takes ownership of session only on success. */
int vkcore_control_install_session(struct yz_auth_session *session);

#endif /* _VKCORE_CONTROL_H */
