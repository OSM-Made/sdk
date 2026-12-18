/* libSceDeci5UlpCommon -- firmware import stub for the DECI libraries the PS5 SDK omits.
 * 69 exports that decid (open-decid) references. Hand-listed from
 * the reconstruction's import set; regenerate from the real firmware .sprx with
 * genstub.py for the library's full export list. Empty bodies: the real code is in
 * firmware; this stub only records the NID imports and the DT_NEEDED entry. */

asm(".global LockCommInfoList\n"
    ".type LockCommInfoList @function\n"
    "LockCommInfoList:\n");

asm(".global LockProtocolInfoList\n"
    ".type LockProtocolInfoList @function\n"
    "LockProtocolInfoList:\n");

asm(".global UnLockCommInfoList\n"
    ".type UnLockCommInfoList @function\n"
    "UnLockCommInfoList:\n");

asm(".global UnLockProtocolInfoList\n"
    ".type UnLockProtocolInfoList @function\n"
    "UnLockProtocolInfoList:\n");

asm(".global addCommInfoList\n"
    ".type addCommInfoList @function\n"
    "addCommInfoList:\n");

asm(".global delCommInfoListByNode\n"
    ".type delCommInfoListByNode @function\n"
    "delCommInfoListByNode:\n");

asm(".global getCommInfoListHead\n"
    ".type getCommInfoListHead @function\n"
    "getCommInfoListHead:\n");

asm(".global getEventHandlerByProtocolNumber\n"
    ".type getEventHandlerByProtocolNumber @function\n"
    "getEventHandlerByProtocolNumber:\n");

asm(".global getNumOfCommInfoList\n"
    ".type getNumOfCommInfoList @function\n"
    "getNumOfCommInfoList:\n");

asm(".global getSeqNumForNtfbyCommInfo\n"
    ".type getSeqNumForNtfbyCommInfo @function\n"
    "getSeqNumForNtfbyCommInfo:\n");

asm(".global initCommInfoList\n"
    ".type initCommInfoList @function\n"
    "initCommInfoList:\n");

asm(".global initProtocolInfoList\n"
    ".type initProtocolInfoList @function\n"
    "initProtocolInfoList:\n");

asm(".global makeDeciHdr\n"
    ".type makeDeciHdr @function\n"
    "makeDeciHdr:\n");

asm(".global makeUlpNtfHdrNoFragment\n"
    ".type makeUlpNtfHdrNoFragment @function\n"
    "makeUlpNtfHdrNoFragment:\n");

asm(".global makeUlpResHdrNoFragment\n"
    ".type makeUlpResHdrNoFragment @function\n"
    "makeUlpResHdrNoFragment:\n");

asm(".global recvData\n"
    ".type recvData @function\n"
    "recvData:\n");

asm(".global scePktMgrGetUlpCmdPayload\n"
    ".type scePktMgrGetUlpCmdPayload @function\n"
    "scePktMgrGetUlpCmdPayload:\n");

asm(".global scePrintDeciHeader\n"
    ".type scePrintDeciHeader @function\n"
    "scePrintDeciHeader:\n");

asm(".global scePrintUlpNtfHdr\n"
    ".type scePrintUlpNtfHdr @function\n"
    "scePrintUlpNtfHdr:\n");

asm(".global scePrintUlpResHdr\n"
    ".type scePrintUlpResHdr @function\n"
    "scePrintUlpResHdr:\n");

asm(".global sceUlpMgrAddTlsInfo\n"
    ".type sceUlpMgrAddTlsInfo @function\n"
    "sceUlpMgrAddTlsInfo:\n");

asm(".global sceUlpMgrCreateThread\n"
    ".type sceUlpMgrCreateThread @function\n"
    "sceUlpMgrCreateThread:\n");

asm(".global sceUlpMgrDelTlsInfo\n"
    ".type sceUlpMgrDelTlsInfo @function\n"
    "sceUlpMgrDelTlsInfo:\n");

asm(".global sceUlpMgrEnableTls\n"
    ".type sceUlpMgrEnableTls @function\n"
    "sceUlpMgrEnableTls:\n");

