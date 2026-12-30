// miwear_sar_fsm_send_start_cb @ 0xc4e0b80  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int miwear_sar_fsm_send_start_cb
              (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r6;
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
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined1 auStack_e4 [124];
  undefined4 uStack_68;
  byte abStack_64 [20];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  uint uStack_44;
  undefined4 *puStack_38;
  
  *param_4 = param_3;
  param_4[1] = unaff_r4;
  param_4[2] = unaff_r6;
  puStack_38 = param_4 + 3;
  abStack_64[0] = 0;
  abStack_64[1] = 0;
  abStack_64[2] = 0;
  abStack_64[3] = 0;
  abStack_64[4] = 0;
  abStack_64[5] = 0;
  abStack_64[6] = 0;
  abStack_64[7] = 0;
  abStack_64[8] = 0;
  abStack_64[9] = 0;
  abStack_64[10] = 0;
  abStack_64[0xb] = 0;
  abStack_64[0xc] = 0;
  abStack_64[0xd] = 0;
  abStack_64[0xe] = 0;
  abStack_64[0xf] = 0;
  abStack_64[0x10] = 0;
  abStack_64[0x11] = 0;
  uStack_68 = 0x12;
  iStack_48 = FUN_0c4e47ac(abStack_64,&uStack_68);
  if (iStack_48 == 0) {
    for (uStack_44 = 0; uStack_44 < 0x12; uStack_44 = uStack_44 + 1) {
      if ((0x60 < abStack_64[uStack_44]) && (abStack_64[uStack_44] < 0x7b)) {
        abStack_64[uStack_44] = abStack_64[uStack_44] - 0x20;
      }
    }
    uStack_e8 = 0;
    func_0x0c4349c0(auStack_e4,0,0x7c);
    uStack_ec = 0x80;
    FUN_0c4e4c10(&uStack_e8,&uStack_ec);
    uStack_fc = 0;
    uStack_f8 = 0;
    uStack_f4 = 0;
    uStack_f0 = 0;
    iStack_48 = FUN_0c4e0a98(&uStack_fc);
    if (iStack_48 == 0) {
      uStack_4c = 2;
      uStack_11c = 0;
      uStack_118 = 0;
      uStack_114 = 0;
      uStack_110 = 0;
      uStack_10c = 0;
      uStack_108 = 0;
      uStack_104 = 0;
      uStack_100 = 0;
      uStack_50 = 0x20;
      miwear_sar_fsm_send_confirm_cb(param_1,&uStack_11c,0x20);
      FUN_0c068350(param_2,*param_3,0x2c7bb614,&uStack_fc,uStack_4c,abStack_64,&uStack_e8,
                   &uStack_11c);
      uVar1 = func_0x0c434888(param_2);
      *param_3 = uVar1;
      iStack_48 = 0;
    }
    else {
      FUN_0c4e4dc0(_FUN_0c4e0ce4,_miwear_sar_fsm_execute,0x2c7bb49d,0x2c7bc368,0x55,_FUN_0c4e0ce8);
    }
  }
  else {
    FUN_0c4e4dc0(_FUN_0c4e0ce4,_miwear_sar_fsm_execute,0x2c7bb49d,0x2c7bc368,0x4a,_FUN_0c4e0cd8);
  }
  return iStack_48;
}


