// FUN_0c29af60 @ 0xc29af60  (thumb)

void FUN_0c29af60(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  uVar1 = FUN_0c1deba0();
  ingore_call_or_msg(uVar1,*(undefined4 *)(param_2 * 8 + 0x2c6cf904));
  uVar2 = FUN_0c1debbc(param_1);
  FUN_0c2eee14(uVar2,0x200c90b8,0xff,0);
  FUN_0c1b913a(uVar2,0x110);
  get_connect_state(uVar2,3);
  uVar3 = FUN_0c0645e0(*(undefined4 *)(param_2 * 8 + 0x2c6cf908));
  vibrate_custom_timer_cb(uVar2,uVar3);
  iVar4 = watch_stress(param_1,0);
  iVar5 = (int)(short)((short)(param_2 << 3) * 8 + (short)param_2 * -6 + 0x84);
  if (iVar4 == 1) {
    FUN_0c1bafe2(uVar1,3,0xffffffea,iVar5);
    uVar3 = 0x11;
    uVar6 = 0xfffffff6;
  }
  else {
    FUN_0c1bafe2(uVar1,1,0x16,iVar5);
    uVar3 = 0x14;
    uVar6 = 10;
  }
  watch_sport_swim_outdoor(uVar2,uVar1,uVar3,uVar6,0);
  return;
}


