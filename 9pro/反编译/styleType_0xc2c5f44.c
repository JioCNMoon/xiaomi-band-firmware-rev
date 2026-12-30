// styleType @ 0xc2c5f44  (thumb)

void styleType(void)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r4;
  undefined4 uVar3;
  int iVar4;
  
  FUN_0c1b913a(*(undefined4 *)(*unaff_r4 + 0x28),0x130);
  uVar3 = *(undefined4 *)(*unaff_r4 + 0x28);
  uVar1 = FUN_0c0645e0(0x2c6da490);
  vibrate_custom_timer_cb(uVar3,uVar1);
  watch_sport_swim_outdoor
            (*(undefined4 *)(*unaff_r4 + 0x28),*(undefined4 *)(*unaff_r4 + 0x24),0xe,0);
  iVar4 = *unaff_r4;
  uVar1 = FUN_0c1debbc();
  iVar2 = *unaff_r4;
  *(undefined4 *)(iVar4 + 0x2c) = uVar1;
  uVar3 = *(undefined4 *)(iVar2 + 0x2c);
  uVar1 = FUN_0c2f3b20(0x200ca520);
  FUN_0c1c305a(uVar3,uVar1,0);
  FUN_0c1c303a(*(undefined4 *)(*unaff_r4 + 0x2c),0xffe5e5e5,0);
  get_connect_state(*(undefined4 *)(*unaff_r4 + 0x2c),0);
  FUN_0c1b913a(*(undefined4 *)(*unaff_r4 + 0x2c),0x130);
  uVar3 = *(undefined4 *)(*unaff_r4 + 0x2c);
  uVar1 = FUN_0c0645e0(0x2c6d52b7);
  vibrate_custom_timer_cb(uVar3,uVar1);
  watch_sport_swim_outdoor
            (*(undefined4 *)(*unaff_r4 + 0x2c),*(undefined4 *)(*unaff_r4 + 0x28),0xe,0);
  return;
}


