// FUN_0c56f4f4 @ 0xc56f4f4  (thumb)

undefined4 * FUN_0c56f4f4(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  *param_1 = 0x2cdbc8cc;
  param_1[1] = 0xffffffff;
  iVar1 = FUN_0ca53f70(param_2,0);
  if (iVar1 == 0) {
    iVar1 = FUN_0ca284b8(param_2,0x401);
    param_1[1] = iVar1;
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cc32090,0x2cc31fd8,param_2);
      return param_1;
    }
  }
  return param_1;
}


