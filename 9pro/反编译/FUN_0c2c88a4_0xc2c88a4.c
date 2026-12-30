// FUN_0c2c88a4 @ 0xc2c88a4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c2c88a4(int *param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  uint uStack00000000;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x2c6da958;
  }
  else {
    uStack00000000 = *param_1;
    if (uStack00000000 == 0) {
      uVar1 = 0x2c6da961;
    }
    else if (param_1[1] == 0) {
      uVar1 = 0x2c6da974;
    }
    else {
      uVar1 = _FUN_0c2c8958;
      if (param_1[2] != 0) {
        FUN_0c06b0e8(6,0x2c6dace0,0x2c6526b4,0x2c6dcc96);
        uStack00000000 = *(undefined4 *)(unaff_r4 + 4);
        FUN_0c06b0e8(6,0x2c6dacf3,0x2c6526b4,0x2c6dcc96);
        uStack00000000 = *(undefined4 *)(unaff_r4 + 8);
        FUN_0c06b0e8(6,0x2c6dad0a,0x2c6526b4,0x2c6dcc96);
        uStack00000000 = *(undefined4 *)(unaff_r4 + 0x10);
        FUN_0c06b0e8(6,0x2c6dad1e,0x2c6526b4,0x2c6dcc96);
        uStack00000000 = *(undefined4 *)(unaff_r4 + 0x24);
        FUN_0c06b0e8(6,0x2c6dad36,0x2c6526b4,0x2c6dcc96);
        uStack00000000 = (uint)*(byte *)(unaff_r4 + 0x20);
        FUN_0c06b0e8(6,0x2c6dad4b,0x2c6526b4,0x2c6dcc96);
        return 0;
      }
    }
  }
  uStack00000000 = uVar1;
  FUN_0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dcc96);
  return 0xffffffff;
}


