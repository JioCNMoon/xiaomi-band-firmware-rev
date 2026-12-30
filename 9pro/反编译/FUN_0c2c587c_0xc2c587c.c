// FUN_0c2c587c @ 0xc2c587c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2c587c(void)

{
  int iVar1;
  undefined4 auStack_158 [2];
  undefined2 uStack_150;
  undefined1 uStack_148;
  undefined1 uStack_147;
  char cStack_146;
  short sStack_144;
  undefined1 uStack_142;
  char cStack_141;
  undefined2 uStack_13a;
  undefined1 uStack_138;
  char cStack_136;
  short sStack_134;
  undefined1 uStack_130;
  char cStack_12f;
  undefined1 uStack_12e;
  char cStack_12d;
  
  func_0x0c4349c0(auStack_158,0,0x150);
  auStack_158[0] = 0xa0a08;
  uStack_150 = 8;
  if (cRam200c9319 != '\x01') {
    uStack_148 = 1;
  }
  uStack_13a = 0x101;
  if (cRam200c931a != '\x01') {
    if (cRam200c931a == '\x02') {
      uStack_147 = 1;
    }
    else if (cRam200c931a == '\x03') {
      uStack_147 = 10;
    }
    else if (cRam200c931a == '\x04') {
      uStack_147 = 0x1e;
    }
  }
  if (cRam200c931f == '\x01') {
    cStack_146 = cRam200c931f;
  }
  if (bRam200c9320 == 1) {
    sStack_144 = 100;
  }
  else if (bRam200c9320 - 2 < 5) {
    sStack_144 = (ushort)bRam200c9320 * 10 + 0x5a;
  }
  else {
    sStack_144 = 0;
  }
  uStack_138 = 1;
  if (cRam200c9321 == '\x01') {
    cStack_136 = cRam200c9321;
  }
  if (cRam200c9322 == '\x01') {
    sStack_134 = 0x28;
  }
  else if (cRam200c9322 == '\x02') {
    sStack_134 = 0x2d;
  }
  else {
    sStack_134 = sStack_144;
    if (cRam200c9322 == '\x03') {
      sStack_134 = 0x32;
    }
  }
  cStack_12f = cRam200c931e;
  if (cRam200c931e != '\x01') {
    cStack_12f = '\x02';
  }
  uStack_130 = 1;
  if (cRam200c8ac8 == '\x01') {
    cStack_141 = cRam200c8ac8;
  }
  cStack_12d = cRam200c8ac9;
  if (cRam200c8ac9 != '\x01') {
    cStack_12d = '\x02';
  }
  uStack_142 = 1;
  uStack_12e = 1;
  iVar1 = FUN_0c44f53e(auStack_158);
  if (iVar1 < 0) {
    FUN_0c06b0e8(3,0x2c6da2f8,0x2c6e44b8,_FUN_0c2c5970);
  }
  return;
}


