// FUN_0c9e5318 @ 0xc9e5318  (thumb)

undefined4
FUN_0c9e5318(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  short *psVar2;
  undefined4 uVar3;
  undefined1 uStack_f0;
  undefined1 uStack_ef;
  undefined1 uStack_ee;
  undefined4 uStack_ed;
  undefined4 uStack_e9;
  undefined4 uStack_e5;
  undefined1 uStack_e1;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined1 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined1 auStack_c4 [2];
  undefined4 uStack_c2;
  undefined1 *puStack_bc;
  
  func_0x0ca00c08(auStack_c4,0,0xa4);
  iVar1 = func_0x0ca00c88(param_1);
  psVar2 = (short *)async_complete_screen_state_change(1,iVar1 + 3);
  if (psVar2 == (short *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    *psVar2 = (short)iVar1 + 1;
    *(char *)(psVar2 + 1) = (char)iVar1;
    auStack_c4[0] = 4;
    uStack_c2 = 0x10006;
    uStack_e1 = 0;
    uStack_ed = 0;
    uStack_e9 = 0;
    uStack_e5 = 0;
    uStack_f0 = param_3;
    uStack_ef = param_4;
    uStack_ee = param_2;
    puStack_bc = &uStack_f0;
    func_0x0ca01220((int)psVar2 + 3,param_1,iVar1);
    puStack_d4 = auStack_c4;
    uStack_e5._0_3_ = CONCAT21(6,(undefined1)uStack_e5);
    uStack_d0 = 0;
    uStack_cc = 0;
    uStack_dc = 1;
    uStack_d8 = 1;
    uStack_ed._1_3_ = SUB43(psVar2,0);
    uStack_e9._0_1_ = (undefined1)((uint)psVar2 >> 0x18);
    uStack_c8 = 0;
    uStack_e0 = param_1;
    FUN_0c9e4d60(&uStack_dc,1,param_5,param_6);
    aod_alarm_cb(psVar2);
    uVar3 = 0;
  }
  return uVar3;
}


