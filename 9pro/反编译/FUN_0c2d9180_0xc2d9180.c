// FUN_0c2d9180 @ 0xc2d9180  (thumb)

void FUN_0c2d9180(int param_1)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r9;
  
  while( true ) {
    if (param_1 == 0) {
      FUN_0c066740(0x200d0648,8);
      uRam200d0648 = *(undefined2 *)(unaff_r5 * 0xc + unaff_r9 + 8);
      iRam200d064c = param_1;
      FUN_0c428df0();
      return;
    }
    unaff_r5 = unaff_r5 + 1;
    if (unaff_r5 == 0xf) break;
    param_1 = func_0x0c434c78(*(undefined4 *)(unaff_r4 + 0x1f0),*(undefined4 *)(unaff_r6 + 0x10));
    unaff_r6 = unaff_r6 + 0xc;
  }
  FUN_0c06b0e8(7,0x2c6e30fd);
  return;
}


