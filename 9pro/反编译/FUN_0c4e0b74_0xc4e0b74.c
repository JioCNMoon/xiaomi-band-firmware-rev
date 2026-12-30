// FUN_0c4e0b74 @ 0xc4e0b74  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c4e0b74(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r6;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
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
  undefined1 auStack_108 [124];
  undefined4 uStack_8c;
  byte abStack_88 [20];
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  uint uStack_68;
  undefined4 *puStack_5c;
  
  *param_4 = param_3;
  param_4[1] = unaff_r4;
  param_4[2] = unaff_r6;
  puStack_5c = param_4 + 3;
  abStack_88[0] = 0;
  abStack_88[1] = 0;
  abStack_88[2] = 0;
  abStack_88[3] = 0;
  abStack_88[4] = 0;
  abStack_88[5] = 0;
  abStack_88[6] = 0;
  abStack_88[7] = 0;
  abStack_88[8] = 0;
  abStack_88[9] = 0;
  abStack_88[10] = 0;
  abStack_88[0xb] = 0;
  abStack_88[0xc] = 0;
  abStack_88[0xd] = 0;
  abStack_88[0xe] = 0;
  abStack_88[0xf] = 0;
  abStack_88[0x10] = 0;
  abStack_88[0x11] = 0;
  uStack_8c = 0x12;
  iStack_6c = FUN_0c4e47ac(abStack_88,&uStack_8c);
  if (iStack_6c == 0) {
    for (uStack_68 = 0; uStack_68 < 0x12; uStack_68 = uStack_68 + 1) {
      if ((0x60 < abStack_88[uStack_68]) && (abStack_88[uStack_68] < 0x7b)) {
        abStack_88[uStack_68] = abStack_88[uStack_68] - 0x20;
      }
    }
    uStack_10c = 0;
    func_0x0c4349c0(auStack_108,0,0x7c);
    uStack_110 = 0x80;
    FUN_0c4e4c10(&uStack_10c,&uStack_110);
    uStack_120 = 0;
    uStack_11c = 0;
    uStack_118 = 0;
    uStack_114 = 0;
    iStack_6c = FUN_0c4e0a98(&uStack_120);
    if (iStack_6c == 0) {
      uStack_70 = 2;
      uStack_140 = 0;
      uStack_13c = 0;
      uStack_138 = 0;
      uStack_134 = 0;
      uStack_130 = 0;
      uStack_12c = 0;
      uStack_128 = 0;
      uStack_124 = 0;
      uStack_74 = 0x20;
      miwear_sar_fsm_send_confirm_cb(param_1,&uStack_140,0x20);
      FUN_0c068350(param_2,*param_3,0x2c7bb614,&uStack_120,uStack_70,abStack_88,&uStack_10c,
                   &uStack_140);
      uVar1 = func_0x0c434888(param_2);
      *param_3 = uVar1;
      iStack_6c = 0;
    }
    else {
      FUN_0c4e4dc0(_FUN_0c4e0ce4,_miwear_sar_fsm_execute,0x2c7bb49d,0x2c7bc368,0x55,_FUN_0c4e0ce8);
    }
  }
  else {
    FUN_0c4e4dc0(_FUN_0c4e0ce4,_miwear_sar_fsm_execute,0x2c7bb49d,0x2c7bc368,0x4a,_FUN_0c4e0cd8);
  }
  return iStack_6c;
}


