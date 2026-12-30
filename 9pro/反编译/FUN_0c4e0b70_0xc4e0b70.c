// FUN_0c4e0b70 @ 0xc4e0b70  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c4e0b70(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r6;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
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
  undefined1 auStack_114 [124];
  undefined4 uStack_98;
  byte abStack_94 [20];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  uint uStack_74;
  undefined4 *puStack_68;
  
  *param_4 = param_3;
  param_4[1] = unaff_r4;
  param_4[2] = unaff_r6;
  puStack_68 = param_4 + 3;
  abStack_94[0] = 0;
  abStack_94[1] = 0;
  abStack_94[2] = 0;
  abStack_94[3] = 0;
  abStack_94[4] = 0;
  abStack_94[5] = 0;
  abStack_94[6] = 0;
  abStack_94[7] = 0;
  abStack_94[8] = 0;
  abStack_94[9] = 0;
  abStack_94[10] = 0;
  abStack_94[0xb] = 0;
  abStack_94[0xc] = 0;
  abStack_94[0xd] = 0;
  abStack_94[0xe] = 0;
  abStack_94[0xf] = 0;
  abStack_94[0x10] = 0;
  abStack_94[0x11] = 0;
  uStack_98 = 0x12;
  iStack_78 = FUN_0c4e47ac(abStack_94,&uStack_98);
  if (iStack_78 == 0) {
    for (uStack_74 = 0; uStack_74 < 0x12; uStack_74 = uStack_74 + 1) {
      if ((0x60 < abStack_94[uStack_74]) && (abStack_94[uStack_74] < 0x7b)) {
        abStack_94[uStack_74] = abStack_94[uStack_74] - 0x20;
      }
    }
    uStack_118 = 0;
    func_0x0c4349c0(auStack_114,0,0x7c);
    uStack_11c = 0x80;
    FUN_0c4e4c10(&uStack_118,&uStack_11c);
    uStack_12c = 0;
    uStack_128 = 0;
    uStack_124 = 0;
    uStack_120 = 0;
    iStack_78 = FUN_0c4e0a98(&uStack_12c);
    if (iStack_78 == 0) {
      uStack_7c = 2;
      uStack_14c = 0;
      uStack_148 = 0;
      uStack_144 = 0;
      uStack_140 = 0;
      uStack_13c = 0;
      uStack_138 = 0;
      uStack_134 = 0;
      uStack_130 = 0;
      uStack_80 = 0x20;
      miwear_sar_fsm_send_confirm_cb(param_1,&uStack_14c,0x20);
      FUN_0c068350(param_2,*param_3,0x2c7bb614,&uStack_12c,uStack_7c,abStack_94,&uStack_118,
                   &uStack_14c);
      uVar1 = func_0x0c434888(param_2);
      *param_3 = uVar1;
      iStack_78 = 0;
    }
    else {
      FUN_0c4e4dc0(_FUN_0c4e0ce4,_miwear_sar_fsm_execute,0x2c7bb49d,0x2c7bc368,0x55,_FUN_0c4e0ce8);
    }
  }
  else {
    FUN_0c4e4dc0(_FUN_0c4e0ce4,_miwear_sar_fsm_execute,0x2c7bb49d,0x2c7bc368,0x4a,_FUN_0c4e0cd8);
  }
  return iStack_78;
}


