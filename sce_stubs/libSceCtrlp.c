/* libSceCtrlp -- firmware import stub for the controller record and playback library the PS5 SDK
 * omits. 10 exports that the built-in Ctrlp of decid (open-decid) references. Hand-listed from
 * the reconstruction's import set; regenerate from the real firmware .sprx with
 * genstub.py for the library's full export list. Empty bodies: the real code is in
 * firmware; this stub only records the NID imports and the DT_NEEDED entry. */

asm(".global sceCtrlpInit\n"
    ".type sceCtrlpInit @function\n"
    "sceCtrlpInit:\n");

asm(".global sceCtrlpRegisterEventCB\n"
    ".type sceCtrlpRegisterEventCB @function\n"
    "sceCtrlpRegisterEventCB:\n");

asm(".global sceCtrlpGetMode\n"
    ".type sceCtrlpGetMode @function\n"
    "sceCtrlpGetMode:\n");

asm(".global sceCtrlpRecStart\n"
    ".type sceCtrlpRecStart @function\n"
    "sceCtrlpRecStart:\n");

asm(".global sceCtrlpRecStop\n"
    ".type sceCtrlpRecStop @function\n"
    "sceCtrlpRecStop:\n");

asm(".global sceCtrlpGetRecData\n"
    ".type sceCtrlpGetRecData @function\n"
    "sceCtrlpGetRecData:\n");

asm(".global sceCtrlpPlayStart\n"
    ".type sceCtrlpPlayStart @function\n"
    "sceCtrlpPlayStart:\n");

asm(".global sceCtrlpPlayStop\n"
    ".type sceCtrlpPlayStop @function\n"
    "sceCtrlpPlayStop:\n");

asm(".global sceCtrlpSetPlayData\n"
    ".type sceCtrlpSetPlayData @function\n"
    "sceCtrlpSetPlayData:\n");

asm(".global sceCtrlpGetAvailPlayBufferNum\n"
    ".type sceCtrlpGetAvailPlayBufferNum @function\n"
    "sceCtrlpGetAvailPlayBufferNum:\n");
