// FUN_0caccf30 @ 0xcaccf30  (thumb)

undefined4 FUN_0caccf30(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = param_1[2];
  if ((iVar1 == param_3) && (*param_1 != 0)) {
    if (param_2 == 0) {
      return 0;
    }
    FUN_0c561478(param_2,*param_1 + param_1[3] * 4,(iVar1 - param_1[3]) * 4,iVar1,param_4);
    iVar1 = param_1[3];
    if (0 < iVar1) {
      FUN_0c561478(param_2 + (param_1[2] - iVar1) * 4,*param_1,iVar1 << 2);
    }
    return 1;
  }
  return 0;
}


