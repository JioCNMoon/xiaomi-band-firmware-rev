// FUN_0c8a9ef4 @ 0xc8a9ef4  (thumb)

void FUN_0c8a9ef4(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  while (iVar1 = unaff_r4, unaff_r4 != unaff_r6) {
    while (unaff_r4 = iVar1 + -0x58, -1 < (int)((uint)*(byte *)(iVar1 + -0x24) << 0x1f)) {
      iVar1 = unaff_r4;
      if (unaff_r4 == unaff_r6) goto LAB_0c8a9ed2;
    }
    FUN_0c688864(*(undefined4 *)(iVar1 + -0x1c),*(uint *)(iVar1 + -0x24) & 0xfffffffe);
  }
LAB_0c8a9ed2:
  *(int *)(unaff_r7 + 0x18) = unaff_r6;
  FUN_0c688864(*(int *)(unaff_r7 + 0x14),*(int *)(unaff_r7 + 0x1c) - *(int *)(unaff_r7 + 0x14));
  return;
}


