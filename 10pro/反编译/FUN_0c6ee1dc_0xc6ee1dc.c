// FUN_0c6ee1dc @ 0xc6ee1dc  (thumb)

int FUN_0c6ee1dc(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 auStack_ac [124];
  undefined4 uStack_30;
  byte abStack_2c [20];
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  uint uStack_c;
  
  abStack_2c[0] = 0;
  abStack_2c[1] = 0;
  abStack_2c[2] = 0;
  abStack_2c[3] = 0;
  abStack_2c[4] = 0;
  abStack_2c[5] = 0;
  abStack_2c[6] = 0;
  abStack_2c[7] = 0;
  abStack_2c[8] = 0;
  abStack_2c[9] = 0;
  abStack_2c[10] = 0;
  abStack_2c[0xb] = 0;
  abStack_2c[0xc] = 0;
  abStack_2c[0xd] = 0;
  abStack_2c[0xe] = 0;
  abStack_2c[0xf] = 0;
  abStack_2c[0x10] = 0;
  abStack_2c[0x11] = 0;
  uStack_30 = 0x12;
  iStack_10 = FUN_0c6f2790(abStack_2c,&uStack_30);
  if (iStack_10 == 0) {
    for (uStack_c = 0; uStack_c < 0x12; uStack_c = uStack_c + 1) {
      if ((0x60 < abStack_2c[uStack_c]) && (abStack_2c[uStack_c] < 0x7b)) {
        abStack_2c[uStack_c] = abStack_2c[uStack_c] - 0x20;
      }
    }
    uStack_b0 = 0;
    func_0x0c4c8980(auStack_ac,0,0x7c);
    uStack_b4 = 0x80;
    FUN_0c6f2bf4(&uStack_b0,&uStack_b4);
    uStack_c4 = 0;
    uStack_c0 = 0;
    uStack_bc = 0;
    uStack_b8 = 0;
    iStack_10 = FUN_0c6ee0e0(&uStack_c4);
    if (iStack_10 == 0) {
      uStack_14 = 2;
      uStack_e4 = 0;
      uStack_e0 = 0;
      uStack_dc = 0;
      uStack_d8 = 0;
      uStack_d4 = 0;
      uStack_d0 = 0;
      uStack_cc = 0;
      uStack_c8 = 0;
      uStack_18 = 0x20;
      item_radio_create(param_1,&uStack_e4,0x20);
      FUN_0c12a8bc(param_2,*param_3,0x2cd885a8,&uStack_c4,uStack_14,abStack_2c,&uStack_b0,&uStack_e4);
      uVar1 = func_0x0c4c85b0(param_2);
      *param_3 = uVar1;
      iStack_10 = 0;
    }
    else {
      FUN_0c6f2da4(0x2cd8851c,0x2cd884e4,0x2cd88431,0x2cd892fc,0x55,0x2cd88578);
    }
  }
  else {
    FUN_0c6f2da4(0x2cd8851c,0x2cd884e4,0x2cd88431,0x2cd892fc,0x4a,0x2cd88544);
  }
  return iStack_10;
}


