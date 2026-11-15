//  @ 0xc4e0b78  (thumb)

int FUN_0c4e0b78(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r6;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined1 auStack_fc [124];
  undefined4 uStack_80;
  byte abStack_7c [20];
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  uint uStack_5c;
  undefined4 *puStack_50;
  
  *param_4 = param_3;
  param_4[1] = unaff_r4;
  param_4[2] = unaff_r6;
  puStack_50 = param_4 + 3;
  abStack_7c[0] = 0;
  abStack_7c[1] = 0;
  abStack_7c[2] = 0;
  abStack_7c[3] = 0;
  abStack_7c[4] = 0;
  abStack_7c[5] = 0;
  abStack_7c[6] = 0;
  abStack_7c[7] = 0;
  abStack_7c[8] = 0;
  abStack_7c[9] = 0;
  abStack_7c[10] = 0;
  abStack_7c[0xb] = 0;
  abStack_7c[0xc] = 0;
  abStack_7c[0xd] = 0;
  abStack_7c[0xe] = 0;
  abStack_7c[0xf] = 0;
  abStack_7c[0x10] = 0;
  abStack_7c[0x11] = 0;
  uStack_80 = 0x12;
  iStack_60 = func_0x0c4e47ac(abStack_7c,&uStack_80);
  if (iStack_60 == 0) {
    for (uStack_5c = 0; uStack_5c < 0x12; uStack_5c = uStack_5c + 1) {
      if ((0x60 < abStack_7c[uStack_5c]) && (abStack_7c[uStack_5c] < 0x7b)) {
        abStack_7c[uStack_5c] = abStack_7c[uStack_5c] - 0x20;
      }
    }
    uStack_100 = 0;
    func_0x0c4349c0(auStack_fc,0,0x7c);
    uStack_104 = 0x80;
    func_0x0c4e4c10(&uStack_100,&uStack_104);
    uStack_114 = 0;
    uStack_110 = 0;
    uStack_10c = 0;
    uStack_108 = 0;
    iStack_60 = FUN_0c4e0a98(&uStack_114);
    if (iStack_60 == 0) {
      uStack_64 = 2;
      uStack_134 = 0;
      uStack_130 = 0;
      uStack_12c = 0;
      uStack_128 = 0;
      uStack_124 = 0;
      uStack_120 = 0;
      uStack_11c = 0;
      uStack_118 = 0;
      uStack_68 = 0x20;
      func_0x0c4e09e0(param_1,&uStack_134,0x20);
      func_0x0c068350(param_2,*param_3,0x2c7bb614,&uStack_114,uStack_64,abStack_7c,&uStack_100,
                      &uStack_134);
      uVar1 = func_0x0c434888(param_2);
      *param_3 = uVar1;
      iStack_60 = 0;
    }
    else {
      func_0x0c4e4dc0(0x2c7bb588,0x2c7bb550,0x2c7bb49d,0x2c7bc368,0x55,0x2c7bb5e4);
    }
  }
  else {
    func_0x0c4e4dc0(0x2c7bb588,0x2c7bb550,0x2c7bb49d,0x2c7bc368,0x4a,0x2c7bb5b0);
  }
  return iStack_60;
}


