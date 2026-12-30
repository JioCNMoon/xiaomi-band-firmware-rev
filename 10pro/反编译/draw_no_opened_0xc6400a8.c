// draw_no_opened @ 0xc6400a8  (thumb)

void draw_no_opened(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = async_complete_screen_state_change(1,0x5001);
  if (iVar1 != 0) {
    iVar2 = FUN_0c17f9e4(0x2cc4e198,0x2cc97100);
    if (iVar2 != 0) {
      uVar3 = FUN_0c12afd0(iVar1,1,0x5000,iVar2);
      FUN_0c130d20(0,0x2cc0fde8,0x2cc4e198,uVar3);
      guesture_roll_first_setting(iVar2);
      FUN_0c130d20(0,0x2ccbbf4c,iVar1);
    }
    aod_alarm_cb(iVar1);
  }
  FUN_0c145e54(&UNK_0c6ffded,0);
  return;
}


