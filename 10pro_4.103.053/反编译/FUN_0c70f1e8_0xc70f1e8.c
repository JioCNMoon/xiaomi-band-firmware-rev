// FUN_0c70f1e8 @ 0xc70f1e8  (thumb)

undefined4 FUN_0c70f1e8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c597140(param_1,0x2cc7874c);
  if (iVar1 == 0) {
    iVar1 = FUN_0c70f104();
    if (iVar1 != 0) {
      iVar1 = (**(code **)(iVar1 + 0x30))();
      if (iVar1 == 0) {
        uVar3 = 0xffffffff;
      }
      else {
        uVar3 = 4;
      }
      uVar2 = FUN_0c20010c();
      uVar3 = FUN_0ca9d338(uVar3);
      FUN_0c1ffaf8(uVar3,uVar2,0x2cbeab10);
      return uVar2;
    }
    FUN_0ca4ef40(3,0,0x2cc48ff4,0x2cc7b4b4,0x2cdd5f8c);
  }
  return 0;
}


