// FUN_0c4e0b8c @ 0xc4e0b8c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c4e0b8c(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [124];
  undefined4 uStack_4c;
  byte abStack_48 [20];
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  uint uStack_28;
  undefined4 uStack_1c;
  
  abStack_48[0] = 0;
  abStack_48[1] = 0;
  abStack_48[2] = 0;
  abStack_48[3] = 0;
  abStack_48[4] = 0;
  abStack_48[5] = 0;
  abStack_48[6] = 0;
  abStack_48[7] = 0;
  abStack_48[8] = 0;
  abStack_48[9] = 0;
  abStack_48[10] = 0;
  abStack_48[0xb] = 0;
  abStack_48[0xc] = 0;
  abStack_48[0xd] = 0;
  abStack_48[0xe] = 0;
  abStack_48[0xf] = 0;
  abStack_48[0x10] = 0;
  abStack_48[0x11] = 0;
  uStack_4c = 0x12;
  uStack_1c = param_4;
  iStack_2c = FUN_0c4e47ac(abStack_48,&uStack_4c);
  if (iStack_2c == 0) {
    for (uStack_28 = 0; uStack_28 < 0x12; uStack_28 = uStack_28 + 1) {
      if ((0x60 < abStack_48[uStack_28]) && (abStack_48[uStack_28] < 0x7b)) {
        abStack_48[uStack_28] = abStack_48[uStack_28] - 0x20;
      }
    }
    uStack_cc = 0;
    func_0x0c4349c0(auStack_c8,0,0x7c);
    uStack_d0 = 0x80;
    FUN_0c4e4c10(&uStack_cc,&uStack_d0);
    uStack_e0 = 0;
    uStack_dc = 0;
    uStack_d8 = 0;
    uStack_d4 = 0;
    iStack_2c = FUN_0c4e0a98(&uStack_e0);
    if (iStack_2c == 0) {
      uStack_30 = 2;
      uStack_100 = 0;
      uStack_fc = 0;
      uStack_f8 = 0;
      uStack_f4 = 0;
      uStack_f0 = 0;
      uStack_ec = 0;
      uStack_e8 = 0;
      uStack_e4 = 0;
      uStack_34 = 0x20;
      miwear_sar_fsm_send_confirm_cb(param_1,&uStack_100,0x20);
      FUN_0c068350(param_2,*param_3,0x2c7bb614,&uStack_e0,uStack_30,abStack_48,&uStack_cc,
                   &uStack_100);
      uVar1 = func_0x0c434888(param_2);
      *param_3 = uVar1;
      iStack_2c = 0;
    }
    else {
      FUN_0c4e4dc0(_FUN_0c4e0ce4,_miwear_sar_fsm_execute,0x2c7bb49d,0x2c7bc368,0x55,_FUN_0c4e0ce8);
    }
  }
  else {
    FUN_0c4e4dc0(_FUN_0c4e0ce4,_miwear_sar_fsm_execute,0x2c7bb49d,0x2c7bc368,0x4a,_FUN_0c4e0cd8);
  }
  return iStack_2c;
}


