// FUN_0c71850c @ 0xc71850c  (FUN_0c3a2658)

undefined4 FUN_0c71850c(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uStack_1a;
  undefined1 auStack_18 [16];
  
  uVar1 = func_0x0c714708(0x2cb3df38);
  if (3 < uVar1) {
    func_0x0c6427d0(0x2cc2373c);
  }
  uRam201390ac = param_1;
  func_0x0c4c8980(0x201390b4,0xffff,0x22);
  uVar1 = (uint)bRam201390ab;
  if (uVar1 != 4) {
    bRam201390ab = bRam201390ab + 1;
    *(undefined **)(uVar1 * 4 + 0x20139098) = &UNK_0c7d7ba9;
  }
  uVar1 = (uint)bRam201390aa;
  if (uVar1 != 4) {
    bRam201390aa = bRam201390aa + 1;
    *(undefined **)(uVar1 * 4 + 0x20139088) = &UNK_0c7d79e9;
  }
  uVar1 = (uint)bRam201390a9;
  if (uVar1 != 4) {
    bRam201390a9 = bRam201390a9 + 1;
    *(undefined **)(uVar1 * 4 + 0x20139078) = &UNK_0c7d743d;
  }
  uVar1 = (uint)bRam201390a8;
  if (uVar1 != 4) {
    bRam201390a8 = bRam201390a8 + 1;
    *(undefined **)(uVar1 * 4 + 0x20139068) = &UNK_0c7d7585;
  }
  uStack_1a = 0x10;
  iVar2 = func_0x0c641f2c(0x2cc22284,auStack_18,&uStack_1a);
  if (iVar2 == 0) {
    func_0x0c714078(auStack_18,0);
  }
  func_0x0c727310();
  uVar1 = func_0x0c714708(0x2cb3df38);
  if (2 < uVar1) {
    func_0x0c6427d0(0x2cc23768,5);
  }
  uVar1 = func_0x0c714708(0x2cb3df38);
  if (2 < uVar1) {
    func_0x0c6427d0(0x2cc237a4,0x2cc23788);
  }
  uVar1 = func_0x0c714708(0x2cb3df38);
  if (uVar1 < 3) {
    return 0;
  }
  func_0x0c6427d0(0x2cc237cc,3,2,7,0);
  return 0;
}


