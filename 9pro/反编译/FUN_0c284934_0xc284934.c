// FUN_0c284934 @ 0xc284934  (thumb)

void FUN_0c284934(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  FUN_0c06b0e8(6,0x2c6c1dd7,0x2c6c1b50,0x2c6c362e);
  if (param_3 == (byte *)0x0) {
    uVar1 = 0x2c6c1a4a;
  }
  else {
    if (iRam200ce174 != 0) {
      uVar2 = (uint)*param_3;
      uRam200a9e00 = 5;
      uRam200a9e04 = 0;
      if (bRam200a9e09 != uVar2) {
        uRam200a9e00 = 5;
        uRam200a9e04 = 0;
        return;
      }
      if (iRam200ce144 != 0) {
        FUN_0c1d8698();
        iRam200ce144 = 0;
      }
      if (1 < uVar2 - 0x5c) {
        if (uVar2 == 0x5b) {
          FUN_0c28472c();
          return;
        }
        if (uVar2 != 0x5e) {
          uVar1 = 0x2c6c1aa3;
          goto LAB_0c28494e;
        }
        FUN_0c282180();
      }
      FUN_0c3e39a8(0x220003);
      return;
    }
    uVar1 = 0x2c6c1dff;
  }
LAB_0c28494e:
  FUN_0c06b0e8(3,uVar1,0x2c6c1b50,0x2c6c362e);
  return;
}


