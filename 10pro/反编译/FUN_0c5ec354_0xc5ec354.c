// FUN_0c5ec354 @ 0xc5ec354  (thumb)

undefined4 FUN_0c5ec354(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uStack_174;
  undefined1 uStack_170;
  undefined2 uStack_168;
  int iStack_cc;
  undefined1 *puStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  undefined1 auStack_b8 [4];
  undefined4 uStack_b4;
  undefined1 uStack_b0;
  undefined2 *puStack_ac;
  
  iStack_c0 = param_2;
  FUN_0c130d20(6,0x2cbfa5d4,0x2cbfa23c,0x2cd43cdc);
  func_0x0c4c8980(&uStack_b4,0,0xa4);
  uStack_b4 = 0x1b0019;
  uStack_b0 = 2;
  puStack_ac = (undefined2 *)report_screen_on_count_power_event(param_2 + 4);
  if (puStack_ac != (undefined2 *)0x0) {
    *puStack_ac = (short)param_2;
    func_0x0c4c8db0(puStack_ac + 1,param_1,param_2);
    FUN_0c9e52dc(&uStack_b4,0);
    aod_alarm_cb(puStack_ac);
    return 0;
  }
  uVar1 = 0xc5ec3b7;
  FUN_0c124180(0x2cbfa5e8,0x4f,0);
  iStack_cc = param_2 + -0xdc;
  puStack_c8 = auStack_b8;
  uStack_c4 = uVar1;
  FUN_0c130d20(6,0x2cba3c70,0x2cbfa23c,0x2cd43cc4);
  func_0x0c4c8980(&uStack_174,0,0xa4);
  uStack_174 = 0x1b0019;
  uStack_170 = 3;
  uStack_168 = 0x201;
  FUN_0c9e52dc(&uStack_174,0);
  return 0;
}


