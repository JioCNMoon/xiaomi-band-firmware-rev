// FUN_0c3cbd80 @ 0xc3cbd80  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3cbd80(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r4;
  uint unaff_r5;
  
  if (*(byte *)(unaff_r4 + 0x32a) != unaff_r5) {
    *(char *)(unaff_r4 + 0x32a) = (char)unaff_r5;
    if (unaff_r5 == 0) {
      uVar1 = *(uint *)(unaff_r4 + 0x1c0) & 0xfffffffe;
      uVar2 = *(uint *)(unaff_r4 + 0x26c) & 0xfffffffe;
      uVar3 = *(uint *)(unaff_r4 + 0x324) & 0xfffffffe;
    }
    else {
      uVar1 = *(uint *)(unaff_r4 + 0x1c0) | 1;
      uVar2 = *(uint *)(unaff_r4 + 0x26c) | 1;
      uVar3 = *(uint *)(unaff_r4 + 0x324) | 1;
    }
    *(uint *)(unaff_r4 + 0x26c) = uVar2;
    *(uint *)(unaff_r4 + 0x324) = uVar3;
    *(uint *)(unaff_r4 + 0x1c0) = uVar1;
    FUN_0c3c87e8(0x2c6eecb8);
    FUN_0c3c87e8(_FUN_0c3cbe0c,*(undefined4 *)(unaff_r4 + 0x26c));
    FUN_0c3c87e8(0x2c6eed8b,*(undefined4 *)(unaff_r4 + 0x324));
    FUN_0c3cb3cc(0);
    FUN_0c3cb6a8(0);
    FUN_0c3cb98c(0);
  }
  return;
}


