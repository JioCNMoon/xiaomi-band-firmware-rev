// on_language_changed @ 0xc19acd4  (thumb)

void on_language_changed(undefined2 *param_1)

{
  undefined4 uVar1;
  int unaff_r6;
  int unaff_r7;
  undefined *puStack00000000;
  
  puStack00000000 = (undefined *)0x1;
  func_0x0c06b0e8(6,0x2c6752ff,0x2c674cc0,0x2c6752f6);
  *(undefined1 *)(param_1 + 4) = 1;
  *param_1 = 2;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 6) = 0x2c6752f6;
  *(undefined4 *)(unaff_r7 + 4) = 0;
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  widget_structure_update(unaff_r7 + 4,0x70);
  uVar1 = func_0x0c513c84(1,param_1,*(int *)(unaff_r7 + 4),
                          *(int *)(unaff_r7 + 8) - *(int *)(unaff_r7 + 4));
  puStack00000000 = &UNK_0c218a19;
  func_0x0c3b9cb4(*(undefined4 *)(unaff_r6 + 0x14),10,*(undefined4 *)(unaff_r7 + 4),uVar1);
  FUN_0c187518(unaff_r7 + 4);
  func_0x0c06b0e8(6,0x2c675314,0x2c674cc0);
  return;
}


