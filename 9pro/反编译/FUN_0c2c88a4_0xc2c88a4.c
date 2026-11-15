//  @ 0xc2c88a4  (thumb)

undefined4 FUN_0c2c88a4(int *param_1)

{
  int unaff_r4;
  uint uStack00000000;
  
  if (param_1 == (int *)0x0) {
    uStack00000000 = 0x2c6da958;
  }
  else {
    uStack00000000 = *param_1;
    if (uStack00000000 == 0) {
      uStack00000000 = 0x2c6da961;
    }
    else if (param_1[1] == 0) {
      uStack00000000 = 0x2c6da974;
    }
    else {
      if (param_1[2] != 0) {
        func_0x0c06b0e8(6,0x2c6dace0,0x2c6526b4,0x2c6dcc96);
        uStack00000000 = *(undefined4 *)(unaff_r4 + 4);
        func_0x0c06b0e8(6,0x2c6dacf3,0x2c6526b4,0x2c6dcc96);
        uStack00000000 = *(undefined4 *)(unaff_r4 + 8);
        func_0x0c06b0e8(6,0x2c6dad0a,0x2c6526b4,0x2c6dcc96);
        uStack00000000 = *(undefined4 *)(unaff_r4 + 0x10);
        func_0x0c06b0e8(6,0x2c6dad1e,0x2c6526b4,0x2c6dcc96);
        uStack00000000 = *(undefined4 *)(unaff_r4 + 0x24);
        func_0x0c06b0e8(6,0x2c6dad36,0x2c6526b4,0x2c6dcc96);
        uStack00000000 = (uint)*(byte *)(unaff_r4 + 0x20);
        func_0x0c06b0e8(6,0x2c6dad4b,0x2c6526b4,0x2c6dcc96);
        return 0;
      }
      uStack00000000 = 0x2c6da986;
    }
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dcc96);
  return 0xffffffff;
}


