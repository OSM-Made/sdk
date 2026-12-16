/* libSceDeci5CpComm -- firmware import stub for the DECI libraries the PS5 SDK omits.
 * 7 exports that decid (open-deci-reborn) references. Hand-listed from
 * the reconstruction's import set; regenerate from the real firmware .sprx with
 * genstub.py for the library's full export list. Empty bodies: the real code is in
 * firmware; this stub only records the NID imports and the DT_NEEDED entry. */

asm(".global sceCpCommInitialize\n"
    ".type sceCpCommInitialize @function\n"
    "sceCpCommInitialize:\n");

asm(".global sceCpCommOpenStream\n"
    ".type sceCpCommOpenStream @function\n"
    "sceCpCommOpenStream:\n");

asm(".global sceCpCommRead\n"
    ".type sceCpCommRead @function\n"
    "sceCpCommRead:\n");

asm(".global sceCpCommResume\n"
    ".type sceCpCommResume @function\n"
    "sceCpCommResume:\n");

asm(".global sceCpCommStart\n"
    ".type sceCpCommStart @function\n"
    "sceCpCommStart:\n");

asm(".global sceCpCommSuspend\n"
    ".type sceCpCommSuspend @function\n"
    "sceCpCommSuspend:\n");

asm(".global sceCpCommWrite\n"
    ".type sceCpCommWrite @function\n"
    "sceCpCommWrite:\n");
