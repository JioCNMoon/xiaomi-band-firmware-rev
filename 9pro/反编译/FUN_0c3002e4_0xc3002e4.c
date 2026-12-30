// FUN_0c3002e4 @ 0xc3002e4  (thumb)

int FUN_0c3002e4(void)

{
  int iVar1;
  int *piVar2;
  int unaff_r7;
  
  iVar1 = dataMap(unaff_r7 + 0x10);
  if (-1 < iVar1) {
    iVar1 = bt_e_scocurrentrxptr_pack
                      (*(undefined4 *)(iRam200b11d0 + 8),*(undefined4 *)(unaff_r7 + 0x20),
                       *(undefined4 *)(unaff_r7 + 0x10));
    if (-1 < iVar1) {
      return iVar1;
    }
    FUN_0c2feeb0(unaff_r7 + 0x10);
    if (*(int *)(unaff_r7 + 0xc) != 0) {
      FUN_0c3001e8();
    }
    if (-1 < iVar1) {
      return iVar1;
    }
  }
  piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar2 = -iVar1;
  return -1;
}


