// FUN_0c007f28 @ 0xc007f28  (thumb)

void FUN_0c007f28(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  func_0x0c00b7f4(uRam20080998);
  w11xx_set_interval(1);
  w11xx_activate(1);
  sensor_custom_register(6);
  FUN_0c004a7c(0x5a);
  FUN_0c004a7c(0x60);
  FUN_0c004ca8(0x5a);
  FUN_0c004ca8(0x60);
  uVar2 = (uint)bRam20082ac4;
  if (uVar2 == 0) {
    uRam401600c4 = 0xff;
    FUN_0c0076dc(48000000);
    w11xx_check_dataready(100);
    FUN_0c007378(48000000);
    FUN_0c0074b4();
    uRam40160004 = 0x20;
    FUN_0c0077c4();
    FUN_0c00755c();
    FUN_0c0077e8();
    uRam40160004 = 0xff;
    FUN_0c0077c4();
    uVar1 = uRam20080998;
    if (uRam20080998 < 0x3197501) {
      uVar3 = 6;
    }
    else {
      uVar3 = 7;
    }
    FUN_0c007850(uRam20080998);
    sensor_custom_register(uVar3);
    w11xx_check_dataready(500);
    FUN_0c00765c(uVar1);
    FUN_0c00755c();
    FUN_0c007390(uVar1,0);
    w11xx_check_dataready(100);
    FUN_0c007c18();
    FUN_0c007f08(uRam20080998);
    FUN_0c007c08();
    FUN_0c0075c0();
    uRam401600c4 = uVar2;
    if (bRam20082ac4 == 0) {
      uRam20082acc = uRam40168054;
      uRam20082ac8 = FUN_0c007ce4();
    }
    uRam20082ac5 = 1;
    return;
  }
  FUN_0c0076dc(48000000);
  FUN_0c007378(48000000);
  FUN_0c0074b4();
  uRam40160004 = 0x20;
  FUN_0c0077e8();
  uRam40160004 = 0xff;
  FUN_0c0077c4();
  uVar2 = uRam20080998;
  FUN_0c007850();
  FUN_0c0079a8(uVar2);
  FUN_0c007390(uRam20080998,0);
  uRam40160044 = uRam40160044 & 0xfffffff7;
  return;
}


