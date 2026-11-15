//  @ 0xc42c828  (thumb)

void FUN_0c42c828(int param_1)

{
  char cVar1;
  short sVar2;
  undefined4 uStack_208;
  undefined4 uStack_204;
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
  undefined1 auStack_1c8 [8];
  undefined1 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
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
  undefined4 auStack_168 [2];
  undefined1 uStack_160;
  
  func_0x0c4349c0(auStack_168,0,0x150);
  auStack_168[0] = 0xa0b08;
  if (*(char *)(param_1 + 0x10) == '\0') {
    cVar1 = *(char *)(param_1 + 0x11);
    uRam200c9319 = 1;
    if (cVar1 == '\x1e') {
      uRam200c931a = 4;
      goto LAB_0c42c85e;
    }
    if (cVar1 == '\n') {
      uRam200c931a = 3;
      goto LAB_0c42c85e;
    }
    if (cVar1 == '\x01') {
      uRam200c931a = 2;
      goto LAB_0c42c85e;
    }
    if (cVar1 == '\0') {
      uRam200c931a = 1;
      goto LAB_0c42c85e;
    }
LAB_0c42c9f4:
    uStack_160 = 3;
  }
  else {
    if (*(char *)(param_1 + 0x10) == '\x01') {
      uRam200c9319 = 2;
    }
LAB_0c42c85e:
    if (*(char *)(param_1 + 0x12) == '\0') {
      uRam200c931f = 2;
    }
    else {
      sVar2 = *(short *)(param_1 + 0x14);
      uRam200c931f = 1;
      if (sVar2 == 100) {
        uRam200c9320 = 1;
      }
      else if (sVar2 == 0x6e) {
        uRam200c9320 = 2;
      }
      else if (sVar2 == 0x78) {
        uRam200c9320 = 3;
      }
      else if (sVar2 == 0x82) {
        uRam200c9320 = 4;
      }
      else if (sVar2 == 0x8c) {
        uRam200c9320 = 5;
      }
      else {
        if (sVar2 != 0x96) goto LAB_0c42c9f4;
        uRam200c9320 = 6;
      }
    }
    if (*(char *)(param_1 + 0x20) != '\0') {
      if (*(char *)(param_1 + 0x22) == '\0') {
        uRam200c9321 = 2;
      }
      else {
        sVar2 = *(short *)(param_1 + 0x24);
        uRam200c9321 = 1;
        if (sVar2 == 0x28) {
          uRam200c9322 = 1;
        }
        else if (sVar2 == 0x2d) {
          uRam200c9322 = 2;
        }
        else {
          if (sVar2 != 0x32) goto LAB_0c42c9f4;
          uRam200c9322 = 3;
        }
      }
    }
    if ((*(char *)(param_1 + 0x28) != '\0') &&
       (cRam200c931e = *(char *)(param_1 + 0x29), cRam200c931e != '\x01')) {
      cRam200c931e = '\x02';
    }
    func_0x0c45d498(0x200c9319);
    func_0x0c3b466c(0x50003,0,1);
    if (*(char *)(param_1 + 0x16) != '\0') {
      cRam200c8ac8 = '\x02' - *(char *)(param_1 + 0x17);
    }
    if ((*(char *)(param_1 + 0x2a) != '\0') &&
       (cRam200c8ac9 = *(char *)(param_1 + 0x2b), cRam200c8ac9 != '\x01')) {
      cRam200c8ac9 = '\x02';
    }
    func_0x0c45d29c(0x200c8ac8);
    func_0x0c3b466c(0xc0004,0,1);
    func_0x0c4349c0(&uStack_208,0,0x40);
    func_0x0c2c57ac(&uStack_208);
    func_0x0c4349c0(auStack_1c8,0,0x60);
    auStack_1c8[0] = 5;
    uStack_1c0 = 2;
    uStack_1bc = uStack_208;
    uStack_1b8 = uStack_204;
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
    func_0x0c2f40fc(auStack_1c8);
    func_0x0c06b0e8(6,0x2c76c046,0x2c6da605,0x2c76d6c6);
    func_0x0c2af270(&uStack_208);
    uStack_1c0 = 0xd;
    uStack_1bc = uStack_208;
    uStack_1b8 = uStack_204;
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
    func_0x0c2f40fc(auStack_1c8);
    func_0x0c06b0e8(6,0x2c76c064,0x2c68ab5f,0x2c76d6c6);
  }
  func_0x0c44f53e(auStack_168);
  return;
}


