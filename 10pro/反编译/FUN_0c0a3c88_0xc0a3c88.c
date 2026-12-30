// FUN_0c0a3c88 @ 0xc0a3c88  (thumb)

undefined4 FUN_0c0a3c88(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c0ada6c(*param_1,*param_2);
  if (iVar1 == 0) {
    return 0;
  }
  if (0 < iVar1) {
    return 1;
  }
  return 0xffffffff;
}


