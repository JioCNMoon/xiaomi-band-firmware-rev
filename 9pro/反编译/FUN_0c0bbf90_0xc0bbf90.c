// FUN_0c0bbf90 @ 0xc0bbf90  (thumb)

int FUN_0c0bbf90(int param_1,undefined4 param_2,uint *param_3,undefined4 param_4,undefined4 param_5,
                undefined1 param_6)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_2c [16];
  
  iVar1 = view_sport_history_update_index(param_6);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (uint)*(byte *)(iVar1 + 5);
  }
  *param_3 = uVar2;
  FUN_0c0a616c(auStack_2c);
  iVar1 = FUN_0c0a6c00(auStack_2c,iVar1,0);
  if ((((iVar1 == 0) && (iVar1 = _lv_disp_get_refr_timer(auStack_2c), iVar1 == 0)) &&
      (iVar1 = FUN_0c0a9078(auStack_2c,*(int *)(param_1 + 0x40) + 0x32c,0x40), iVar1 == 0)) &&
     (iVar1 = FUN_0c0a9078(auStack_2c,param_4,param_5), iVar1 == 0)) {
    iVar1 = lv_freetype_init(auStack_2c,param_2);
  }
  FUN_0c0a6b70(auStack_2c);
  if (iVar1 != 0) {
    FUN_0c0aa374(param_1,2,0x50);
  }
  return iVar1;
}


