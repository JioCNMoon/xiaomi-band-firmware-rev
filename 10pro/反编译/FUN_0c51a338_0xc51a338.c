// FUN_0c51a338 @ 0xc51a338  (thumb)

void FUN_0c51a338(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_30 = 5;
  uStack_2c = 5;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_28 = 0x2cb879b0;
  uStack_20 = 0xc4c32ed;
  uStack_24 = 0;
  uStack_14 = 0;
  iVar1 = FUN_0c5158ac();
  if (iVar1 == 5) {
    FUN_0c130d20(6,0x2cbc4c08,0x2cbc4bf8,0x2cd2d37c,param_1,uRam2011817c);
    iVar1 = WaitObjHolder(5);
    if (iVar1 != 0) {
      FUN_0c4033fc(5);
      return;
    }
  }
  else {
    FUN_0c130d20(6,0x2cbc4c54,0x2cbc4bf8,0x2cd2d37c,param_1,uRam2011817c);
    iVar1 = WaitObjHolder(5);
    if (iVar1 == 0) {
      Waitobj(&uStack_30);
      return;
    }
  }
  return;
}


