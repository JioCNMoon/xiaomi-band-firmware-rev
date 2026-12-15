// FUN_0c56f548 @ 0xc56f548  (thumb)

undefined4 * FUN_0c56f548(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1 + 2;
  *param_1 = 0x2cdbc8e4;
  param_1[1] = 0xffffffff;
  func_0x0c596e18(puVar2,0,0x100);
  param_1[0x42] = param_2;
  FUN_0ca46938(puVar2,0x100,0x2cbe62ec,param_2);
  iVar1 = FUN_0ca284b8(puVar2,0x426,0x1b6);
  param_1[1] = iVar1;
  if (-1 < iVar1) {
    return param_1;
  }
  FUN_0ca4ef40(3,0,0x2cc320a4,0x2cc31fd8,puVar2);
  return param_1;
}


