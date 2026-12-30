// FUN_0c2fa864 @ 0xc2fa864  (thumb)

int FUN_0c2fa864(void)

{
  int iVar1;
  uint in_r3;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r9;
  
  unaff_r6[7] = in_r3 & 0xfffffffe;
  FUN_0c2f76e4();
  iVar1 = FUN_0c2fa6d0(unaff_r5 + 0x28);
  if (unaff_r9 <= iVar1) {
    iVar1 = FUN_0c2fa6d0(unaff_r5 + 0x40,unaff_r6 + 6);
    if (-1 < iVar1) {
      *(undefined4 **)(*(int *)(unaff_r7 + 4) + 0x14) = unaff_r6;
      return iVar1;
    }
    FUN_0c2fa6d0(unaff_r5 + 0x28);
  }
  *unaff_r6 = 0;
  *(undefined4 *)(*(int *)(unaff_r7 + 4) + 0x14) = 0;
  FUN_0c2fa58c(unaff_r7 + 4,1,8);
  return 0;
}


