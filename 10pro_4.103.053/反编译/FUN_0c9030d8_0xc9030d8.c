// FUN_0c9030d8 @ 0xc9030d8  (thumb)

undefined4 FUN_0c9030d8(uint param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined4 uStack_1e;
  undefined2 uStack_1a;
  
  if (7 < param_1 - 1) {
    FUN_0ca4ef40(3,0,0x2ccd78e4,0x2cc843f0,0x2ce058dc,param_1);
    return 0;
  }
  FUN_0ca4ef40(6,0,0x2ccd7a1c,0x2cc843f0,0x2ce058dc,param_1,param_2);
  FUN_0c8a991c(0x2200ff);
  uStack_1f = (undefined1)param_2;
  uStack_1e = 0;
  uStack_20 = (undefined1)param_1;
  uStack_1a = 0;
  FUN_0c901888(&uStack_20);
  FUN_0c902168();
  FUN_0c8a991c(0x2200ff);
  iVar1 = FUN_0c902898(param_1);
  if (iVar1 == 0) {
    iVar2 = FUN_0c9029f4(param_1);
    if (iVar2 == 0) {
      FUN_0ca4ef40(6,0,0x2ccd7988,0x2cc843f0,0x2ce058f4,param_1);
      return 1;
    }
  }
  else {
    iVar2 = 0;
  }
  FUN_0c901740(iVar1,iVar2,(param_1 & 0xfd) == 1);
  return 1;
}


