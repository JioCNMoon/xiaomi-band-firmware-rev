// draw_focusv2_navigation_message_page @ 0xc9ed65c  (FUN_0c3a2658)

undefined4 draw_focusv2_navigation_message_page(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c9e896c();
  iVar2 = func_0x0c6093a8(param_1,0xffffffff);
  if (iVar2 != 5) {
    func_0x0c60b864(param_1,0x2ccb9a88);
    return 0;
  }
  func_0x0c609d88(param_1);
  while (iVar2 = func_0x0c60af14(param_1,0xfffffffe), iVar2 != 0) {
    iVar2 = func_0x0c609598(param_1,0xfffffffe);
    if (iVar2 != 0) {
      draw_focusv2_express_message_page(param_1,uVar1);
    }
    func_0x0c6090bc(param_1,0xfffffffe);
  }
  return 0;
}


