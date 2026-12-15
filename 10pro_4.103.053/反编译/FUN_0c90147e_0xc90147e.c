// FUN_0c90147e @ 0xc90147e  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c90147e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = 0x2cd1a488;
  if (param_1 != 0) {
    uVar2 = param_4;
  }
  iVar1 = func_0x0c5975d8(uVar2);
  iVar1 = FUN_0c912560(0x2ccd6fa8,uVar2,iVar1 + 1,0);
  if (iVar1 != 0) {
    FUN_0ca4ef40(3,0,0x2ccd7404,0x2ccd6b9c,0x2ce05450,param_1,iVar1);
    return 0;
  }
  cRam201196c0 = (char)param_1;
  iVar3 = (int)cRam201196c0;
  *_FUN_0c901534 = cRam201196c0;
  FUN_0ca4ef40(6,0,0x2ccd742c,0x2ccd6b9c,0x2ce05450,param_1);
  iVar1 = FUN_0c54c764(0x2cc3db2c,0);
  if (iVar1 != param_1) {
    iVar1 = FUN_0c54c618(0x2cc3db2c,iVar3);
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2ccd6fdc,0x2ccd6b9c,0x2ce0569c,param_1,iVar1);
      return 0;
    }
    FUN_0ca4ef40(6,0,0x2ccd7008,0x2ccd6b9c,0x2ce0569c,param_1);
  }
  return 1;
}


