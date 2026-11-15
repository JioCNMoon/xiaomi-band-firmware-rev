// gui_test_send_data_to_ap @ 0xc0539b8  (thumb)

void gui_test_send_data_to_ap(uint param_1)

{
  int iVar1;
  int iStack_14;
  
  if (iRam20097ac8 == 0) {
    iVar1 = iRam200b41a8;
    if (iRam200b41a8 == 0) {
      param_1 = func_0x0c064b8a(0x2c5dc1a1,0x237,0);
    }
    if (**(byte **)(iVar1 + 0x24) == param_1) {
      dots_sample(0,iVar1 + 0x28,&UNK_0c0cb5a5);
    }
  }
  else {
    iStack_14 = 0;
    func_0x0c064a16(0x20097960,&iStack_14);
    if (iStack_14 < 1) {
      FUN_0c03cc94(0x20097960);
    }
  }
  return;
}


