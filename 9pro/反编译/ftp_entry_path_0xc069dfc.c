// ftp_entry_path @ 0xc069dfc  (thumb)

int ftp_entry_path(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = func_0x0c03acec();
  if (*(int *)(param_1 + 0xc) == iVar1) {
    FUN_0c064b8a(0x2c5e4305,0xc6,0);
  }
  do {
    iVar1 = func_0x0c03c146(param_1);
    if (-1 < iVar1) {
      uVar2 = func_0x0c03acec();
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      return iVar1;
    }
    piVar3 = (int *)nfc_app_bridge_sem_timedwait();
    iVar1 = *piVar3;
  } while ((iVar1 == 4) || (iVar1 == 0x7d));
  return -iVar1;
}


