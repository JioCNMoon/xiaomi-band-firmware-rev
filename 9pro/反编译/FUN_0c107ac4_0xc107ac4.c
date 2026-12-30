// FUN_0c107ac4 @ 0xc107ac4  (thumb)

int FUN_0c107ac4(int *param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  
  if (param_2 < (int)(uint)*(byte *)(param_1 + 5)) {
    iVar1 = param_1[param_2 * 2 + 6];
    param_3 = param_1[param_2 * 2 + 7];
    *param_5 = iVar1;
    if (param_3 + 1 == 0) {
      FUN_0c100968(param_1[3],0x2c64bcdb);
    }
    else if (param_3 == -2) {
      iVar1 = (iVar1 - *param_1) + 1;
      FUN_0c107540(param_1[3],param_3 + 1,iVar1,iVar1 >> 0x1f,param_4);
    }
  }
  else {
    if (param_2 != 0) {
      FUN_0c100968(param_1[3],0x2c64bcc0,param_2 + 1);
    }
    *param_5 = param_3;
    param_3 = param_4 - param_3;
  }
  return param_3;
}


