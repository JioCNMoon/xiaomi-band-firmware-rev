// FUN_0c383260 @ 0xc383260  (thumb)

undefined4 FUN_0c383260(void)

{
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  char in_ZR;
  
  while (in_ZR == '\0') {
    (**(code **)(*(int *)*unaff_r5 + 0x20))((int *)*unaff_r5,1);
    in_ZR = unaff_r5 + 1 == unaff_r6;
    unaff_r5 = unaff_r5 + 1;
  }
  *(undefined4 *)(unaff_r4 + 0x244) = *(undefined4 *)(unaff_r4 + 0x240);
  if (*(int *)(unaff_r4 + 0x14) != 0) {
    FUN_0c1c2784();
    *(undefined4 *)(unaff_r4 + 0x14) = 0;
  }
  return 0;
}


