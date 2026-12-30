// FUN_0c37ac30 @ 0xc37ac30  (thumb)

void FUN_0c37ac30(void)

{
  int iVar1;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  
  iVar1 = unaff_r4 +
          ((*(uint *)(unaff_r5 + 8) >> 5 | *(int *)(unaff_r5 + 0xc) << 0x1b) + in_r3 * 8) * 4;
  *(uint *)(iVar1 + 0x7f0) = *(uint *)(iVar1 + 0x7f0) | 1 << (*(uint *)(unaff_r5 + 8) & 0x1f);
  return;
}


