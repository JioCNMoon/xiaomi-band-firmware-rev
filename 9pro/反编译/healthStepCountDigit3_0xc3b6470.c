// healthStepCountDigit3 @ 0xc3b6470  (thumb)

undefined4
healthStepCountDigit3(undefined4 param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  bool in_ZR;
  bool in_CY;
  undefined4 uStack_5c;
  undefined *puStack_58;
  undefined *puStack_4c;
  code *pcStack_44;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (!in_CY || in_ZR) {
    uVar1 = FUN_0c06b0e8(3,0x2c6eb37e,0x2c6d86f8,uRam0c3b6474);
    return uVar1;
  }
  *unaff_r6 = param_2;
  unaff_r6[1] = param_3;
  unaff_r6[2] = param_4;
  unaff_r6[3] = unaff_r4;
  unaff_r6[4] = unaff_r7;
  *(undefined2 *)(unaff_r7 + 0x36) = 10;
  if (unaff_r6 != (undefined4 *)0xffffffec) {
    FUN_0c1d9218(&uStack_5c);
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_5c = 10;
    puStack_58 = &UNK_0c432bd5;
    puStack_4c = &UNK_0c432bdb;
    pcStack_44 = param_2;
    uVar1 = healthStepCountDigit2();
    if (param_2 != (code *)0x0) {
      uVar1 = (*param_2)(&uStack_5c);
    }
    return uVar1;
  }
  uVar1 = FUN_0c1bef90(0x2c74d2dc);
  pag_main_anim_state_changed_cb();
  return uVar1;
}