asm(".global sceUlpMgrGetDecidState\n"
    ".type sceUlpMgrGetDecidState @function\n"
    "sceUlpMgrGetDecidState:\n");

asm(".global sceUlpMgrGetLanIpAddr\n"
    ".type sceUlpMgrGetLanIpAddr @function\n"
    "sceUlpMgrGetLanIpAddr:\n");

asm(".global sceUlpMgrGetOwnershipInfo\n"
    ".type sceUlpMgrGetOwnershipInfo @function\n"
    "sceUlpMgrGetOwnershipInfo:\n");

asm(".global sceUlpMgrGetOwnershipInfoAll\n"
    ".type sceUlpMgrGetOwnershipInfoAll @function\n"
    "sceUlpMgrGetOwnershipInfoAll:\n");

asm(".global sceUlpMgrHandshakeTlsInfo\n"
    ".type sceUlpMgrHandshakeTlsInfo @function\n"
    "sceUlpMgrHandshakeTlsInfo:\n");

asm(".global sceUlpMgrHasOwnershipByKey\n"
    ".type sceUlpMgrHasOwnershipByKey @function\n"
    "sceUlpMgrHasOwnershipByKey:\n");

asm(".global sceUlpMgrInitOwnershipInfo\n"
    ".type sceUlpMgrInitOwnershipInfo @function\n"
    "sceUlpMgrInitOwnershipInfo:\n");

asm(".global sceUlpMgrInitTlsInfo\n"
    ".type sceUlpMgrInitTlsInfo @function\n"
    "sceUlpMgrInitTlsInfo:\n");

asm(".global sceUlpMgrIsAssistMode\n"
    ".type sceUlpMgrIsAssistMode @function\n"
    "sceUlpMgrIsAssistMode:\n");

asm(".global sceUlpMgrIsCEX\n"
    ".type sceUlpMgrIsCEX @function\n"
    "sceUlpMgrIsCEX:\n");

asm(".global sceUlpMgrIsCronos\n"
    ".type sceUlpMgrIsCronos @function\n"
    "sceUlpMgrIsCronos:\n");

asm(".global sceUlpMgrIsDecidSuspending\n"
    ".type sceUlpMgrIsDecidSuspending @function\n"
    "sceUlpMgrIsDecidSuspending:\n");

asm(".global sceUlpMgrIsDevKit\n"
    ".type sceUlpMgrIsDevKit @function\n"
    "sceUlpMgrIsDevKit:\n");

asm(".global sceUlpMgrIsDevelopmentMode\n"
    ".type sceUlpMgrIsDevelopmentMode @function\n"
    "sceUlpMgrIsDevelopmentMode:\n");

asm(".global sceUlpMgrIsReleaseMode\n"
    ".type sceUlpMgrIsReleaseMode @function\n"
    "sceUlpMgrIsReleaseMode:\n");

asm(".global sceUlpMgrIsTestKit\n"
    ".type sceUlpMgrIsTestKit @function\n"
    "sceUlpMgrIsTestKit:\n");

asm(".global sceUlpMgrIsTlsEnable\n"
    ".type sceUlpMgrIsTlsEnable @function\n"
    "sceUlpMgrIsTlsEnable:\n");

asm(".global sceUlpMgrIsUpdateMode\n"
    ".type sceUlpMgrIsUpdateMode @function\n"
    "sceUlpMgrIsUpdateMode:\n");

asm(".global sceUlpMgrRegisterDfcpmCallback\n"
    ".type sceUlpMgrRegisterDfcpmCallback @function\n"
    "sceUlpMgrRegisterDfcpmCallback:\n");

asm(".global sceUlpMgrSetDecidState\n"
    ".type sceUlpMgrSetDecidState @function\n"
    "sceUlpMgrSetDecidState:\n");

asm(".global sceUlpMgrSetKernelState\n"
    ".type sceUlpMgrSetKernelState @function\n"
    "sceUlpMgrSetKernelState:\n");

asm(".global sceUlpMgrSetNetmpKqueue\n"
    ".type sceUlpMgrSetNetmpKqueue @function\n"
    "sceUlpMgrSetNetmpKqueue:\n");

