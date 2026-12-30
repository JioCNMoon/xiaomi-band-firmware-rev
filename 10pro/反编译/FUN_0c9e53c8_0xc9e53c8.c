// FUN_0c9e53c8 @ 0xc9e53c8  (thumb)

undefined4 FUN_0c9e53c8(undefined4 param_1,byte param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  short *psVar2;
  undefined4 uVar3;
  int iStack_f8;
  short *psStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined1 auStack_cc [2];
  undefined4 uStack_ca;
  undefined1 *puStack_c4;
  
  func_0x0ca00c08(auStack_cc,0,0xa4);
  iVar1 = func_0x0ca00c88(param_1);
  psVar2 = (short *)async_complete_screen_state_change(1,iVar1 + 3);
  if (psVar2 == (short *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    auStack_cc[0] = 0x17;
    uStack_ca = 0x10019;
    *(char *)(psVar2 + 1) = (char)iVar1;
    *psVar2 = (short)iVar1 + 1;
    psStack_f4 = (short *)0x0;
    uStack_f0 = 0;
    iStack_f8 = (uint)param_2 << 0x10;
    uStack_ec = 0;
    puStack_c4 = (undefined1 *)&iStack_f8;
    func_0x0ca01220((int)psVar2 + 3,param_1,iVar1);
    puStack_dc = auStack_cc;
    uStack_d8 = 0;
    uStack_d4 = 0;
    uStack_e4 = 1;
    uStack_e0 = 1;
    uStack_d0 = 0;
    uStack_ec = CONCAT22(uStack_ec._2_2_,6);
    psStack_f4 = psVar2;
    uStack_e8 = param_1;
    FUN_0c9e4d60(&uStack_e4,1,param_3,param_4);
    aod_alarm_cb(psVar2);
    uVar3 = 0;
  }
  return uVar3;
}


