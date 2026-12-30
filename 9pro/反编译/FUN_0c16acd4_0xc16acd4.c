// FUN_0c16acd4 @ 0xc16acd4  (thumb)

undefined8 FUN_0c16acd4(void)

{
  int extraout_r1;
  int extraout_r1_00;
  undefined4 unaff_r5;
  undefined4 unaff_r8;
  undefined4 uStack00000000;
  undefined4 uStack00000010;
  
  uStack00000010 = 1;
  uStack00000000 = 0x32;
  FUN_0c156150();
  uStack00000010 = 0;
  uStack00000000 = 0x38;
  FUN_0c14ec14();
  if (extraout_r1 != 6) {
    if (extraout_r1 != -7) {
      FUN_0c14c0d0();
      FUN_0c14eba8();
    }
    uStack00000000 = 0x2c62996e;
    FUN_0c150206();
    if (extraout_r1_00 != 6) {
      uStack00000010 = 1;
      uStack00000000 = 0x38;
      FUN_0c156150();
      goto LAB_0c16ac2e;
    }
  }
  FUN_0c14c0d0();
  unaff_r5 = 0;
  unaff_r8 = 6;
LAB_0c16ac2e:
  return CONCAT44(unaff_r8,unaff_r5);
}


