// FUN_0c6b6780 @ 0xc6b6780  (thumb)

void FUN_0c6b6780(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == 0) {
    return;
  }
  if (*(char *)(param_1 + 0x58) == '\0') {
    return;
  }
  if (param_2 == 0) {
    if (param_3 == 0) {
      return;
    }
    iVar1 = func_0x0c596478();
    if (iVar1 == 0) {
      return;
    }
    func_0x0c596930(param_1,0x20108d24,0);
    iVar1 = func_0x0c597210(param_1,0);
    if (iVar1 == 0) {
      return;
    }
    func_0x0c597290(iVar1,9,0,0);
    func_0x0c596930(iVar1,0x20108d18,0);
    func_0x0c596798(iVar1,0x2cc69c6c,0);
    goto SUB_0c5974f0;
  }
  uVar2 = func_0x0c596478();
  if (uVar2 < (uint)(param_3 + param_2)) {
    return;
  }
  func_0x0c596930(param_1,0x20108d24,0);
  if (param_2 == 1) {
    if (param_3 == 0) {
      iVar1 = func_0x0c597210(param_1,0);
      if (iVar1 == 0) {
        return;
      }
      func_0x0c597290(iVar1,9,0,0);
      func_0x0c596930(iVar1,0x20108d18,0);
      goto SUB_0c5974f0;
    }
    iVar4 = func_0x0c597210(param_1,0);
    iVar1 = func_0x0c597210(param_1,1);
    if (iVar4 == 0) {
      return;
    }
    if (iVar1 == 0) {
      return;
    }
    iVar3 = func_0x0c597298(iVar4);
    if (iVar3 != 0) {
      func_0x0c597290(iVar4,7,0x3c,0);
    }
    iVar3 = func_0x0c597298(iVar1);
    if (iVar3 != 0) {
      func_0x0c597290(iVar1,7,0xa8,0);
    }
  }
  else {
    if (param_2 != 2) {
      iVar1 = func_0x0c597210(param_1,0);
      iVar4 = func_0x0c597210(param_1,1);
      iVar3 = func_0x0c597210(param_1,2);
      if (iVar1 == 0) {
        return;
      }
      if (iVar4 == 0) {
        return;
      }
      if (iVar3 == 0) {
        return;
      }
      iVar5 = func_0x0c597298(iVar1);
      if (iVar5 != 0) {
        func_0x0c597290(iVar1,7,0x14,0);
      }
      iVar5 = func_0x0c597298(iVar4);
      if (iVar5 != 0) {
        func_0x0c597290(iVar4,7,0x80,0);
      }
      iVar5 = func_0x0c597298(iVar3);
      if (iVar5 != 0) {
        func_0x0c597290(iVar3,7,0xec,0);
      }
      func_0x0c596930(iVar1,0x20108d18,0);
      func_0x0c596930(iVar4,0x20108d18,0);
      func_0x0c596930(iVar3,0x20108d18,0);
      goto SUB_0c5974f0;
    }
    if (param_3 == 0) {
      iVar1 = func_0x0c597210(param_1,0);
      iVar4 = func_0x0c597210(param_1,1);
      if (iVar1 == 0) {
        return;
      }
      if (iVar4 == 0) {
        return;
      }
      iVar3 = func_0x0c597298(iVar1);
      if (iVar3 != 0) {
        func_0x0c597290(iVar1,7,0x3c,0);
      }
      iVar3 = func_0x0c597298(iVar4);
      if (iVar3 != 0) {
        func_0x0c597290(iVar4,7,0xa8,0);
      }
      func_0x0c596930(iVar1,0x20108d18,0);
      func_0x0c596930(iVar4,0x20108d18,0);
      goto SUB_0c5974f0;
    }
    iVar3 = func_0x0c597210(param_1,0);
    iVar4 = func_0x0c597210(param_1,1);
    iVar1 = func_0x0c597210(param_1,2);
    if (iVar3 == 0) {
      return;
    }
    if (iVar4 == 0) {
      return;
    }
    if (iVar1 == 0) {
      return;
    }
    iVar5 = func_0x0c597298(iVar3);
    if (iVar5 != 0) {
      func_0x0c597290(iVar3,7,0x14,0);
    }
    iVar5 = func_0x0c597298(iVar4);
    if (iVar5 != 0) {
      func_0x0c597290(iVar4,7,0x80,0);
    }
    iVar5 = func_0x0c597298(iVar1);
    if (iVar5 != 0) {
      func_0x0c597290(iVar1,7,0xec,0);
    }
    func_0x0c596930(iVar3,0x20108d18,0);
  }
  func_0x0c596930(iVar4,0x20108d18,0);
  func_0x0c596930(iVar1,0x20108d18,0);
  func_0x0c596798(iVar1,0x2cc69c6c,0);
SUB_0c5974f0:
  (*(code *)0x1c02cdb5)(param_1);
  return;
}


