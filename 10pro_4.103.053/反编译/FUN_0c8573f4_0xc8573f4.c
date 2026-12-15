// FUN_0c8573f4 @ 0xc8573f4  (thumb)

undefined4
FUN_0c8573f4(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_64;
  undefined1 auStack_60 [64];
  
  func_0x0c596e18(auStack_60,0,0x40);
  uVar1 = FUN_0ca4fa14(0);
  FUN_0c85709c(auStack_60,&uStack_64);
  FUN_0ca468b8(param_1,0x2ccbd954,0xd6256,auStack_60,uVar1);
  uVar1 = func_0x0c5975d8(param_1);
  *param_2 = uVar1;
  iVar2 = FUN_0cb399d8(param_1,uVar1,auStack_60,uStack_64,0x2ccbd9a4,0x40,0x2ccbd960,0x20,param_3,
                       param_4);
  FUN_0ca4ef40(6,0,0x2ccbda28,0x2ccbe0f8,0x2cdf5fe8,param_1);
  if (iVar2 == 0) {
    FUN_0ca4ef40(6,0,0x2ccbda44,0x2ccbe0f8,0x2cdf5fe8,param_1);
    return 1;
  }
  FUN_0ca4ef40(6,0,0x2ccbda6c,0x2ccbe0f8,0x2cdf5fe8,iVar2);
  return 1;
}


