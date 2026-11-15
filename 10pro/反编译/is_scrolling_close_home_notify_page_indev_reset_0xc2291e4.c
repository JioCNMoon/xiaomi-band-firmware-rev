// is_scrolling_close_home_notify_page_indev_reset @ 0xc2291e4  (FUN_0c3a2658)

undefined4 is_scrolling_close_home_notify_page_indev_reset(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 == 0) {
    puVar3 = (undefined4 *)func_0x0c1245bc();
    uVar1 = func_0x0c1306fc(*puVar3);
    func_0x0c12a810(0x2cb3f268,uVar1,0x2cb3f234,0x205,0x2cb3f410);
  }
  else {
    uVar1 = func_0x0c1947d0(4);
    func_0x0c194bfc();
    iVar2 = report_screen_on_count_power_event();
    *(int *)(param_1 + 0x20) = iVar2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)func_0x0c1245bc();
      uVar1 = func_0x0c1306fc(*puVar3);
      func_0x0c12a810(0x2cb3f268,uVar1,0x2cb3f234,0x208,0x2cb3fa68);
    }
    else {
      iVar2 = func_0x0c194b38(uVar1,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28))
      ;
      if (iVar2 == 0) {
        ssh(*(undefined4 *)(param_1 + 0x24));
        return *(undefined4 *)(param_1 + 0x20);
      }
      puVar3 = (undefined4 *)func_0x0c1245bc();
      uVar1 = func_0x0c1306fc(*puVar3);
      func_0x0c12a810(0x2cb3f268,uVar1,0x2cb3f234,0x20c,0x2cb3fab8);
    }
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  ssh(*(undefined4 *)(param_1 + 0x24));
  ssh(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


