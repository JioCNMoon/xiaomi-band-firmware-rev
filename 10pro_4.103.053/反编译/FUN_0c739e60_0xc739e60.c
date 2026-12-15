// FUN_0c739e60 @ 0xc739e60  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c739e60(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_0ca4ef40(6,0,0x2cc8573c,0x2cc87ddc,0x2cdd8e20,param_2);
  uVar2 = 0x2cd1a488;
  if (param_2 != 0) {
    uVar2 = 0x2cd1b4a0;
  }
  iVar1 = func_0x0c5975d8(uVar2);
  iVar1 = FUN_0c912560(0x2ccd6fa8,uVar2,iVar1 + 1,0);
  if (iVar1 != 0) {
    FUN_0ca4ef40(3,0,0x2ccd7404,0x2ccd6b9c,0x2ce05450,param_2,iVar1);
    return 0;
  }
  cRam201196c0 = (char)param_2;
  iVar3 = (int)cRam201196c0;
  *_FUN_0c901534 = cRam201196c0;
  FUN_0ca4ef40(6,0,0x2ccd742c,0x2ccd6b9c,0x2ce05450,param_2);
  iVar1 = FUN_0c54c764(0x2cc3db2c,0);
  if (iVar1 != param_2) {
    iVar1 = FUN_0c54c618(0x2cc3db2c,iVar3);
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2ccd6fdc,0x2ccd6b9c,0x2ce0569c,param_2,iVar1);
      return 0;
    }
    FUN_0ca4ef40(6,0,0x2ccd7008,0x2ccd6b9c,0x2ce0569c,param_2);
  }
  return 1;
}


