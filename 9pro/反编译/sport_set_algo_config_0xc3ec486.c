// sport_set_algo_config @ 0xc3ec486  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sport_set_algo_config(uint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  undefined4 unaff_r8;
  
  if (SBORROW4(unaff_r4,0x74)) {
    unaff_r6 = (uint)param_1 >> 0x11;
    unaff_r4 = 0xc3ec524;
  }
  else {
    *param_1 = unaff_r6;
    param_1[1] = unaff_r7;
    FUN_0c468880();
    FUN_0c0ffd16();
    FUN_0c10889c();
    FUN_0c10889c();
    ctrl_find_widget_by_id();
    FUN_0c1097be();
    FUN_0c0ffd16();
    FUN_0c468880();
    FUN_0c0ffd16();
    FUN_0c10889c();
    FUN_0c10889c();
    ctrl_find_widget_by_id();
    FUN_0c1097be();
    FUN_0c0ffd16();
    FUN_0c468880();
    FUN_0c0ffd16();
    FUN_0c10889c();
    FUN_0c10889c();
    ctrl_find_widget_by_id();
    FUN_0c1097be();
    FUN_0c0ffd16();
    FUN_0c468880();
    FUN_0c0ffd16();
    FUN_0c10889c();
    FUN_0c10889c();
    ctrl_find_widget_by_id();
    FUN_0c1097be();
    FUN_0c0ffd16();
    FUN_0c468880();
    FUN_0c0ffd16();
    FUN_0c10889c();
    FUN_0c10889c();
    ctrl_find_widget_by_id();
    FUN_0c1097be();
    FUN_0c0ffd16();
    FUN_0c468880();
    FUN_0c0ffd16();
    FUN_0c10889c();
    FUN_0c10889c();
    ctrl_find_widget_by_id();
    FUN_0c1097be();
    FUN_0c0ffd16();
    FUN_0c108770();
    FUN_0c10979e();
    unaff_r5 = FUN_0c06756c();
    if (unaff_r5 == 0) {
      FUN_0c06b0e8(3,0x2c6a911d,uRam0c3ec3e0,_FUN_0c3ec3dc);
      return 0;
    }
  }
  iVar1 = func_0x0c434888();
  do {
    if (iVar1 == 0) {
LAB_0c3ec4ac:
      FUN_0c06b0e8(6,0x2c75a43a,0x2c75a462,_FUN_0c3ec5ec);
      update_bar_color(unaff_r4,unaff_r5);
      FUN_0c10979e(unaff_r4,0x2c75a454);
      FUN_0c10ad04(unaff_r4);
      FUN_0c10887c(unaff_r4,0x2c64c854);
      FUN_0c10889c(unaff_r4,0xffffffff,0x2c6848d9);
      uVar2 = FUN_0c0fff38(unaff_r4,0xffffffff,0);
      *(undefined4 *)(unaff_r7 + 4) = uVar2;
      iVar1 = func_0x0c434888();
      iVar3 = func_0x0c434888(unaff_r6);
      uVar2 = FUN_0c071170(iVar3 + iVar1 + 2);
      FUN_0c0669b4(uVar2,*(undefined4 *)(unaff_r7 + 4));
      FUN_0c0665b6(uVar2,0x2c79ba32);
      FUN_0c0665b6(uVar2,unaff_r5);
      FUN_0c0665b6(uVar2,0x2c75a460);
      FUN_0c0ffd16(unaff_r4,0xfffffffe);
      update_bar_color(unaff_r4,uVar2);
      FUN_0c1097be(unaff_r4,0xfffffffe,0x2c6848d9);
      FUN_0c0ffd16(unaff_r4,0xfffffffe);
      FUN_0c070790(unaff_r5);
      FUN_0c070790(uVar2);
      *(undefined **)(*(int *)(unaff_r4 + 0x10) + 0x9c) = &UNK_0c46a5f5;
      puVar4 = (undefined4 *)FUN_0c3e4a5c(unaff_r4);
      *puVar4 = unaff_r8;
      FUN_0c10ad04(unaff_r4);
      ctrl_find_widget_by_id(unaff_r4,&UNK_0c46bfd5,0);
      uVar2 = FUN_0c0ffd04(unaff_r4);
      iVar1 = FUN_0c100138(unaff_r4,unaff_r6,0);
      if (iVar1 != 0) {
        FUN_0c108702(unaff_r4,0x2c75a466,unaff_r6);
        FUN_0c0ffd9e(unaff_r4,1);
        item_label_update(unaff_r4);
        return 0;
      }
      iVar1 = FUN_0c109dcc(unaff_r4,0,0,uVar2);
      FUN_0c0ffd9e(unaff_r4,uVar2,0xffffffff);
      FUN_0c0ffd16(unaff_r4,0xfffffffe);
      if (iVar1 != 0) {
        loader_get_theme_color_group_table(unaff_r4);
      }
      FUN_0c108770(unaff_r4,1);
      return 1;
    }
    if (*(char *)(unaff_r5 + iVar1) == '/') {
      *(undefined1 *)(unaff_r5 + iVar1 + 1) = 0;
      goto LAB_0c3ec4ac;
    }
    iVar1 = iVar1 + -1;
  } while( true );
}


