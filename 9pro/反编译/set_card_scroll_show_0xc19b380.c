// set_card_scroll_show @ 0xc19b380  (thumb)

void set_card_scroll_show(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_78 [8];
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_18;
  
  uRam200a1ab4 = *param_1;
  uRam200a1ab8 = param_1[1];
  uVar1 = *(undefined4 *)(iRam200be624 + 0x10);
  iRam200a1ab0 = iRam200a1ab0 + 1;
  func_0x0c4349c0(auStack_78,0,0x68);
  auStack_78[0] = 8;
  uStack_18 = 0x18;
  iStack_70 = iRam200a1ab0;
  uStack_6c = uRam200a1ab4;
  uStack_68 = uRam200a1ab8;
  FUN_0c187aaa(0x2c673004,uVar1,auStack_78);
  return;
}


