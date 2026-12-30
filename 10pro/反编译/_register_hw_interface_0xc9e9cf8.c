// _register_hw_interface @ 0xc9e9cf8  (thumb)

undefined4 _register_hw_interface(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0c609bd8(param_1,1);
  if ((piVar1 != (int *)0x0) && (iVar2 = FUN_0c60a410(param_1,1), iVar2 != 0)) {
    burial_point_page_view_event(param_1,0xffffffff,0x2ccb9828);
    FUN_0c609e20(param_1,0x2ccb9830);
    iVar2 = FUN_0c609678(param_1,0xffffffff,0xfffffffe);
    if (iVar2 == 0) {
      FUN_0c6090bc(param_1,0xfffffffc);
    }
    else {
      FUN_0c6090bc(param_1,0xfffffffc);
      if (*piVar1 != 0) {
        func_0x0ca004a8();
        return 0;
      }
    }
  }
  FUN_0c60b8d8(param_1,1,0x2ccb983c);
  func_0x0ca004a8(0);
  return 0;
}


