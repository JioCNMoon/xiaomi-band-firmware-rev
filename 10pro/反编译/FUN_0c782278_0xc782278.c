// FUN_0c782278 @ 0xc782278  (thumb)

undefined4 FUN_0c782278(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (iRam2013c490 == 0) {
    iVar1 = async_complete_screen_state_change(1,0x198);
    iRam2013c490 = iVar1;
    uVar2 = FUN_0c21e814();
    *(undefined4 *)(iVar1 + 4) = uVar2;
    iVar1 = iRam2013c490;
    uVar2 = async_complete_screen_state_change(1,0xa0);
    *(undefined4 *)(iVar1 + 8) = uVar2;
    *(undefined4 *)(iVar1 + 0xc) = param_1;
    FUN_0c130d20(3,0x2cc84770,0x2cda0be8,199,*(undefined4 *)(iVar1 + 4));
    message_loading(*(undefined4 *)(iRam2013c490 + 4));
    iVar1 = iRam2013c490;
    uVar2 = *(undefined4 *)(iRam2013c490 + 4);
    if (*(int *)(iRam2013c490 + 0x194) == 0) {
      uVar3 = async_complete_screen_state_change(1,0x80);
      *(undefined4 *)(iVar1 + 0x194) = uVar3;
      FUN_0c21fba0(uVar2);
      FUN_0c21fc24(*(undefined4 *)(iRam2013c490 + 0x194),&UNK_0c842609,0xf);
      uVar2 = *(undefined4 *)(iRam2013c490 + 4);
    }
    uVar3 = report_screen_on_count_power_event(0x40);
    FUN_0c2212ac(uVar2,uVar3,&UNK_0c842109,&UNK_0c842125);
    uVar2 = 0;
  }
  else {
    FUN_0c130d20(3,0x2cc8473c,0x2cda0be8,0xbe);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


