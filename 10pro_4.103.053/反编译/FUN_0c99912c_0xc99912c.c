// FUN_0c99912c @ 0xc99912c  (thumb)

byte FUN_0c99912c(undefined1 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  if (cRam200ec1ca != '\x01') {
    return 1;
  }
  if (cRam2011e530 != '\0') {
    if (param_2 == 0) {
      bVar1 = 9;
    }
    else {
      uRam2011e3f0 = 0x2011e3d8;
      uRam2011e3ec = 0x12;
      uStack_1c = 0x3010;
      uRam2011e3f8 = 9;
      uStack_1a = param_1;
      FUN_0c99e898(&uStack_1c,3,0x2ee);
      iVar2 = FUN_0c99d0f8(uRam2011e408,200);
      if (iVar2 == 0) {
        uVar3 = (uint)uRam2011e3ea;
        uRam2011e3d4 = uRam2011e3ea;
        bVar1 = bRam2011e4c4;
        if (bRam2011e4c4 == 0) {
          if (uVar3 == 0x12) {
            FUN_0c9917f4(param_2,0x2011e3d9,0x10);
            bVar1 = *(byte *)(uRam2011e3d4 + 0x2011e3d7);
          }
          else {
            bVar1 = *(byte *)(uVar3 + 0x2011e3d7);
            if (bVar1 == 0x14) {
              bVar1 = *(byte *)(uVar3 + 0x2011e3d6) & 0xf | 0xc0;
            }
          }
        }
      }
      else {
        FUN_0ca4ef40(3,0,0x2ccf2a0c);
        bVar1 = 3;
        uRam2011e3f8 = 0xff;
      }
    }
    return bVar1;
  }
  return 4;
}


