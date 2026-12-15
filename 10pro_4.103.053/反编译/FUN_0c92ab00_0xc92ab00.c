// FUN_0c92ab00 @ 0xc92ab00  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c92ab00(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  FUN_0ca4ef40(0x1404,0,0x2ccdf060,0x2ce0b84c,0x2ccdf080,param_2,
               *(undefined4 *)(*(int *)(param_1 + 0x34) + 4));
  uVar1 = _FUN_0c92ab54;
  *param_3 = 0xc92aaa1;
  param_3[2] = uVar1;
  param_3[5] = 0;
  *(char *)(param_3 + 6) = (char)*(undefined4 *)(*(int *)(param_1 + 0x34) + 4);
  return;
}


