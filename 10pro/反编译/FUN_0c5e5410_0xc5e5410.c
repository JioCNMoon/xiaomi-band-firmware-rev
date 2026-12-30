// FUN_0c5e5410 @ 0xc5e5410  (thumb)

void FUN_0c5e5410(void)

{
  int iVar1;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined4 uStack_50;
  undefined8 *puStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  
  if (iRam20124300 != 0) {
    uStack_38 = 0xe;
    uStack_34 = 1;
    uStack_30 = 0xf;
    uStack_48 = CONCAT44(&uStack_38,1);
    (**(code **)(iRam20124300 + 0x28))(uRam20124304,&uStack_48,&UNK_0c6a45cd,0);
  }
  iVar1 = FUN_0c5e14d8();
  if (iVar1 != 5) {
    FUN_0c130d20(6,0x2cbf926c,0x2cbf71b0,0x2cd42fa8);
    if (iRam201244a0 != 0) {
      FUN_0c130d20(6,0x2cbf8ed8,0x2cbf71b0,0x2cd42fd4,iRam201244a0);
      func_0x0c4c8c08(iRam201244a0);
      iRam201244a0 = 0;
    }
    if (iRam20124300 != 0) {
      uStack_28 = 0xd00000001;
      uStack_38 = 0xe;
      uStack_34 = 1;
      uStack_30 = 7;
      uStack_2c = 0xe;
      puStack_54 = &uStack_38;
      uStack_58 = 2;
      (**(code **)(iRam20124300 + 0x30))(uRam20124304,&uStack_58,&UNK_0c6a42dd,0);
      uStack_48 = 0x10000000e;
      puStack_4c = &uStack_48;
      uStack_40 = 2;
      uStack_50 = 1;
      (**(code **)(iRam20124300 + 0x28))(uRam20124304,&uStack_50,&UNK_0c6a45cd,0);
    }
    if (iRam201243f0 != 0) {
      FUN_0c21b874(iRam201243f0,&UNK_0c6a448d);
      iRam201243f0 = 0;
      uRam201243ed = 0;
    }
    uRam201243ec = 0;
    uRam201244a4 = 0;
    return;
  }
  FUN_0c130d20(6,0x2cbf923c,0x2cbf71b0,0x2cd42fa8);
  return;
}


