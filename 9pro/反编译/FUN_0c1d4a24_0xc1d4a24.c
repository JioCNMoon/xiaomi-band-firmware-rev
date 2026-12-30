// FUN_0c1d4a24 @ 0xc1d4a24  (thumb)

void FUN_0c1d4a24(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  
  iVar6 = *param_1;
  if (*(ushort *)(iVar6 + 0x34) == param_4) {
    return;
  }
  iVar1 = FUN_0c1d8e28(iVar6);
  if (iVar1 == 0) {
    return;
  }
  iVar2 = func_0x0c434c78(iVar1,0x2c682ac4);
  if (iVar2 == 0) {
    uVar3 = 0x2c683044;
    *(undefined1 *)(iVar6 + 0x3c) = 0;
LAB_0c1d4a48:
    FUN_0c1d94bc(iVar6,uVar3);
    FUN_0c1d4978(iVar6);
    return;
  }
  iVar2 = func_0x0c434c78(iVar1,0x2c682ac8);
  if (iVar2 == 0) {
    uVar3 = 0x2c6831f8;
    *(undefined1 *)(iVar6 + 0x3c) = 1;
    goto LAB_0c1d4a48;
  }
  iVar2 = func_0x0c434c78(iVar1,0x2c682acc);
  if (iVar2 == 0) {
    uVar3 = 0x2c683148;
    *(undefined1 *)(iVar6 + 0x3c) = 2;
    goto LAB_0c1d4a48;
  }
  iVar2 = func_0x0c434c78(iVar1,0x2c682acf);
  if ((iVar2 == 0) || (iVar2 = func_0x0c434c78(iVar1,0x2c682ad3), iVar2 == 0)) {
    iVar1 = FUN_0c1c0ad4(iVar6,0x21,0);
    if (iVar1 != 1) {
      return;
    }
    iVar6 = *(int *)(iVar6 + 0x38);
    if (iVar6 == 0) {
      return;
    }
    uVar3 = 0x21;
    goto LAB_0c1d4aa0;
  }
  iVar2 = func_0x0c434c78(iVar1,0x2c682ad7);
  if (iVar2 == 0) {
    iVar1 = FUN_0c1c0ad4(iVar6,0x20);
    if (iVar1 != 1) {
      return;
    }
    iVar6 = *(int *)(iVar6 + 0x38);
    if (iVar6 == 0) {
      return;
    }
  }
  else {
    if (*(int *)(iVar6 + 0x38) == 0) {
      return;
    }
    iVar2 = func_0x0c434c78(iVar1,0x2c682adb,iVar2);
    if ((iVar2 != 0) && (iVar2 = func_0x0c434c78(iVar1,0x2c682ae1), iVar2 != 0)) {
      iVar2 = func_0x0c434c78(iVar1,0x2c6826a9);
      if (iVar2 == 0) {
        notifications_mass_data_page_handle(*(undefined4 *)(iVar6 + 0x38));
        return;
      }
      iVar2 = func_0x0c434c78(iVar1,0x2c6826ad);
      if (iVar2 == 0) {
        iVar6 = *(int *)(iVar6 + 0x38);
        uVar4 = *(int *)(iVar6 + 0x44) + 1;
        goto LAB_0c1d4b28;
      }
      iVar2 = func_0x0c434c78(iVar1,0x2c682ae5);
      if (iVar2 == 0) {
        factory_set_mode_cb(*(undefined4 *)(iVar6 + 0x38));
        return;
      }
      iVar2 = func_0x0c434c78(iVar1,0x2c682ae9);
      if (iVar2 != 0) {
        FUN_0c1e40f8(*(undefined4 *)(iVar6 + 0x38),iVar1);
        return;
      }
      iVar1 = *(int *)(iVar6 + 0x38);
      if ((int)((uint)*(byte *)(iVar1 + 0x60) << 0x1d) < 0) {
        pcVar5 = *(char **)(iVar1 + 0x2c);
      }
      else {
        pcVar5 = *(char **)(*(int *)(iVar1 + 0x24) + 0x24);
      }
      uVar4 = *(uint *)(iVar1 + 0x44) & 0xffff;
      if (*pcVar5 == '-') {
        save_app_icon_file_bin(iVar1,1);
        factory_set_mode_cb(*(undefined4 *)(iVar6 + 0x38));
        uVar3 = 0x2b;
LAB_0c1d4b72:
        add_obj_event(*(undefined4 *)(iVar6 + 0x38),uVar3);
      }
      else {
        if (*pcVar5 == '+') {
          save_app_icon_file_bin(iVar1,1);
          factory_set_mode_cb(*(undefined4 *)(iVar6 + 0x38));
          uVar3 = 0x2d;
          goto LAB_0c1d4b72;
        }
        save_app_icon_file_bin(iVar1,0);
        add_obj_event(*(undefined4 *)(iVar6 + 0x38),0x2d);
        uVar4 = uVar4 + 1;
      }
      iVar6 = *(int *)(iVar6 + 0x38);
LAB_0c1d4b28:
      save_app_icon_file_bin(iVar6,uVar4);
      return;
    }
    add_obj_event(*(undefined4 *)(iVar6 + 0x38),10);
    iVar6 = *(int *)(iVar6 + 0x38);
    if (-1 < (int)((uint)*(byte *)(iVar6 + 0x60) << 0x1c)) {
      return;
    }
  }
  uVar3 = 0x20;
LAB_0c1d4aa0:
  FUN_0c1c0ad4(iVar6,uVar3,0);
  return;
}


