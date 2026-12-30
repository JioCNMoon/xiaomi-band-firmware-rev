// FUN_0c048e7c @ 0xc048e7c  (thumb)

int FUN_0c048e7c(int *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1[5];
  if (param_3 < 4) {
    iVar1 = -0x16;
  }
  else {
    iVar3 = iVar2 + 8;
    iVar1 = ftp_entry_path(iVar3);
    if (-1 < iVar1) {
      while( true ) {
        if (*(int *)(iVar2 + 0x24) != 0) {
          func_0x0c4349f0(param_2,iVar2 + 0x24,4,*(int *)(iVar2 + 0x24),param_4);
          *(undefined4 *)(iVar2 + 0x24) = 0;
          FUN_0c069e8c(iVar3);
          return 4;
        }
        FUN_0c069e8c(iVar3);
        if (*param_1 << 0x19 < 0) break;
        iVar1 = FUN_0c03c074(iVar2 + 0x18);
        if (iVar1 < 0) {
          return iVar1;
        }
        iVar1 = ftp_entry_path(iVar3);
        if (iVar1 < 0) {
          return iVar1;
        }
      }
      iVar1 = -0xb;
    }
  }
  return iVar1;
}


