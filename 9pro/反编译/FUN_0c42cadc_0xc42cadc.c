//  @ 0xc42cadc  (thumb)

void FUN_0c42cadc(int param_1)

{
  uint uVar1;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined1 auStack_1c0 [8];
  undefined1 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 auStack_160 [2];
  undefined1 uStack_158;
  
  func_0x0c4349c0(auStack_160,0);
  auStack_160[0] = 0xa0908;
  if (*(char *)(param_1 + 0x11) == '\x02') {
    uRam200c9315 = 1;
  }
  else {
    uRam200c9315 = 2;
  }
  if (*(char *)(param_1 + 0x14) != '\0') {
    if (*(char *)(param_1 + 0x16) == '\0') {
      uRam200c9316 = 2;
    }
    else {
      uRam200c9316 = 1;
      uVar1 = *(ushort *)(param_1 + 0x18) - 0x50;
      if ((10 < (uVar1 & 0xffff)) || ((-0x422 >> (uVar1 & 0xff)) << 0x1f < 0)) {
        uStack_158 = 3;
        goto LAB_0c42cb30;
      }
      uRam200c9317 = (undefined1)*(ushort *)(param_1 + 0x18);
    }
  }
  func_0x0c2a8ac8(0x2c6a9cf0,&UNK_0c323081,0x200c9315,4);
  func_0x0c3b466c(0xe0002,0,1);
  func_0x0c4349c0(&uStack_200,0,0x40);
  func_0x0c2b5d48(&uStack_200);
  func_0x0c4349c0(auStack_1c0,0,0x60);
  auStack_1c0[0] = 5;
  uStack_1b8 = 7;
  uStack_1b4 = uStack_200;
  uStack_1b0 = uStack_1fc;
  uStack_1ac = uStack_1f8;
  uStack_1a8 = uStack_1f4;
  uStack_1a4 = uStack_1f0;
  uStack_1a0 = uStack_1ec;
  uStack_19c = uStack_1e8;
  uStack_198 = uStack_1e4;
  uStack_194 = uStack_1e0;
  uStack_190 = uStack_1dc;
  uStack_18c = uStack_1d8;
  uStack_188 = uStack_1d4;
  uStack_184 = uStack_1d0;
  uStack_180 = uStack_1cc;
  uStack_17c = uStack_1c8;
  uStack_178 = uStack_1c4;
  func_0x0c2f40fc(auStack_1c0);
  func_0x0c06b0e8(6,0x2c76c133,0x2c76c120,0x2c76d698);
LAB_0c42cb30:
  func_0x0c44f53e(auStack_160);
  return;
}


