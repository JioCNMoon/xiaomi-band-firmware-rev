// FUN_0c2fc210 @ 0xc2fc210  (thumb)

uint FUN_0c2fc210(int param_1)

{
  uint uVar1;
  uint unaff_r6;
  int unaff_r8;
  int unaff_r9;
  char in_CY;
  
  uVar1 = FUN_0c2fa430(unaff_r9 * unaff_r8 + param_1);
  FUN_0c069e8c();
  FUN_0c2fa16c();
  uVar1 = uVar1 & (int)uVar1 >> 0x20;
  if (in_CY == '\0') {
    uVar1 = unaff_r6;
  }
  return uVar1;
}


