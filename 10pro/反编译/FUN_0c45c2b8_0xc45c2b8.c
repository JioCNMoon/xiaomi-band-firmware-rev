// FUN_0c45c2b8 @ 0xc45c2b8  (thumb)

void FUN_0c45c2b8(void)

{
  int iVar1;
  uint uVar2;
  uint auStack_160 [2];
  undefined2 uStack_158;
  undefined1 auStack_150 [8];
  undefined1 auStack_148 [316];
  
  FUN_0c130d20(6,0x2cb9b1bc,0x2cb9886c,0x2cd20bf0);
  func_0x0c4c8980(auStack_160,0,0x150);
  auStack_160[0] = 0x43e02;
  uStack_158 = 0x2c;
  FUN_0c459a90(auStack_148,auStack_150);
  uVar2 = auStack_160[0] >> 8 & 0xff;
  FUN_0c130d20(6,0x2cb9b11c,0x2cb9886c,0x2cd20d00,auStack_160[0] & 0xff,uVar2);
  iVar1 = FUN_0c9e5204(auStack_160,0);
  if (-1 < iVar1) {
    return;
  }
  FUN_0c130d20(3,0x2cb9b1cc,0x2cb9886c,0x2cd20bf0,iVar1,uVar2);
  return;
}


