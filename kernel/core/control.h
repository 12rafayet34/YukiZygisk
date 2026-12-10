/* SPDX-License-Identifier: Apache-2.0 OR GPL-2.0 */
/*
 * Aegis - Anonymous ioctl control file declarations.
 *
 * License: Author's work under Apache-2.0; when used as a kernel module
 * (or linked with the Linux kernel), GPL-2.0 applies for kernel compatibility.
 *
 * Author: Rouyashiki Developers
 */
#ifndef _AEGIS_CONTROL_H
#define _AEGIS_CONTROL_H

struct yz_auth_session;

bool aegis_control_available(void);
int aegis_control_init(void);
void aegis_control_exit(void);
int aegis_control_install_fd(bool launcher);
/* Takes ownership of session only on success. */
int aegis_control_install_session(struct yz_auth_session *session);

#endif /* _AEGIS_CONTROL_H */
