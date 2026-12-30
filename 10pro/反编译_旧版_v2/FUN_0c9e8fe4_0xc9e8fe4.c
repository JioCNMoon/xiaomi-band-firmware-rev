// FUN_0c9e8fe4 @ 0xc9e8fe4  (FUN_0c3a2658)

undefined4 FUN_0c9e8fe4(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = FUN_0c9e896c();
  piVar2 = (int *)func_0x0c609bd8(param_1,2);
  if ((piVar2 != (int *)0x0) && (iVar3 = func_0x0c60a410(param_1,2), iVar3 != 0)) {
    func_0x0c60a0e8(param_1,0xffffffff,0x2ccb9828);
    func_0x0c609e20(param_1,0x2ccb9830);
    iVar3 = func_0x0c609678(param_1,0xffffffff,0xfffffffe);
    if (iVar3 == 0) {
      func_0x0c6090bc(param_1,0xfffffffc);
    }
    else {
      func_0x0c6090bc(param_1,0xfffffffc);
      iVar3 = *piVar2;
      if (iVar3 != 0) goto LAB_0c9e9048;
    }
  }
  func_0x0c60b8d8(param_1,2,0x2ccb983c);
  iVar3 = 0;
LAB_0c9e9048:
  uVar1 = func_0x0ca01268(uVar1,iVar3);
  func_0x0c609e20(param_1,uVar1);
  return 1;
}


