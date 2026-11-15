// app_widget_layout_cpy_dsc_to_dest @ 0xc10b660  (thumb)

undefined4 app_widget_layout_cpy_dsc_to_dest(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iStack_88;
  undefined1 auStack_84 [4];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 uStack_60;
  undefined1 uStack_5f;
  undefined1 uStack_5e;
  undefined1 uStack_5d;
  undefined2 uStack_5c;
  undefined2 uStack_5a;
  undefined1 auStack_58 [68];
  
  uVar1 = on_create(param_1,&iStack_88);
  uVar2 = FUN_0c0fffb8(param_1,iStack_88 + 2,0x2c64c2b0,0);
  parse_uorb(param_1,uVar1,3);
  iVar5 = iStack_88 + 1;
  iVar3 = FUN_0c0ffea4(param_1);
  if (iVar3 == 6) {
    uVar2 = tail_add_content(param_1,0x2c6e9747,uVar2);
    FUN_0c0ffe22(param_1,iStack_88 + 1);
    FUN_0c0ffc58(param_1,uVar1,1);
  }
  else {
    uVar4 = calculate_whether_have_fes(param_1,iVar5);
    iVar3 = func_0x0c0f7e52(uVar1,uVar4,auStack_84);
    if (iVar3 == 0) {
      FUN_0c106ea8(param_1);
      return 1;
    }
  }
  iVar3 = func_0x0c0fa728(uVar1,uVar2,auStack_84);
  if (iVar3 != 0) {
    FUN_0c109120(param_1,0);
    iVar3 = func_0x0c0667a4(uVar2,0x53);
    if (iVar3 != 0) {
      timer_screen_release(param_1,uStack_74,uStack_70);
      control_btn_click_handler(param_1,0xfffffffe,0x2c74651a);
      timer_show_main_page(param_1,0x2c64c2c7,auStack_58);
      widget_enable(param_1,0x2c64c2d5,uStack_68);
      widget_enable(param_1,0x2c64c2d1,uStack_64);
      timer_show_main_page(param_1,0x2c64c307,uStack_78);
    }
    iVar3 = func_0x0c0667a4(uVar2,0x6c);
    if (iVar3 != 0) {
      widget_enable(param_1,0x2c64c2e1,uStack_6c);
    }
    iVar3 = func_0x0c0667a4(uVar2,0x75);
    if (iVar3 != 0) {
      widget_enable(param_1,0x2c64c2ed,uStack_60);
      widget_enable(param_1,0x2c64c2f2,uStack_5f);
      uVar4 = on_signal(param_1,uStack_5e);
      control_btn_click_handler(uVar4,0xfffffffe,0x2c64c2fa);
    }
    iVar3 = func_0x0c0667a4(uVar2,0x6e);
    if (iVar3 != 0) {
      timer_show_main_page(param_1,0x2c661ff0,uStack_80);
      timer_show_main_page(param_1,0x2c64c303,uStack_7c);
    }
    iVar3 = func_0x0c0667a4(uVar2,0x72);
    if (iVar3 != 0) {
      widget_enable(param_1,0x2c64c30c,uStack_5c);
      widget_enable(param_1,0x2c64c316,uStack_5a);
    }
    iVar3 = func_0x0c0667a4(uVar2,0x74);
    if (iVar3 != 0) {
      uVar4 = on_signal(param_1,uStack_5d);
      control_btn_click_handler(uVar4,0xfffffffe,0x2c64c320);
    }
    iVar3 = func_0x0c0667a4(uVar2,0x4c);
    if (iVar3 != 0) {
      FUN_0c109c12(param_1,uVar1,0x2c64c32b);
    }
    iVar3 = func_0x0c0667a4(uVar2,0x66);
    if (iVar3 != 0) {
      FUN_0c109c12(param_1,uVar1,0x2c64c337);
    }
    return 1;
  }
  uVar1 = on_destroy(param_1,iStack_88 + 2,0x2c64c2b8);
  return uVar1;
}


