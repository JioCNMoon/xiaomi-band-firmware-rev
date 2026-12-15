// FUN_0c5e154e @ 0xc5e154e  (thumb)

void FUN_0c5e154e(void)

{
  undefined4 uVar1;
  uint uVar2;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  uint uVar3;
  
  uVar3 = (uint)uRam2ce0a80c;
  uVar1 = *(undefined4 *)(unaff_r4 + 0x2c);
  *(undefined2 *)(unaff_r7 + 0x10) = 0x1c1;
  *(undefined2 *)(unaff_r7 + 0x20) = 0x1c1;
  uVar2 = FUN_0c287554(uVar1,unaff_r7 + 8,uVar3);
  FUN_0c287554(*(undefined4 *)(unaff_r4 + 0x30),unaff_r7 + 0x18,uRam2ce0a774);
  FUN_0ca4ef40(6,0,0x2cc3de68,0x2cc3ddcc);
  if (uVar2 != uVar3) {
    FUN_0ca4ef40(6,0,0x2cc3de98,0x2cc3ddcc);
  }
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  *(undefined4 *)(unaff_r6 + 4) = 0;
  *(undefined4 *)(unaff_r6 + 8) = 0;
  *(undefined4 *)(unaff_r6 + 0xc) = 0;
  FUN_0ca61a5c(1);
  FUN_0ca9d35c(*(undefined4 *)(unaff_r7 + 0x60));
  FUN_0ca9d35c(*(undefined4 *)(unaff_r7 + 0x5c));
  FUN_0ca9d35c(*(undefined4 *)(unaff_r7 + 0x58));
  FUN_0ca9dd58(*(undefined4 *)(unaff_r7 + 0x50),*(undefined4 *)(unaff_r7 + 0x54),1000,0);
  FUN_0ca9d35c(*(undefined4 *)(unaff_r7 + 0x48));
  FUN_0ca9d35c(*(undefined4 *)(unaff_r7 + 0x44));
  FUN_0ca9d35c(*(undefined4 *)(unaff_r7 + 0x40));
  FUN_0ca9dd58(*(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)(unaff_r7 + 0x3c),1000,0);
  FUN_0c5a24ac();
  return;
}


