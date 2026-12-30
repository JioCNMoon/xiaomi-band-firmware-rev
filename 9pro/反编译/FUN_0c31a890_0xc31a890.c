// FUN_0c31a890 @ 0xc31a890  (thumb)

void FUN_0c31a890(void)

{
  undefined4 *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 *unaff_r9;
  
  if (unaff_r8 == 0) {
    FUN_0c338af4(*unaff_r4);
    FUN_0c46a6f2(*unaff_r9);
    FUN_0c338b00(*unaff_r4);
    *(undefined4 *)(unaff_r7 + 0x10) = 0xda0000;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    (**(code **)(unaff_r7 + 0xc))(unaff_r7 + 0x10);
    FUN_0c070790(unaff_r6 + -8);
  }
  return;
}


