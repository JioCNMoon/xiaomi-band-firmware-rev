// FUN_0c3ec208 @ 0xc3ec208  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c3ec208(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int unaff_r4;
  int unaff_r7;
  undefined4 unaff_r8;
  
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
  iVar1 = FUN_0c06756c();
  if (iVar1 == 0) {
    FUN_0c06b0e8(3,0x2c6a911d,0x2c75a462,_FUN_0c3ec3dc);
  }
  else {
    for (iVar2 = func_0x0c434888(); iVar2 != 0; iVar2 = iVar2 + -1) {
      if (*(char *)(iVar1 + iVar2) == '/') {
        *(undefined1 *)(iVar1 + iVar2 + 1) = 0;
        break;
      }
    }
    FUN_0c06b0e8(6,0x2c75a43a,0x2c75a462,_FUN_0c3ec5ec);
    update_bar_color();
    FUN_0c10979e();
    FUN_0c10ad04();
    FUN_0c10887c();
    FUN_0c10889c();
    uVar3 = FUN_0c0fff38();
    *(undefined4 *)(unaff_r7 + 4) = uVar3;
    iVar2 = func_0x0c434888();
    iVar4 = func_0x0c434888();
    uVar3 = FUN_0c071170(iVar4 + iVar2 + 2);
    FUN_0c0669b4(uVar3,*(undefined4 *)(unaff_r7 + 4));
    FUN_0c0665b6(uVar3,0x2c79ba32);
    FUN_0c0665b6(uVar3,iVar1);
    FUN_0c0665b6(uVar3,0x2c75a460);
    FUN_0c0ffd16();
    update_bar_color();
    FUN_0c1097be();
    FUN_0c0ffd16();
    FUN_0c070790(iVar1);
    FUN_0c070790(uVar3);
    *(undefined **)(*(int *)(unaff_r4 + 0x10) + 0x9c) = &UNK_0c46a5f5;
    puVar5 = (undefined4 *)FUN_0c3e4a5c();
    *puVar5 = unaff_r8;
    FUN_0c10ad04();
    ctrl_find_widget_by_id();
    FUN_0c0ffd04();
    iVar1 = FUN_0c100138();
    if (iVar1 == 0) {
      iVar1 = FUN_0c109dcc();
      FUN_0c0ffd9e();
      FUN_0c0ffd16();
      if (iVar1 != 0) {
        loader_get_theme_color_group_table();
      }
      FUN_0c108770();
      return 1;
    }
    FUN_0c108702();
    FUN_0c0ffd9e();
    item_label_update();
  }
  return 0;
}


