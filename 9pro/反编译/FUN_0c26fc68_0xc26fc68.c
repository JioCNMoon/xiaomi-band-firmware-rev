// FUN_0c26fc68 @ 0xc26fc68  (thumb)

void FUN_0c26fc68(void)

{
  int iVar1;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  ushort unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  while (((uint)unaff_r9 < *(uint *)(unaff_r4 + 6) && (unaff_r5 < (uint)unaff_r7[1]))) {
    iVar1 = *(int *)(unaff_r4 + 10) + unaff_r10 * (uint)unaff_r9;
    *unaff_r7 = iVar1;
    iVar1 = FUN_0c267d20(iVar1);
    if (iVar1 == 0) {
      *(uint *)(*unaff_r7 + 4) = (uint)*(ushort *)(unaff_r11 * unaff_r5 + unaff_r6 + 0xe);
      unaff_r5 = unaff_r5 + 1 & 0xffff;
      FUN_0c26f464();
    }
    unaff_r9 = unaff_r9 + 1;
  }
  return;
}


