//  @ 0xc4e0b7c  (thumb)

int FUN_0c4e0b7c(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r6;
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
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [124];
  undefined4 uStack_74;
  byte abStack_70 [20];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  uint uStack_50;
  undefined4 *puStack_44;
  
  *param_4 = param_3;
  param_4[1] = unaff_r4;
  param_4[2] = unaff_r6;
  puStack_44 = param_4 + 3;
  abStack_70[0] = 0;
  abStack_70[1] = 0;
  abStack_70[2] = 0;
  abStack_70[3] = 0;
  abStack_70[4] = 0;
  abStack_70[5] = 0;
  abStack_70[6] = 0;
  abStack_70[7] = 0;
  abStack_70[8] = 0;
  abStack_70[9] = 0;
  abStack_70[10] = 0;
  abStack_70[0xb] = 0;
  abStack_70[0xc] = 0;
  abStack_70[0xd] = 0;
  abStack_70[0xe] = 0;
  abStack_70[0xf] = 0;
  abStack_70[0x10] = 0;
  abStack_70[0x11] = 0;
  uStack_74 = 0x12;
  iStack_54 = func_0x0c4e47ac(abStack_70,&uStack_74);
  if (iStack_54 == 0) {
    for (uStack_50 = 0; uStack_50 < 0x12; uStack_50 = uStack_50 + 1) {
      if ((0x60 < abStack_70[uStack_50]) && (abStack_70[uStack_50] < 0x7b)) {
        abStack_70[uStack_50] = abStack_70[uStack_50] - 0x20;
      }
    }
    uStack_f4 = 0;
    func_0x0c4349c0(auStack_f0,0,0x7c);
    uStack_f8 = 0x80;
    func_0x0c4e4c10(&uStack_f4,&uStack_f8);
    uStack_108 = 0;
    uStack_104 = 0;
    uStack_100 = 0;
    uStack_fc = 0;
    iStack_54 = FUN_0c4e0a98(&uStack_108);
    if (iStack_54 == 0) {
      uStack_58 = 2;
      uStack_128 = 0;
      uStack_124 = 0;
      uStack_120 = 0;
      uStack_11c = 0;
      uStack_118 = 0;
      uStack_114 = 0;
      uStack_110 = 0;
      uStack_10c = 0;
      uStack_5c = 0x20;
      func_0x0c4e09e0(param_1,&uStack_128,0x20);
      func_0x0c068350(param_2,*param_3,0x2c7bb614,&uStack_108,uStack_58,abStack_70,&uStack_f4,
                      &uStack_128);
      uVar1 = func_0x0c434888(param_2);
      *param_3 = uVar1;
      iStack_54 = 0;
    }
    else {
      func_0x0c4e4dc0(0x2c7bb588,0x2c7bb550,0x2c7bb49d,0x2c7bc368,0x55,0x2c7bb5e4);
    }
  }
  else {
    func_0x0c4e4dc0(0x2c7bb588,0x2c7bb550,0x2c7bb49d,0x2c7bc368,0x4a,0x2c7bb5b0);
  }
  return iStack_54;
}


