// FUN_0ca21648 @ 0xca21648  (thumb)

undefined4 FUN_0ca21648(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_0ca0f2e0(param_1,param_2,0);
  if (iVar1 < 0) {
    *param_3 = 0;
    return 0xfffffff7;
  }
  iVar1 = *param_2;
  if ((iVar1 == 0) || ((*(ushort *)(*(int *)(iVar1 + 0x10) + 0x10) & 0xf) != 9)) {
    *param_3 = 0;
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x14);
    *param_3 = iVar1;
    if (iVar1 != 0) {
      return 0;
    }
  }
  FUN_0ca0f3b8(*param_2);
  if (*param_3 != 0) {
    return 0;
  }
  return 0xffffffa8;
}


