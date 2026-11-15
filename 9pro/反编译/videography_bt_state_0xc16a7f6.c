// videography_bt_state @ 0xc16a7f6  (thumb)

undefined4
videography_bt_state(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c14bbf4(param_2,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),param_4,
                       param_4);
  if (iVar1 < 0) {
    uVar2 = media_main_sport_on_create(param_1);
  }
  else {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + iVar1;
    uVar2 = 0;
  }
  return uVar2;
}


