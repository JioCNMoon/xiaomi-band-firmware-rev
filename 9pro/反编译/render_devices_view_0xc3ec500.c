// render_devices_view @ 0xc3ec500  (thumb)

undefined4 render_devices_view(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r7;
  undefined4 unaff_r8;
  
  uVar1 = func_0x0c071170(param_1 + 2);
  func_0x0c0669b4(uVar1,*(undefined4 *)(unaff_r7 + 4));
  func_0x0c0665b6(uVar1,0x2c79ba32);
  func_0x0c0665b6(uVar1);
  func_0x0c0665b6(uVar1,0x2c75a460);
  func_0x0c0ffd16();
  func_0x0c107ff0();
  func_0x0c1097be();
  func_0x0c0ffd16();
  func_0x0c070790();
  func_0x0c070790(uVar1);
  *(undefined **)(*(int *)(unaff_r4 + 0x10) + 0x9c) = &UNK_0c46a5f5;
  puVar2 = (undefined4 *)FUN_0c3e4a5c();
  *puVar2 = unaff_r8;
  func_0x0c10ad04();
  func_0x0c10a8ce();
  func_0x0c0ffd04();
  iVar3 = func_0x0c100138();
  if (iVar3 == 0) {
    iVar3 = func_0x0c109dcc();
    func_0x0c0ffd9e();
    func_0x0c0ffd16();
    if (iVar3 != 0) {
      loader_get_theme_color_group_table();
    }
    func_0x0c108770();
    uVar1 = 1;
  }
  else {
    func_0x0c108702();
    func_0x0c0ffd9e();
    item_label_update();
    uVar1 = 0;
  }
  return uVar1;
}


