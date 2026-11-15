// draw_focus_v2_detail @ 0xc9ed140  (FUN_0c3a2658)

undefined4 draw_focus_v2_detail(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c9e896c();
  iVar2 = func_0x0c6093a8(param_1,0xffffffff);
  if (iVar2 == 5) {
    func_0x0c609d88(param_1);
    while (iVar2 = func_0x0c60af14(param_1,0xfffffffe), iVar2 != 0) {
      iVar2 = func_0x0c609598(param_1,0xfffffffe);
      if ((iVar2 != 0) && (iVar2 = func_0x0c9ece08(param_1,uVar1,0x2cdc0eb8), iVar2 != 0)) {
        emitEvent(param_1,uVar1);
      }
      func_0x0c6090bc(param_1,0xfffffffe);
    }
  }
  else {
    func_0x0c60b864(param_1,0x2ccb9a88);
  }
  return 0;
}


