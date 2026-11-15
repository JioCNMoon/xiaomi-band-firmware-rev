// reminder_temp_list_keyevent_cb @ 0xc9eacac  (FUN_0c3a2658)

undefined4 reminder_temp_list_keyevent_cb(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)func_0x0c609bd8(param_1,1);
  if ((piVar1 != (int *)0x0) && (iVar2 = func_0x0c60a410(param_1,1), iVar2 != 0)) {
    func_0x0c60a0e8(param_1,0xffffffff,0x2ccb9828);
    func_0x0c609e20(param_1,0x2ccb9830);
    iVar2 = func_0x0c609678(param_1,0xffffffff,0xfffffffe);
    if (iVar2 == 0) {
      func_0x0c6090bc(param_1,0xfffffffc);
    }
    else {
      func_0x0c6090bc(param_1,0xfffffffc);
      iVar2 = *piVar1;
      if (iVar2 != 0) goto LAB_0c9ead08;
    }
  }
  func_0x0c60b8d8(param_1,1,0x2ccb983c);
  iVar2 = 0;
LAB_0c9ead08:
  uVar3 = func_0x0c609928(param_1,2,0);
  func_0x0ca000c0(iVar2,uVar3);
  return 0;
}


