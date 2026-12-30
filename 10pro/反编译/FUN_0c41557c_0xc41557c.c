// FUN_0c41557c @ 0xc41557c  (thumb)

void FUN_0c41557c(void)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uStack_1a9;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined3 uStack_18c;
  byte abStack_188 [32];
  uint uStack_168;
  ushort uStack_164;
  ushort uStack_128;
  ushort uStack_126;
  ushort uStack_124;
  undefined1 uStack_122;
  undefined1 uStack_121;
  undefined4 uStack_120;
  uint uStack_11c;
  uint uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  
  FUN_0c130d20(4,0x2cb8e960,0x2cb8e884,0x2cd1c2a0);
  if ((iRam2010df6c == 0) && (iRam2010df6c = FUN_0c980f68(), iRam2010df6c == 0)) {
    FUN_0c130d20(3,0x2cb8e96c,0x2cb8e884,0x2cd1c2a0);
  }
  else {
    iVar4 = iRam2010df6c;
    uStack_1a8 = uRam2cd1c34c;
    uStack_1a4 = uRam2cd1c350;
    uStack_1a0 = uRam2cd1c354;
    uStack_19c = 0;
    uStack_198 = 0;
    uStack_194 = 0;
    uStack_190 = 0;
    uStack_18c = 0;
    func_0x0c4c8980(abStack_188,0,0x1f);
    if (cRam2010df63 == '\0') {
      func_0x0c4c8980(&uStack_168,0,0x40);
      FUN_0c31adb0(0x2cb87ff4,&uStack_168,0x2cb3ec80);
      iVar4 = FUN_0c31adb0(0x2cb87f70,&uStack_128,0x2cb31d9c);
      if (iVar4 < 0x11) {
        FUN_0c12a8bc(0x2010df44,0x1f,0x2cb417c4,&uStack_168);
      }
      else {
        FUN_0c12a8bc(0x2010df44,0x1f,0x2cb88044,&uStack_168,uStack_11c & 0xff,uStack_11c >> 8 & 0xff,
           uStack_11c >> 0x18,uStack_118 & 0xff);
      }
      FUN_0c130d20(4,0x2cb8e984,0x2cb8e884,0x2cd1c284,0x2010df44);
      cRam2010df63 = '\x01';
      iVar4 = iRam2010df6c;
    }
    cVar2 = func_0x0c4c85b0(0x2010df44);
    abStack_188[1] = 9;
    abStack_188[0] = cVar2 + 1;
    func_0x0c4c8db0(abStack_188 + 2,0x2010df44);
    uStack_168 = uRam2cd1c344;
    uStack_128 = (ushort)uRam2cd1c344;
    uStack_126 = (ushort)(uRam2cd1c344 >> 0x10);
    uStack_164 = (ushort)uRam2cd1c348;
    uStack_124 = uStack_164;
    FUN_0c2ef7c4(iVar4,&uStack_128,&uStack_1a9);
    uStack_164 = (ushort)((uStack_128 & 0xff) << 8) | uStack_128 >> 8;
    uVar1 = CONCAT22(uStack_124,uStack_126) << 0x18 | (uint)(uStack_126 >> 8) << 0x10 |
            (uStack_124 & 0xff) << 8;
    uStack_168 = uVar1 | uStack_124 >> 8;
    uStack_1a0._3_1_ = (undefined1)(uStack_124 >> 8);
    uStack_19c._3_1_ = (undefined1)(uStack_128 >> 8);
    uStack_19c = CONCAT13(uStack_19c._3_1_,(int3)(uVar1 >> 8));
    uStack_198._0_1_ = (undefined1)uStack_128;
    uVar3 = FUN_0c2e8f98(&uStack_168);
    FUN_0c130d20(4,0x2cb8e9a8,0x2cb8e884,0x2cd1c2a0,uVar3);
    uStack_118 = 0x30;
    uStack_124 = 0;
    uStack_121 = 0;
    uStack_122 = 5;
    uStack_114 = 0;
    uStack_110 = 0;
    uStack_128 = 0;
    uStack_126 = 0;
    uStack_120 = 0;
    uStack_11c = 0xf6000000;
    FUN_0c2f118c(iRam2010df6c,&uStack_128,&uStack_1a8,0x1f,abStack_188,abStack_188[0] + 1,0x200cf0d0
                );
  }
  return;
}


