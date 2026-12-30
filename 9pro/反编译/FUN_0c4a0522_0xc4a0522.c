// FUN_0c4a0522 @ 0xc4a0522  (thumb)

int FUN_0c4a0522(int param_1,uint param_2,float *param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uStack_14;
  float *pfStack_10;
  
  if (param_1 == 0) {
    if (param_2 == 1) {
      uStack_14 = param_4;
      pfStack_10 = param_3;
      if ((uRam200e5270 >> 1 < *(uint *)((iRam200e527c + 0x1be) * 4 + 0x200e4b7c)) &&
         (iVar3 = hal_uart_get_status(), iVar3 != 0)) {
        return iVar3;
      }
      FUN_0c49ee9c(4,&uStack_14);
      *param_3 = (float)(uint)((~uStack_14 & 0xb05) == 0);
      return 0;
    }
  }
  else if (param_1 == 1) {
    if ((param_2 & 3) != 0) {
      return 1;
    }
    iVar2 = 0x200e52c4;
    for (iVar3 = 0; iVar3 < (int)param_2; iVar3 = iVar3 + 1) {
      piVar1 = (int *)(iVar2 + 4);
      iVar2 = iVar2 + 4;
      *param_3 = (float)(longlong)*piVar1;
      param_3 = param_3 + 1;
    }
    return 0;
  }
  return 1;
}


