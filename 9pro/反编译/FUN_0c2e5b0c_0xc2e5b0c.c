// FUN_0c2e5b0c @ 0xc2e5b0c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2e5b0c(int param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  undefined4 auStack_168 [2];
  undefined2 uStack_160;
  undefined1 uStack_15b;
  
  func_0x0c4349c0(auStack_168,0,0x150);
  FUN_0c066740(auStack_168,0x150);
  auStack_168[0] = 0xf070d;
  uStack_160 = 8;
  uVar3 = (uint)*(byte *)(param_1 + 4);
  FUN_0c06b0e8(6,0x2c6e79d6,0x2c6e6851,0x2c6e8217,uVar3);
  bVar1 = *(byte *)(param_1 + 4);
  if (bVar1 < 5) {
    uStack_15b = 2;
    if (bVar1 == 0) {
      cVar2 = *pcRam200c8d2c;
      if (cVar2 == '\0') {
        *pcRam200c8d2c = '\x03';
        FUN_0c3dba6c(1);
        FUN_0c3dcab4(0x2c6e693d,0,1);
        FUN_0c3cbab4(0);
        FUN_0c3cc940(0x2c6e6851,1);
        FUN_0c3ccca0(0);
        FUN_0c06b0e8(6,0x2c6e6918,0x2c6c244b,0x2c6e8a76,0);
        cRam200a9df4 = cVar2;
        FUN_0c2dd6ca(0);
        FUN_0c3ce76c(0x2c6e6851,0x10);
        FUN_0c06b0e8(6,0x2c6e7a04,0x2c6e6851,0x2c6e8217);
        uStack_15b = 0;
      }
      else {
        FUN_0c06b0e8(6,_FUN_0c2e5c30,0x2c6e6851,0x2c6e8217,uVar3);
        uStack_15b = 2;
      }
    }
    if (*(char *)(param_1 + 4) == '\x01') {
      if ((*pcRam200c8d2c == '\x03') && (cRam200bd27c == '\0')) {
        cRam200bd27c = '\x01';
        uStack_15b = 0;
      }
      else {
        uStack_15b = 2;
      }
    }
    FUN_0c44f53e(auStack_168);
  }
  else {
    FUN_0c06b0e8(3,0x2c6e79e7,0x2c6e6851,0x2c6e8217,bVar1);
  }
  return;
}


