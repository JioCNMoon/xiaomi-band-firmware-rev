// FUN_0c44c298 @ 0xc44c298  (thumb)

int FUN_0c44c298(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = FUN_0c071140(0x30);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    FUN_0c064c94();
    ftp_entry_path(iVar1);
    iVar2 = iRam200b11d0;
    *(char *)(iVar1 + 0x20) = *(char *)(iVar1 + 0x20) + '\x01';
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    iVar2 = bt_e_scocurrentrxptr_pack(*(undefined4 *)(iVar2 + 8),0x200ade98,0x83,0,0,0,iVar1,0,1);
    if (-1 < iVar2) {
      FUN_0c069e8c(iVar1);
      return iVar2;
    }
    FUN_0c069e8c(iVar1);
    FUN_0c069d9c(iVar1);
    FUN_0c0707a4(iVar1);
  }
  piVar3 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar3 = -iVar2;
  return -1;
}


