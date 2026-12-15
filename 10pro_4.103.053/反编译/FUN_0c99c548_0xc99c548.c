// FUN_0c99c548 @ 0xc99c548  (thumb)

int FUN_0c99c548(undefined1 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  undefined4 uStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_30 = 0x1050220;
  uStack_28 = 0;
  uStack_2c = 0x38a2;
  uStack_2a = 1;
  uStack_1c = 0;
  uStack_29 = param_1;
  if (cRam2011e530 == '\0') {
    FUN_0ca4ef40(3,0,0x2ccf3590);
    return 4;
  }
  if (cRam200ec1ca == '\x01') {
    puRam2011e498 = &uStack_28;
    uRam2011e494 = 0x10;
    iVar2 = FUN_0c99e9a4(8,&uStack_30,0xc9975c1);
    if (iVar2 == 0) {
      FUN_0c99d0f8(uRam2011e3fc,10000);
      uVar1 = (uint)uRam2011e494;
      if ((uVar1 < 5) || (uVar1 != (uStack_28 >> 0x10 & 0xff) + 3)) {
        FUN_0ca4ef40(3,0,0x2ccf35e8,0x2ce11ec4,uVar1);
        return 3;
      }
      if (((uStack_28 & 0xef) == 0x40) && ((uStack_28 >> 8 & 0x3f) == 2)) {
        if (uStack_28._3_1_ == '\0' && (char)uStack_24 == '\0') {
          return 0;
        }
        FUN_0ca4ef40(3,0,0x2ccf3640,0x2ce11ec4,uStack_28._3_1_,uStack_24 & 0xff);
        return 3;
      }
      FUN_0ca4ef40(3,0,0x2ccf3610,0x2ce11ec4,uStack_28 & 0xff,uStack_28 >> 8 & 0xff);
      return 3;
    }
  }
  else {
    iVar2 = 1;
  }
  FUN_0ca4ef40(3,0,0x2ccf3684,0x2ce11eb4,iVar2);
  return iVar2;
}


