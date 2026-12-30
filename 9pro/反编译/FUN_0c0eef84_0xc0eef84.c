// FUN_0c0eef84 @ 0xc0eef84  (thumb)

undefined4 FUN_0c0eef84(void)

{
  undefined4 *in_r3;
  int *unaff_r4;
  
  capture_notify(*in_r3,unaff_r4[0x1a]);
  *unaff_r4 = (int)piRam200a0930;
  unaff_r4[1] = 0x200a0930;
  *(int **)((int)piRam200a0930 + 4) = unaff_r4;
  piRam200a0930 = unaff_r4;
  FUN_0c3451e0();
  FUN_0c083420(0x200a0930);
  FUN_0c06b0e8(6,0x2c6440ae,0x2c7439c5,0x2c646310);
  FUN_0c3451e0();
  FUN_0c06b0e8(6,0x2c6440ee,0x2c7439c5,0x2c646310);
  return 1;
}


