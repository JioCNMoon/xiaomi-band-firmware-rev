// FUN_0c6488f0 @ 0xc6488f0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6488f0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int extraout_r1;
  uint unaff_r6;
  
  iRam20126584 = FUN_0c9fd990(param_1,&UNK_0c70821d,0);
  if (iRam20126584 == 0) {
    param_4 = 0x2cd4a2a0;
    FUN_0c130d20(3,0x2cc139bc,0x2cb9da58);
    draw_no_calendar();
  }
  FUN_0c9fda18(iRam20126584,&UNK_0c708151);
  iVar2 = report_screen_on_count_power_event(0x88);
  piVar1 = _FUN_0c648974;
  *_FUN_0c648974 = iVar2;
  if (iVar2 != 0) {
    FUN_0c223994(param_1,iVar2);
    FUN_0c223b84(*piVar1,&UNK_0c708105,10000,0,0);
    return;
  }
  FUN_0c124180(0x2cc13754,0x30d);
  uRam0000001a = SUB42(piVar1,0);
  *(undefined2 *)(param_4 + 0x10) = uRam0000001a;
  *(int *)((unaff_r6 >> 0x11) + 0x58) = param_1;
  *(short *)(iVar2 + 10) = (short)extraout_r1;
  *(int *)(param_4 + 0x4c) = param_1;
  uVar3 = unaff_r6 >> 0x11;
  if (param_1 < 0xd4) {
    get_protocol_version(iRam20126584,0,uVar3,extraout_r1 + -0xbc,&UNK_0c648c00,param_4,0,0);
    return;
  }
  car_ctrl_heartrate_guidance_reminder(uVar3,extraout_r1 + uVar3);
  return;
}


