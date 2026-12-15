// miwear_media_session_player_control @ 0xc6eed89  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_media_session_player_control
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined8 uVar2;
  
  if (*(char *)(param_1 + 0x3c) != '\0') {
    uVar2 = func_0x0c6ee788();
    param_2 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar1 = (int)uVar2;
    param_3 = extraout_r2_00;
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 100))(iVar1,0);
      param_2 = extraout_r1_00;
      param_3 = extraout_r2_01;
    }
    *(undefined1 *)(param_1 + 0x3c) = 0;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    func_0x0c8f7404();
    *(undefined4 *)(param_1 + 0x40) = 0;
    param_2 = extraout_r1;
    param_3 = extraout_r2;
  }
                    /* WARNING: Could not recover jumptable at 0x0c5973e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c5973ec)(param_1 + 0x1c,param_2,param_3,param_4);
  return;
}


