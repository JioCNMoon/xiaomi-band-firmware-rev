// FUN_0c2d9408 @ 0xc2d9408  (thumb)

void FUN_0c2d9408(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short *unaff_r6;
  undefined4 *unaff_r8;
  
  uVar1 = FUN_0c1debbc();
  close_audio_opus();
  uVar2 = async_cb();
  FUN_0c1c303a(uVar1,uVar2,0);
  FUN_0c1c304a(uVar1,0x99,0);
  get_connect_state(uVar1,0);
  FUN_0c1b913a(uVar1,0x130);
  FUN_0c1c308a(uVar1,1,0);
  FUN_0c1bafe2(uVar1,2,0,0xc);
  vibrate_custom_timer_cb(uVar1,0x200d0364);
  uVar2 = FUN_0c1debbc(*unaff_r8);
  close_audio_opus();
  uVar3 = async_cb();
  FUN_0c1c303a(uVar2,uVar3,0);
  FUN_0c1c304a(uVar2,0xff,0);
  get_connect_state(uVar2,0);
  FUN_0c1b913a(uVar2,0x130);
  FUN_0c1c308a(uVar2,1,0);
  vibrate_custom_timer_cb(uVar2,0x2c6e304e);
  watch_sport_swim_outdoor(uVar2,uVar1,0xe,0);
  FUN_0c2d85e8(*unaff_r8);
  switch(*unaff_r6) {
  case 0x112:
    FUN_0c3c95d8(2,0);
    goto LAB_0c2d94e0;
  case 0x113:
  case 0x117:
    uVar1 = 2;
    break;
  case 0x114:
    uVar1 = 3;
    break;
  case 0x115:
    uVar1 = 1;
    break;
  case 0x116:
    uVar1 = 0;
    break;
  default:
    goto LAB_0c2d94e0;
  }
  FUN_0c47b924(uVar1);
LAB_0c2d94e0:
  if (*unaff_r6 == 0x113) {
    uRam200d0648 = 0x15;
    uRam200d064c = 0;
    FUN_0c428df0();
  }
  return;
}


