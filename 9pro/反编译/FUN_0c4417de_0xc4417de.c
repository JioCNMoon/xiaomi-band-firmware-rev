// FUN_0c4417de @ 0xc4417de  (thumb)

int FUN_0c4417de(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  int iVar3;
  int iStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  byte bStack_5c;
  undefined1 uStack_5b;
  undefined2 uStack_5a;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_4c;
  int iStack_48;
  undefined1 auStack_34 [20];
  
  func_0x0c4349c0(&iStack_78,0,0x58);
  bStack_5c = (byte)((param_5 << 0x1e) >> 0x1f);
  if ((param_5 & 1) == 0) {
    uStack_58 = 1;
  }
  else {
    uStack_58 = 0xd4;
  }
  uStack_5a = 0;
  uStack_5b = (undefined1)(param_5 & 1);
  iStack_78 = param_1;
  FUN_0c14adb0(param_1,&iStack_74);
  func_0x0c4349c0(auStack_34,0,0x14);
  iVar1 = click_btn_event_cb(&iStack_78,extraout_r1,param_3,param_4);
  if (iVar1 == 0) {
    iVar1 = *(int *)(iStack_78 + 0x18);
    iStack_90 = iStack_74;
    iStack_8c = iStack_70;
    uStack_88 = uStack_6c;
    uStack_84 = uStack_68;
    uStack_80 = uStack_64;
    uStack_7c = uStack_60;
    FUN_0c14adb0(iStack_78,&iStack_74);
    if (bStack_5c == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0x41;
    }
    load_slot_position_from_file(&iStack_74,uVar2);
    FUN_0c14bbce(&iStack_74,iStack_48);
    for (iVar3 = 0; iVar3 < iStack_48; iVar3 = iVar3 + 1) {
      FUN_0c16a6ec(&iStack_78,
                   *(undefined4 *)(*(int *)(iVar1 + 0x38) + *(int *)(iStack_4c + iVar3 * 4) * 4));
    }
    iVar1 = FUN_0c180d28(&iStack_90,iStack_8c + iStack_70);
    if (iVar1 == 0) {
      func_0x0c434b28(iStack_90 + iStack_70,iStack_90,iStack_8c);
      func_0x0c4349f0(iStack_90,iStack_74,iStack_70);
      iStack_8c = iStack_8c + iStack_70;
      resource_manager_get_cur_theme_color_group_count(&iStack_74);
      iStack_74 = iStack_90;
      iStack_70 = iStack_8c;
      uStack_6c = uStack_88;
      uStack_68 = uStack_84;
      uStack_64 = uStack_80;
      uStack_60 = uStack_7c;
      active_alipay_page(param_1,auStack_34);
      FUN_0c14ad84(param_1,uStack_54);
      FUN_0c14ad84(param_1,iStack_4c);
      *param_2 = iStack_70;
      return iStack_74;
    }
    resource_manager_get_cur_theme_color_group_count(&iStack_90);
  }
  active_alipay_page(param_1,auStack_34);
  FUN_0c14ad84(param_1,uStack_54);
  FUN_0c14ad84(param_1,iStack_4c);
  resource_manager_get_cur_theme_color_group_count(&iStack_74);
  *param_2 = 0;
  return 0;
}


