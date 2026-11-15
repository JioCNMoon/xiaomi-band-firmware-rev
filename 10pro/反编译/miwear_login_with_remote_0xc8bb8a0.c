// miwear_login_with_remote @ 0xc8bb8a0  (FUN_0c3a2658)

void miwear_login_with_remote(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c4c9518(param_2,0x2cc8720c);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x27c) = 0xffffffff;
    return;
  }
  iVar1 = func_0x0c96fbec(param_2);
  if (0 < iVar1) {
    *(int *)(param_1 + 0x27c) = iVar1;
    return;
  }
  func_0x0c9089b4(2,0x2cca6f40,0x2cca6f30,param_2);
  return;
}


