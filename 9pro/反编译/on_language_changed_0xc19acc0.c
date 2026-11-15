// on_language_changed @ 0xc19acc0  (thumb)

void on_language_changed(int param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  puVar1 = (undefined2 *)switch_watchface_dial(1,0x30);
  func_0x0c06b0e8(6,0x2c6752ff,0x2c674cc0,0x2c6752f6,1);
  *(undefined1 *)(puVar1 + 4) = 1;
  *puVar1 = 2;
  puVar1[9] = 0;
  *(undefined1 *)(puVar1 + 10) = 0;
  *(undefined1 *)(puVar1 + 8) = 0;
  *(undefined4 *)(puVar1 + 6) = 0x2c6752f6;
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_24 = 0;
  widget_structure_update(&iStack_2c,0x70);
  uVar2 = func_0x0c513c84(1,puVar1,iStack_2c,iStack_28 - iStack_2c);
  func_0x0c3b9cb4(*(undefined4 *)(param_1 + 0x14),10,iStack_2c,uVar2,&UNK_0c218a19,puVar1);
  FUN_0c187518(&iStack_2c);
  func_0x0c06b0e8(6,0x2c675314,0x2c674cc0,param_2);
  return;
}


