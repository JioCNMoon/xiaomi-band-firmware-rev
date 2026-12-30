// FUN_0c749754 @ 0xc749754  (thumb)

undefined4 FUN_0c749754(void)

{
  undefined4 uVar1;
  int unaff_r5;
  int unaff_r6;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (unaff_r5 == 0x1200) {
      uVar1 = FUN_0c749464();
    }
    else if (unaff_r5 == 0x1101) {
      uVar1 = FUN_0c749088();
    }
    else if (unaff_r5 - 0x1801U < 0xfe) {
      *(short *)(unaff_r6 + 8) = (short)unaff_r5;
      uVar1 = FUN_0c749660();
    }
    else {
      uVar1 = 0xe3;
    }
  }
  else {
    uVar1 = FUN_0c749120();
  }
  FUN_0c72a308(0x18,0x2cd9f9f8);
  return uVar1;
}


