// FUN_0c4e0b94 @ 0xc4e0b94  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c4e0b94(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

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
  iStack_10 = FUN_0c4e47ac(abStack_2c,&uStack_30);
  if (iStack_10 == 0) {
    for (uStack_c = 0; uStack_c < 0x12; uStack_c = uStack_c + 1) {
      if ((0x60 < abStack_2c[uStack_c]) && (abStack_2c[uStack_c] < 0x7b)) {
        abStack_2c[uStack_c] = abStack_2c[uStack_c] - 0x20;
      }
    }
    uStack_b0 = 0;
    func_0x0c4349c0(auStack_ac,0,0x7c);
    uStack_b4 = 0x80;
    FUN_0c4e4c10(&uStack_b0,&uStack_b4);
    uStack_c4 = 0;
    uStack_c0 = 0;
    uStack_bc = 0;
    uStack_b8 = 0;
    iStack_10 = FUN_0c4e0a98(&uStack_c4);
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
      miwear_sar_fsm_send_confirm_cb(param_1,&uStack_e4,0x20);
      FUN_0c068350(param_2,*param_3,0x2c7bb614,&uStack_c4,uStack_14,abStack_2c,&uStack_b0,&uStack_e4
                  );
      uVar1 = func_0x0c434888(param_2);
      *param_3 = uVar1;
      iStack_10 = 0;
    }
    else {
      FUN_0c4e4dc0(_FUN_0c4e0ce4,_miwear_sar_fsm_execute,0x2c7bb49d,0x2c7bc368,0x55,_FUN_0c4e0ce8);
    }
  }
  else {
    FUN_0c4e4dc0(_FUN_0c4e0ce4,_miwear_sar_fsm_execute,0x2c7bb49d,0x2c7bc368,0x4a,_FUN_0c4e0cd8);
  }
  return iStack_10;
}


