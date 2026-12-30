// FUN_0c4e0b90 @ 0xc4e0b90  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c4e0b90(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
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
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_bc [124];
  undefined4 uStack_40;
  byte abStack_3c [20];
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  uint uStack_1c;
  undefined4 uStack_10;
  
  abStack_3c[0] = 0;
  abStack_3c[1] = 0;
  abStack_3c[2] = 0;
  abStack_3c[3] = 0;
  abStack_3c[4] = 0;
  abStack_3c[5] = 0;
  abStack_3c[6] = 0;
  abStack_3c[7] = 0;
  abStack_3c[8] = 0;
  abStack_3c[9] = 0;
  abStack_3c[10] = 0;
  abStack_3c[0xb] = 0;
  abStack_3c[0xc] = 0;
  abStack_3c[0xd] = 0;
  abStack_3c[0xe] = 0;
  abStack_3c[0xf] = 0;
  abStack_3c[0x10] = 0;
  abStack_3c[0x11] = 0;
  uStack_40 = 0x12;
  uStack_10 = param_4;
  iStack_20 = FUN_0c4e47ac(abStack_3c,&uStack_40);
  if (iStack_20 == 0) {
    for (uStack_1c = 0; uStack_1c < 0x12; uStack_1c = uStack_1c + 1) {
      if ((0x60 < abStack_3c[uStack_1c]) && (abStack_3c[uStack_1c] < 0x7b)) {
        abStack_3c[uStack_1c] = abStack_3c[uStack_1c] - 0x20;
      }
    }
    uStack_c0 = 0;
    func_0x0c4349c0(auStack_bc,0,0x7c);
    uStack_c4 = 0x80;
    FUN_0c4e4c10(&uStack_c0,&uStack_c4);
    uStack_d4 = 0;
    uStack_d0 = 0;
    uStack_cc = 0;
    uStack_c8 = 0;
    iStack_20 = FUN_0c4e0a98(&uStack_d4);
    if (iStack_20 == 0) {
      uStack_24 = 2;
      uStack_f4 = 0;
      uStack_f0 = 0;
      uStack_ec = 0;
      uStack_e8 = 0;
      uStack_e4 = 0;
      uStack_e0 = 0;
      uStack_dc = 0;
      uStack_d8 = 0;
      uStack_28 = 0x20;
      miwear_sar_fsm_send_confirm_cb(param_1,&uStack_f4,0x20);
      FUN_0c068350(param_2,*param_3,0x2c7bb614,&uStack_d4,uStack_24,abStack_3c,&uStack_c0,&uStack_f4
                  );
      uVar1 = func_0x0c434888(param_2);
      *param_3 = uVar1;
      iStack_20 = 0;
    }
    else {
      FUN_0c4e4dc0(_FUN_0c4e0ce4,_miwear_sar_fsm_execute,0x2c7bb49d,0x2c7bc368,0x55,_FUN_0c4e0ce8);
    }
  }
  else {
    FUN_0c4e4dc0(_FUN_0c4e0ce4,_miwear_sar_fsm_execute,0x2c7bb49d,0x2c7bc368,0x4a,_FUN_0c4e0cd8);
  }
  return iStack_20;
}


