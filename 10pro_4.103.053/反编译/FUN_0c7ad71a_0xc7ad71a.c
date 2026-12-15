// FUN_0c7ad71a @ 0xc7ad71a  (thumb)

void FUN_0c7ad71a(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar1 = func_0x0c596168(param_1,0x2cde4708);
  if (iVar1 == 0) {
    return;
  }
  iVar1 = func_0x0c597210(param_1,0);
  if (iVar1 == 0) {
    return;
  }
  iVar1 = func_0x0c597210(iVar1,0);
  if (iVar1 == 0) {
    return;
  }
  func_0x0c5974f0(param_1);
  iVar2 = func_0x0c596de8(iVar1);
  iVar2 = 0x124 - iVar2;
  if (iVar2 < 0x40) {
    iVar2 = 0x40;
  }
  iVar3 = func_0x0c596168(param_1,0x2cde46e4);
  if (iVar3 != 0) {
    iVar3 = func_0x0c596168(param_1,0x2cde4708);
    if (iVar3 == 0) {
      return;
    }
    iVar3 = func_0x0c597210(param_1,0);
    if (iVar3 == 0) {
      return;
    }
    uVar4 = func_0x0c596478();
    if (uVar4 < 2) {
      return;
    }
    iVar3 = func_0x0c597210(iVar3,1);
    if (iVar3 == 0) {
      return;
    }
    func_0x0c5964c0(iVar3,iVar2);
    uVar6 = 0xfffffff6;
    goto LAB_0c7ad79a;
  }
  iVar3 = func_0x0c596168(param_1,0x2cde46c0);
  if (iVar3 == 0) {
    return;
  }
  iVar3 = func_0x0c596168(param_1,0x2cde4708);
  if (((iVar3 == 0) || (iVar3 = func_0x0c597210(param_1,0), iVar3 == 0)) ||
     (uVar4 = func_0x0c596478(), uVar4 < 2)) {
    iVar3 = func_0x0c596168(param_1,0x2cde4708);
    if (iVar3 == 0) {
      return;
    }
    iVar3 = func_0x0c597210(param_1,0);
    if (iVar3 == 0) {
      return;
    }
    uVar4 = func_0x0c596478();
    if (uVar4 < 3) {
      return;
    }
    iVar3 = func_0x0c597210(iVar3,2);
  }
  else {
    iVar5 = func_0x0c597210(iVar3,1);
    iVar3 = func_0x0c596168(param_1,0x2cde4708);
    if (((iVar3 == 0) || (iVar3 = func_0x0c597210(param_1,0), iVar3 == 0)) ||
       (uVar4 = func_0x0c596478(), uVar4 < 3)) {
      if (iVar5 == 0) {
        return;
      }
      iVar3 = 0;
    }
    else {
      iVar3 = func_0x0c597210(iVar3,2);
      if (iVar5 == 0) goto LAB_0c7ad824;
    }
    func_0x0c5964c0(iVar5,iVar2);
    func_0x0c596ac8(iVar5,iVar1,0x13,4,0xb);
  }
LAB_0c7ad824:
  if (iVar3 == 0) {
    return;
  }
  func_0x0c5964c0(iVar3,iVar2);
  uVar6 = 0xfffffff5;
LAB_0c7ad79a:
  func_0x0c596ac8(iVar3,iVar1,0x15,4,uVar6);
  return;
}


