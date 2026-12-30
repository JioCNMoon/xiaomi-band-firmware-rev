// FUN_0c9d5b90 @ 0xc9d5b90  (thumb)

int FUN_0c9d5b90(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccaf824,0x2cb8991c,0x2cdbf260);
  }
  else {
    iVar1 = FUN_0c9d51ec();
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2ccb4848,0x2cb8991c,0x2cdbf260);
    }
    else {
      iVar2 = letterSpacing();
      if (iVar2 != 0) {
        FUN_0c9d5274(iVar1);
        return iVar2;
      }
      FUN_0c9d5274(iVar1);
      FUN_0c130d20(3,0x2ccb4948,0x2cb8991c,0x2cdbf260);
    }
  }
  return 0;
}


