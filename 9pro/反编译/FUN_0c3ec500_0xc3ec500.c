// FUN_0c3ec500 @ 0xc3ec500  (thumb)

undefined4 FUN_0c3ec500(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r7;
  undefined4 unaff_r8;
  
  uVar1 = FUN_0c071170(param_1 + 2);
  FUN_0c0669b4(uVar1,*(undefined4 *)(unaff_r7 + 4));
  FUN_0c0665b6(uVar1,0x2c79ba32);
  FUN_0c0665b6(uVar1);
  FUN_0c0665b6(uVar1,0x2c75a460);
  FUN_0c0ffd16();
  update_bar_color();
  FUN_0c1097be();
  FUN_0c0ffd16();
  FUN_0c070790();
  FUN_0c070790(uVar1);
  *(undefined **)(*(int *)(unaff_r4 + 0x10) + 0x9c) = &UNK_0c46a5f5;
  puVar2 = (undefined4 *)FUN_0c3e4a5c();
  *puVar2 = unaff_r8;
  FUN_0c10ad04();
  ctrl_find_widget_by_id();
  FUN_0c0ffd04();
  iVar3 = FUN_0c100138();
  if (iVar3 == 0) {
    iVar3 = FUN_0c109dcc();
    FUN_0c0ffd9e();
    FUN_0c0ffd16();
    if (iVar3 != 0) {
      loader_get_theme_color_group_table();
    }
    FUN_0c108770();
    uVar1 = 1;
  }
  else {
    FUN_0c108702();
    FUN_0c0ffd9e();
    item_label_update();
    uVar1 = 0;
  }
  return uVar1;
}


