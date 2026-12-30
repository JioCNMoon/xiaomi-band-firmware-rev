// FUN_0c069e40 @ 0xc069e40  (thumb)

int FUN_0c069e40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c03acec();
  if (*(int *)(param_1 + 0xc) == iVar1) {
    iVar1 = 0;
  }
  else {
    iVar1 = ftp_entry_path(param_1);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 == -1) {
    iVar1 = FUN_0c064b8a(0x2c5e4305,0x229,0,0xffffffff,param_4);
  }
  *(int *)(param_1 + 0x10) = iVar2 + 1;
  return iVar1;
}


