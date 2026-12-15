// miwear_media_session_player_control_2 @ 0xc6eed88  (thumb)

void miwear_media_session_player_control_2
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined8 uVar2;
  
  if (*(char *)(param_1 + 0x3c) != '\0') {
    uVar2 = FUN_0c6ee788();
    param_2 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar1 = (int)uVar2;
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 100))(iVar1,0);
      param_2 = extraout_r1_00;
    }
    *(undefined1 *)(param_1 + 0x3c) = 0;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_0c8f7404();
    *(undefined4 *)(param_1 + 0x40) = 0;
    param_2 = extraout_r1;
  }
  (*(code *)0x1c0654a9)(param_1 + 0x1c,param_2,param_3,param_4);
  return;
}


