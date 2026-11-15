// FUN_0c21b258 @ 0xc21b258  (FUN_0c3a2658)

undefined4 FUN_0c21b258(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c138fcc(0x20,4,param_3,param_4,param_4);
  param_1[3] = iVar1;
  if (iVar1 != 0) {
    *param_1 = 0;
    param_1[1] = 0x20;
    param_1[2] = 0;
    return 0;
  }
  return 0xfffffffe;
}


