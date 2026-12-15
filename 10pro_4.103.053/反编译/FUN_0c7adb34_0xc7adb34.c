// FUN_0c7adb34 @ 0xc7adb34  (thumb)

void FUN_0c7adb34(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  
  if (param_1 == 0) {
    return;
  }
  if ((((param_2 == 0) || (iVar3 = func_0x0c596168(param_1,0x2cde4708), iVar3 == 0)) ||
      (iVar3 = func_0x0c597210(param_1,0), iVar3 == 0)) ||
     (((uVar4 = func_0x0c596478(), uVar4 < 2 || (iVar3 = func_0x0c597210(iVar3,1), iVar3 == 0)) ||
      ((iVar5 = func_0x0c5971a8(), iVar5 != 0 &&
       (iVar5 = func_0x0c597140(iVar5,param_2), iVar5 == 0)))))) {
    return;
  }
  func_0x0c595c20(iVar3,param_2);
  if (*(char *)(param_1 + 0x35) != '\0') {
    FUN_0c89d674(iVar3);
  }
  iVar3 = func_0x0c596168(param_1,0x2cde4708);
  if (iVar3 == 0) {
    return;
  }
  if (param_1 == 0) {
    return;
  }
  iVar3 = func_0x0c596168(param_1,0x2cde4708);
  if (iVar3 == 0) {
    return;
  }
  iVar3 = func_0x0c597210(param_1,0);
  if (iVar3 == 0) {
    return;
  }
  iVar3 = func_0x0c597210(iVar3,0);
  if (iVar3 == 0) {
    return;
  }
  func_0x0c5974f0(param_1);
  iVar5 = func_0x0c596de8(iVar3);
  iVar5 = 0x124 - iVar5;
  if (iVar5 < 0x40) {
    iVar5 = 0x40;
  }
  iVar1 = func_0x0c596168(param_1,0x2cde46e4);
  if (iVar1 != 0) {
    iVar1 = func_0x0c596168(param_1,0x2cde4708);
    if (iVar1 == 0) {
      return;
    }
    iVar1 = func_0x0c597210(param_1,0);
    if (iVar1 == 0) {
      return;
    }
    uVar4 = func_0x0c596478();
    if (uVar4 < 2) {
      return;
    }
    iVar1 = func_0x0c597210(iVar1,1);
    if (iVar1 == 0) {
      return;
    }
    func_0x0c5964c0(iVar1,iVar5);
    uVar6 = 0xfffffff6;
    goto LAB_0c7ad79a;
  }
  iVar1 = func_0x0c596168(param_1,0x2cde46c0);
  if (iVar1 == 0) {
    return;
  }
  iVar1 = func_0x0c596168(param_1,0x2cde4708);
  if (((iVar1 == 0) || (iVar1 = func_0x0c597210(param_1,0), iVar1 == 0)) ||
     (uVar4 = func_0x0c596478(), uVar4 < 2)) {
    iVar1 = func_0x0c596168(param_1,0x2cde4708);
    if (iVar1 == 0) {
      return;
    }
    iVar1 = func_0x0c597210(param_1,0);
    if (iVar1 == 0) {
      return;
    }
    uVar4 = func_0x0c596478();
    if (uVar4 < 3) {
      return;
    }
    iVar1 = func_0x0c597210(iVar1,2);
  }
  else {
    iVar2 = func_0x0c597210(iVar1,1);
    iVar1 = func_0x0c596168(param_1,0x2cde4708);
    if (((iVar1 == 0) || (iVar1 = func_0x0c597210(param_1,0), iVar1 == 0)) ||
       (uVar4 = func_0x0c596478(), uVar4 < 3)) {
      if (iVar2 == 0) {
        return;
      }
      iVar1 = 0;
    }
    else {
      iVar1 = func_0x0c597210(iVar1,2);
      if (iVar2 == 0) goto LAB_0c7ad824;
    }
    func_0x0c5964c0(iVar2,iVar5);
    func_0x0c596ac8(iVar2,iVar3,0x13,4,0xb);
  }
LAB_0c7ad824:
  if (iVar1 == 0) {
    return;
  }
  func_0x0c5964c0(iVar1,iVar5);
  uVar6 = 0xfffffff5;
LAB_0c7ad79a:
  func_0x0c596ac8(iVar1,iVar3,0x15,4,uVar6);
  return;
}


