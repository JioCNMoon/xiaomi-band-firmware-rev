// FUN_0c10ace8 @ 0xc10ace8  (FUN_0c3a2658)

undefined4 FUN_0c10ace8(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = func_0x0c0f9700();
  if (iVar1 < 0) {
    *param_3 = 0;
    return 0xfffffff7;
  }
  iVar1 = *param_2;
  if ((iVar1 == 0) || ((*(ushort *)(*(int *)(iVar1 + 0x10) + 0xe) & 0xf) != 9)) {
    *param_3 = 0;
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x14);
    *param_3 = iVar1;
    if (iVar1 != 0) {
      return 0;
    }
  }
  func_0x0c0f979c(*param_2);
  if (*param_3 != 0) {
    return 0;
  }
  return 0xffffffa8;
}


