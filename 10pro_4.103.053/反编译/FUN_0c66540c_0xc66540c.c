// FUN_0c66540c @ 0xc66540c  (thumb)

void FUN_0c66540c(void)

{
  int iVar1;
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  undefined1 uStack_160;
  undefined1 uStack_15f;
  undefined1 uStack_15e;
  undefined2 uStack_15c;
  
  func_0x0c596e18(auStack_170,0,0x160);
  uStack_168 = 10;
  auStack_170[0] = 0xa0e08;
  iVar1 = FUN_0c666490();
  uStack_15c = 0x50;
  uStack_15f = 1;
  uStack_160 = *(char *)(iVar1 + 4) == '\x01';
  uStack_15e = *(char *)(iVar1 + 5) == '\x01';
  iVar1 = FUN_0c8ee6ac(auStack_170,0);
  if (-1 < iVar1) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc59fa8,0x2cc57734,0x2cdcbedc);
  return;
}