asm(".global sceUlpMgrSetOwnershipInfo\n"
    ".type sceUlpMgrSetOwnershipInfo @function\n"
    "sceUlpMgrSetOwnershipInfo:\n");

asm(".global sceUlpMgrSetTtypMode\n"
    ".type sceUlpMgrSetTtypMode @function\n"
    "sceUlpMgrSetTtypMode:\n");

asm(".global sceUlpMgrSetUpdateMode\n"
    ".type sceUlpMgrSetUpdateMode @function\n"
    "sceUlpMgrSetUpdateMode:\n");

asm(".global sceUlpMgrSetVshState\n"
    ".type sceUlpMgrSetVshState @function\n"
    "sceUlpMgrSetVshState:\n");

asm(".global sceUlpMgrUseDevLanSocket\n"
    ".type sceUlpMgrUseDevLanSocket @function\n"
    "sceUlpMgrUseDevLanSocket:\n");

asm(".global searchAvailableProtocolInfoListByProtocolNumber\n"
    ".type searchAvailableProtocolInfoListByProtocolNumber @function\n"
    "searchAvailableProtocolInfoListByProtocolNumber:\n");

asm(".global searchCommInfoListById\n"
    ".type searchCommInfoListById @function\n"
    "searchCommInfoListById:\n");

asm(".global searchCommInfoListByKey\n"
    ".type searchCommInfoListByKey @function\n"
    "searchCommInfoListByKey:\n");

asm(".global searchCommInfoListByKeyAndProtocolNumber\n"
    ".type searchCommInfoListByKeyAndProtocolNumber @function\n"
    "searchCommInfoListByKeyAndProtocolNumber:\n");

asm(".global searchCommInfoListByProtocolNumber\n"
    ".type searchCommInfoListByProtocolNumber @function\n"
    "searchCommInfoListByProtocolNumber:\n");

asm(".global searchCommInfoListByProtocolNumberWithActivate\n"
    ".type searchCommInfoListByProtocolNumberWithActivate @function\n"
    "searchCommInfoListByProtocolNumberWithActivate:\n");

asm(".global searchCommInfoListBySock\n"
    ".type searchCommInfoListBySock @function\n"
    "searchCommInfoListBySock:\n");

asm(".global searchCommInfoListByStreamId\n"
    ".type searchCommInfoListByStreamId @function\n"
    "searchCommInfoListByStreamId:\n");

asm(".global searchProtocolInfoListByProtocolNumber\n"
    ".type searchProtocolInfoListByProtocolNumber @function\n"
    "searchProtocolInfoListByProtocolNumber:\n");

asm(".global sendData\n"
    ".type sendData @function\n"
    "sendData:\n");

asm(".global verifyDeciHeader\n"
    ".type verifyDeciHeader @function\n"
    "verifyDeciHeader:\n");

asm(".global joinHandlerThreadProtocolInfoList\n"
    ".type joinHandlerThreadProtocolInfoList @function\n"
    "joinHandlerThreadProtocolInfoList:\n");

asm(".global setHandlerThreadProtocolInfoList\n"
    ".type setHandlerThreadProtocolInfoList @function\n"
    "setHandlerThreadProtocolInfoList:\n");

asm(".global scePktMgrPrepareUlpFragmentPacket\n"
    ".type scePktMgrPrepareUlpFragmentPacket @function\n"
    "scePktMgrPrepareUlpFragmentPacket:\n");

asm(".global scePktMgrPutUlpFragmentPacket\n"
    ".type scePktMgrPutUlpFragmentPacket @function\n"
    "scePktMgrPutUlpFragmentPacket:\n");

asm(".global scePktMgrFinishUlpFragmentPacket\n"
    ".type scePktMgrFinishUlpFragmentPacket @function\n"
    "scePktMgrFinishUlpFragmentPacket:\n");

asm(".global sceUlpMgrIsFirstRebootOperation\n"
    ".type sceUlpMgrIsFirstRebootOperation @function\n"
    "sceUlpMgrIsFirstRebootOperation:\n");

asm(".global sceUlpMgrSetSystemSoftwareModuleStatus\n"
    ".type sceUlpMgrSetSystemSoftwareModuleStatus @function\n"
    "sceUlpMgrSetSystemSoftwareModuleStatus:\n");
