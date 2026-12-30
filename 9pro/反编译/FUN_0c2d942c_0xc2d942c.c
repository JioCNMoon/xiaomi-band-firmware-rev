// FUN_0c2d942c @ 0xc2d942c  (thumb)

void FUN_0c2d942c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  short *unaff_r6;
  undefined4 *unaff_r8;
  
  get_connect_state();
  FUN_0c1b913a();
  FUN_0c1c308a();
  FUN_0c1bafe2();
  vibrate_custom_timer_cb();
  uVar1 = FUN_0c1debbc(*unaff_r8);
  close_audio_opus();
  uVar2 = async_cb();
  FUN_0c1c303a(uVar1,uVar2,0);
  FUN_0c1c304a(uVar1,0xff,0);
  get_connect_state(uVar1,0);
  FUN_0c1b913a(uVar1,0x130);
  FUN_0c1c308a(uVar1,1,0);
  vibrate_custom_timer_cb(uVar1,0x2c6e304e);
  watch_sport_swim_outdoor(uVar1);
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


