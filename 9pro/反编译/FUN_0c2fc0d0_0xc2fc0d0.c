// FUN_0c2fc0d0 @ 0xc2fc0d0  (thumb)

int FUN_0c2fc0d0(uint param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  *param_2 = 0;
  iVar3 = *(int *)(iRam200b11d0 + 8);
  if (iVar3 == 0) {
    iVar1 = -0xb;
  }
  else if (((int)param_1 < 0) ||
          ((int)(param_1 + (uint)*(byte *)(iVar3 + 100) * -8) < 0 ==
           SBORROW4(param_1,(uint)*(byte *)(iVar3 + 100) * 8))) {
    iVar1 = -9;
  }
  else {
    iVar1 = ftp_entry_path(iVar3 + 0x54);
    if (-1 < iVar1) {
      iVar2 = (param_1 & 7) * 0x18 + *(int *)(*(int *)(iVar3 + 0x68) + ((int)param_1 >> 3) * 4);
      *param_2 = iVar2;
      if (*(int *)(iVar2 + 0x10) == 0) {
        iVar1 = -9;
        iVar2 = 0;
      }
      *param_2 = iVar2;
      FUN_0c069e8c(iVar3 + 0x54);
    }
  }
  return iVar1;
}


