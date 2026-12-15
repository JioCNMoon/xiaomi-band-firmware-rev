// FUN_0c7ad87c @ 0xc7ad87c  (thumb)

void FUN_0c7ad87c(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  iVar5 = func_0x0c597408();
  if ((iVar5 == 0) || (iVar6 = func_0x0c596168(iVar5,0x2cde4708), iVar6 == 0)) {
    return;
  }
  if (iVar5 == 0) {
    return;
  }
  iVar6 = func_0x0c596168(iVar5,0x2cde4708);
  if (iVar6 == 0) {
    return;
  }
  iVar6 = func_0x0c597210(iVar5,0);
  if (iVar6 == 0) {
    return;
  }
  iVar6 = func_0x0c597210(iVar6,0);
  if (iVar6 == 0) {
    return;
  }
  func_0x0c5974f0(iVar5);
  iVar1 = func_0x0c596de8(iVar6);
  iVar1 = 0x124 - iVar1;
  if (iVar1 < 0x40) {
    iVar1 = 0x40;
  }
  iVar2 = func_0x0c596168(iVar5,0x2cde46e4);
  if (iVar2 != 0) {
    iVar2 = func_0x0c596168(iVar5,0x2cde4708);
    if (iVar2 == 0) {
      return;
    }
    iVar5 = func_0x0c597210(iVar5,0);
    if (iVar5 == 0) {
      return;
    }
    uVar3 = func_0x0c596478();
    if (uVar3 < 2) {
      return;
    }
    iVar5 = func_0x0c597210(iVar5,1);
    if (iVar5 == 0) {
      return;
    }
    func_0x0c5964c0(iVar5,iVar1);
    uVar7 = 0xfffffff6;
    goto LAB_0c7ad79a;
  }
  iVar2 = func_0x0c596168(iVar5,0x2cde46c0);
  if (iVar2 == 0) {
    return;
  }
  iVar2 = func_0x0c596168(iVar5,0x2cde4708);
  if (((iVar2 == 0) || (iVar2 = func_0x0c597210(iVar5,0), iVar2 == 0)) ||
     (uVar3 = func_0x0c596478(), uVar3 < 2)) {
    iVar2 = func_0x0c596168(iVar5,0x2cde4708);
    if (iVar2 == 0) {
      return;
    }
    iVar5 = func_0x0c597210(iVar5,0);
    if (iVar5 == 0) {
      return;
    }
    uVar3 = func_0x0c596478();
    if (uVar3 < 3) {
      return;
    }
    iVar5 = func_0x0c597210(iVar5,2);
  }
  else {
    iVar2 = func_0x0c597210(iVar2,1);
    iVar4 = func_0x0c596168(iVar5,0x2cde4708);
    if (((iVar4 == 0) || (iVar5 = func_0x0c597210(iVar5,0), iVar5 == 0)) ||
       (uVar3 = func_0x0c596478(), uVar3 < 3)) {
      if (iVar2 == 0) {
        return;
      }
      iVar5 = 0;
    }
    else {
      iVar5 = func_0x0c597210(iVar5,2);
      if (iVar2 == 0) goto LAB_0c7ad824;
    }
    func_0x0c5964c0(iVar2,iVar1);
    func_0x0c596ac8(iVar2,iVar6,0x13,4,0xb);
  }
LAB_0c7ad824:
  if (iVar5 == 0) {
    return;
  }
  func_0x0c5964c0(iVar5,iVar1);
  uVar7 = 0xfffffff5;
LAB_0c7ad79a:
  func_0x0c596ac8(iVar5,iVar6,0x15,4,uVar7);
  return;
}


