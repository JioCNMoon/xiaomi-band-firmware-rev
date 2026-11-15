// set_todolist_reminder_config @ 0xc9ea87c  (FUN_0c3a2658)

undefined4 set_todolist_reminder_config(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  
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
      if (iVar2 != 0) goto LAB_0c9ea8d8;
    }
  }
  func_0x0c60b8d8(param_1,1,0x2ccb983c);
  iVar2 = 0;
LAB_0c9ea8d8:
  uVar3 = func_0x0ca00fd0(iVar2);
  func_0x0c609dbc(param_1,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3,0);
  return 1;
}


