// item_radio_create @ 0xc3ec208  (thumb)

undefined4 item_radio_create(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int unaff_r4;
  int unaff_r7;
  undefined4 unaff_r8;
  
  func_0x0c10a8ce();
  func_0x0c1097be();
  func_0x0c0ffd16();
  func_0x0c468880();
  func_0x0c0ffd16();
  func_0x0c10889c();
  func_0x0c10889c();
  func_0x0c10a8ce();
  func_0x0c1097be();
  func_0x0c0ffd16();
  func_0x0c468880();
  func_0x0c0ffd16();
  func_0x0c10889c();
  func_0x0c10889c();
  func_0x0c10a8ce();
  func_0x0c1097be();
  func_0x0c0ffd16();
  func_0x0c468880();
  func_0x0c0ffd16();
  func_0x0c10889c();
  func_0x0c10889c();
  func_0x0c10a8ce();
  func_0x0c1097be();
  func_0x0c0ffd16();
  func_0x0c468880();
  func_0x0c0ffd16();
  func_0x0c10889c();
  func_0x0c10889c();
  func_0x0c10a8ce();
  func_0x0c1097be();
  func_0x0c0ffd16();
  func_0x0c468880();
  func_0x0c0ffd16();
  func_0x0c10889c();
  func_0x0c10889c();
  func_0x0c10a8ce();
  func_0x0c1097be();
  func_0x0c0ffd16();
  func_0x0c108770();
  func_0x0c10979e();
  iVar1 = func_0x0c06756c();
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c6a911d,0x2c75a462,0x2c75b5e1);
  }
  else {
    for (iVar2 = func_0x0c434888(); iVar2 != 0; iVar2 = iVar2 + -1) {
      if (*(char *)(iVar1 + iVar2) == '/') {
        *(undefined1 *)(iVar1 + iVar2 + 1) = 0;
        break;
      }
    }
    func_0x0c06b0e8(6,0x2c75a43a,0x2c75a462,0x2c75b5e1);
    func_0x0c107ff0();
    func_0x0c10979e();
    func_0x0c10ad04();
    func_0x0c10887c();
    func_0x0c10889c();
    uVar3 = func_0x0c0fff38();
    *(undefined4 *)(unaff_r7 + 4) = uVar3;
    iVar2 = func_0x0c434888();
    iVar4 = func_0x0c434888();
    uVar3 = func_0x0c071170(iVar4 + iVar2 + 2);
    func_0x0c0669b4(uVar3,*(undefined4 *)(unaff_r7 + 4));
    func_0x0c0665b6(uVar3,0x2c79ba32);
    func_0x0c0665b6(uVar3,iVar1);
    func_0x0c0665b6(uVar3,0x2c75a460);
    func_0x0c0ffd16();
    func_0x0c107ff0();
    func_0x0c1097be();
    func_0x0c0ffd16();
    func_0x0c070790(iVar1);
    func_0x0c070790(uVar3);
    *(undefined **)(*(int *)(unaff_r4 + 0x10) + 0x9c) = &UNK_0c46a5f5;
    puVar5 = (undefined4 *)FUN_0c3e4a5c();
    *puVar5 = unaff_r8;
    func_0x0c10ad04();
    func_0x0c10a8ce();
    func_0x0c0ffd04();
    iVar1 = func_0x0c100138();
    if (iVar1 == 0) {
      iVar1 = func_0x0c109dcc();
      func_0x0c0ffd9e();
      func_0x0c0ffd16();
      if (iVar1 != 0) {
        loader_get_theme_color_group_table();
      }
      func_0x0c108770();
      return 1;
    }
    func_0x0c108702();
    func_0x0c0ffd9e();
    item_label_update();
  }
  return 0;
}


