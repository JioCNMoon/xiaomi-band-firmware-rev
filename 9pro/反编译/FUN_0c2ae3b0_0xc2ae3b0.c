//  @ 0xc2ae3b0  (thumb)

void FUN_0c2ae3b0(void)

{
  char cVar1;
  int iVar2;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r7 + 8) = 10;
  *(undefined1 *)(unaff_r7 + 0x11) = 1;
  *(undefined2 *)(unaff_r7 + 0x14) = 0x50;
  cVar1 = cRam200c930f;
  if (cRam200c930e == '\x01') {
    *(undefined1 *)(unaff_r7 + 0x10) = 1;
  }
  if (cVar1 == '\x01') {
    *(undefined1 *)(unaff_r7 + 0x12) = 1;
  }
  iVar2 = func_0x0c44f53e();
  if (iVar2 < 0) {
    func_0x0c06b0e8(3,0x2c6d32b0,0x2c68b163,0x2c6d4c91);
  }
  return;
}


