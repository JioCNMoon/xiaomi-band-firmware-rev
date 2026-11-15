// start_temp_reminder @ 0xc9eae44  (FUN_0c3a2658)

undefined4 start_temp_reminder(undefined4 param_1)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)func_0x0c609bd8(param_1,1);
  if ((piVar2 != (int *)0x0) && (iVar3 = func_0x0c60a410(param_1,1), iVar3 != 0)) {
    func_0x0c60a0e8(param_1,0xffffffff,0x2ccb9828);
    func_0x0c609e20(param_1,0x2ccb9830);
    iVar3 = func_0x0c609678(param_1,0xffffffff,0xfffffffe);
    if (iVar3 == 0) {
      func_0x0c6090bc(param_1,0xfffffffc);
    }
    else {
      func_0x0c6090bc(param_1,0xfffffffc);
      iVar3 = *piVar2;
      if (iVar3 != 0) goto LAB_0c9eaea0;
    }
  }
  func_0x0c60b8d8(param_1,1,0x2ccb983c);
  iVar3 = 0;
LAB_0c9eaea0:
  uVar1 = func_0x0c609928(param_1,2,0);
  func_0x0ca004e0(iVar3,uVar1);
  return 0;
}


