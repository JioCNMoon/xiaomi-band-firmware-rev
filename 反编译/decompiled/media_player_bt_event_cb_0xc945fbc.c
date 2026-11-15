/* media_player_bt_event_cb @ 0xc945fbc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void media_player_bt_event_cb(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  
  *param_1 = _DAT_0c945fd0;
  uVar1 = *(undefined4 *)(unaff_r4 + 8);
  uVar2 = *(undefined4 *)(unaff_r4 + 0xc);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x10);
  param_1[1] = *(undefined4 *)(unaff_r4 + 4);
  param_1[2] = uVar1;
  param_1[3] = uVar2;
  param_1[4] = uVar3;
  return;
}

