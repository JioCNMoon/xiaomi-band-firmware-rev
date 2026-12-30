// FUN_0c27aaac @ 0xc27aaac  (thumb)

void FUN_0c27aaac(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  char in_ZR;
  
  while (in_ZR == '\0') {
    uVar1 = FUN_0c0645e0(*(undefined4 *)(unaff_r4 + 4));
    *(undefined4 *)(unaff_r4 + 8) = uVar1;
    uVar1 = FUN_0c0645e0(*(undefined4 *)(unaff_r4 + 0xc));
    unaff_r5 = unaff_r5 + 5;
    *(undefined4 *)(unaff_r4 + 0x10) = uVar1;
    unaff_r4 = unaff_r4 + 0x14;
    in_ZR = unaff_r5 == 0x32;
  }
  return;
}


