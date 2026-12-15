// FUN_0c7ad8c0 @ 0xc7ad8c0  (thumb)

void FUN_0c7ad8c0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  if (param_1 == 0) {
    return;
  }
  if ((((param_2 == 0) || (iVar4 = func_0x0c596168(param_1,0x2cde4708), iVar4 == 0)) ||
      (iVar4 = func_0x0c597210(param_1,0), iVar4 == 0)) ||
     (iVar4 = func_0x0c597210(iVar4,0), iVar4 == 0)) {
    return;
  }
  iVar5 = func_0x0c5971a8();
  if ((iVar5 == 0) || (iVar5 = func_0x0c597140(iVar5,param_2), iVar5 != 0)) {
    func_0x0c595c20(iVar4,param_2);
  }
  iVar4 = func_0x0c596168(param_1,0x2cde4708);
  if (iVar4 == 0) {
    return;
  }
  if (param_1 == 0) {
    return;
  }
  iVar4 = func_0x0c596168(param_1,0x2cde4708);
  if (iVar4 == 0) {
    return;
  }
  iVar4 = func_0x0c597210(param_1,0);
  if (iVar4 == 0) {
    return;
  }
  iVar4 = func_0x0c597210(iVar4,0);
  if (iVar4 == 0) {
    return;
  }
  func_0x0c5974f0(param_1);
  iVar5 = func_0x0c596de8(iVar4);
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
    uVar2 = func_0x0c596478();
    if (uVar2 < 2) {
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
     (uVar2 = func_0x0c596478(), uVar2 < 2)) {
    iVar1 = func_0x0c596168(param_1,0x2cde4708);
    if (iVar1 == 0) {
      return;
    }
    iVar1 = func_0x0c597210(param_1,0);
    if (iVar1 == 0) {
      return;
    }
    uVar2 = func_0x0c596478();
    if (uVar2 < 3) {
      return;
    }
    iVar1 = func_0x0c597210(iVar1,2);
  }
  else {
    iVar3 = func_0x0c597210(iVar1,1);
    iVar1 = func_0x0c596168(param_1,0x2cde4708);
    if (((iVar1 == 0) || (iVar1 = func_0x0c597210(param_1,0), iVar1 == 0)) ||
       (uVar2 = func_0x0c596478(), uVar2 < 3)) {
      if (iVar3 == 0) {
        return;
      }
      iVar1 = 0;
    }
    else {
      iVar1 = func_0x0c597210(iVar1,2);
      if (iVar3 == 0) goto LAB_0c7ad824;
    }
    func_0x0c5964c0(iVar3,iVar5);
    func_0x0c596ac8(iVar3,iVar4,0x13,4,0xb);
  }
LAB_0c7ad824:
  if (iVar1 == 0) {
    return;
  }
  func_0x0c5964c0(iVar1,iVar5);
  uVar6 = 0xfffffff5;
LAB_0c7ad79a:
  func_0x0c596ac8(iVar1,iVar4,0x15,4,uVar6);
  return;
}


