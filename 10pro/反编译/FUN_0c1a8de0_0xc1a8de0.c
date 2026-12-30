// FUN_0c1a8de0 @ 0xc1a8de0  (thumb)

undefined4 FUN_0c1a8de0(void)

{
  undefined4 in_r3;
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *(undefined4 *)(unaff_r7 + 0x14) = in_r3;
    FUN_0c1a39a0();
    uVar1 = *(undefined4 *)(unaff_r7 + 0x14);
  }
  else {
    uVar1 = 0;
    *(int *)(unaff_r4 + 4) = *(int *)(unaff_r4 + 4) + 1;
  }
  return uVar1;
}


