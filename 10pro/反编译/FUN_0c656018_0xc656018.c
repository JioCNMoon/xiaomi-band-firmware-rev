// FUN_0c656018 @ 0xc656018  (thumb)

void FUN_0c656018(void)

{
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  
  FUN_0c6563f8();
  FUN_0c6562c4();
  *unaff_r4 = 0;
  if (unaff_r4[1] != 0) {
    FUN_0c6563a4();
    FUN_0c6563f8(10);
    FUN_0c6563d4(unaff_r4 + 1);
    unaff_r4[1] = 0;
  }
  FUN_0c107100(unaff_r4 + 2);
  FUN_0c1071d4(unaff_r4 + 10);
  FUN_0c6560e0();
  *unaff_r5 = 0;
  return;
}


