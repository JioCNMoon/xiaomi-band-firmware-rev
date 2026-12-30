// FUN_0c2b5da4 @ 0xc2b5da4  (thumb)

void FUN_0c2b5da4(void)

{
  int iVar1;
  undefined4 auStack_158 [2];
  undefined2 uStack_150;
  undefined4 uStack_148;
  undefined1 uStack_144;
  char cStack_142;
  ushort uStack_140;
  
  func_0x0c4349c0(auStack_158,0,0x150);
  auStack_158[0] = 0xa0808;
  uStack_150 = 7;
  uStack_148 = 0x10001;
  uStack_144 = 1;
  if (cRam200c9315 == '\x01') {
    uStack_148 = 0x10201;
  }
  if (cRam200c9316 == '\x01') {
    cStack_142 = cRam200c9316;
    uStack_140 = (ushort)bRam200c9317;
  }
  iVar1 = FUN_0c44f53e(auStack_158);
  if (iVar1 < 0) {
    FUN_0c06b0e8(3,0x2c6d5963,0x2c6d9425,0x2c6d73d5);
  }
  return;
}


