// FUN_0c1b3c00 @ 0xc1b3c00  (thumb)

void FUN_0c1b3c00(void)

{
  undefined4 uVar1;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int iVar2;
  char in_ZR;
  
  while (in_ZR == '\0') {
    iVar2 = *(int *)(unaff_r5 + 0x3c);
    uVar1 = FUN_0c1b3350();
    *(undefined4 *)(iVar2 + unaff_r6 * 8) = uVar1;
    unaff_r6 = unaff_r6 + 1;
    in_ZR = unaff_r8 == unaff_r6;
  }
  return;
}


