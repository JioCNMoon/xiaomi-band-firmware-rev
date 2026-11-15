//  @ 0xc3ec4e4  (thumb)

undefined4 FUN_0c3ec4e4(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_r4;
  int unaff_r7;
  undefined4 unaff_r8;
  
  uVar1 = func_0x0c0fff38();
  *(undefined4 *)(unaff_r7 + 4) = uVar1;
  iVar2 = func_0x0c434888();
  iVar3 = func_0x0c434888();
  uVar1 = func_0x0c071170(iVar3 + iVar2 + 2);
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
  puVar4 = (undefined4 *)FUN_0c3e4a5c();
  *puVar4 = unaff_r8;
  func_0x0c10ad04();
  func_0x0c10a8ce();
  func_0x0c0ffd04();
  iVar2 = func_0x0c100138();
  if (iVar2 == 0) {
    iVar2 = func_0x0c109dcc();
    func_0x0c0ffd9e();
    func_0x0c0ffd16();
    if (iVar2 != 0) {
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


