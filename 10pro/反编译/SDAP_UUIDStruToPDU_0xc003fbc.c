// SDAP_UUIDStruToPDU @ 0xc003fbc  (thumb)

void SDAP_UUIDStruToPDU(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)(param_1 * 0x18 + 0x200b0908) == '\0') {
    ignoreCase();
    do {
    } while (*(int *)(*(int *)(param_1 * 4 + 0x2009d8f0) + 0xc) << 0x1f < 0);
    return;
  }
  local_schd_did_result();
  FUN_0c004250(param_1);
  if ((param_2 == 4) && (*(char *)(param_1 + 0x200b0938) == '\0')) {
    iVar2 = *(int *)(param_1 * 4 + 0x2009d8f0);
    iVar1 = 4;
    do {
      *(undefined4 *)(param_1 * 900 + 0x200b093c + iVar1) = *(undefined4 *)(iVar2 + iVar1);
      iVar1 = iVar1 + 4;
    } while (iVar1 != 900);
    *(undefined1 *)(param_1 + 0x200b0938) = 1;
  }
  return;
}


