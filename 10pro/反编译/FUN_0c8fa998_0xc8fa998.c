// FUN_0c8fa998 @ 0xc8fa998  (thumb)

undefined4 FUN_0c8fa998(void)

{
  undefined4 *unaff_r5;
  int *unaff_r6;
  int *unaff_r8;
  
  *unaff_r5 = unaff_r6;
  unaff_r8[0x98] = (int)(unaff_r5 + 1);
  (**(code **)(*unaff_r6 + 0xd0))();
  func_0x0ca00748(unaff_r6[5],unaff_r8[5]);
  (**(code **)(*unaff_r8 + 0xdc))();
  return 0;
}


