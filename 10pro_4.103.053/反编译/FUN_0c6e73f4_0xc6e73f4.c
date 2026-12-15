// FUN_0c6e73f4 @ 0xc6e73f4  (thumb)

void FUN_0c6e73f4(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = func_0x0c597210(param_1,0);
  iVar2 = func_0x0c597210(param_1,5);
  iVar3 = func_0x0c597210(param_1,3);
  iVar4 = func_0x0c597210(param_1,2);
  iVar5 = func_0x0c597210(param_1,6);
  if ((iVar1 == 0) || (iVar2 == 0)) {
    return;
  }
  if (*(int *)(param_2 + 0x3df8) == 1) {
    func_0x0c596248(iVar2,0xf0,0x94);
    func_0x0c597290(iVar2,2,0,0x87);
    if (iVar3 != 0) {
      func_0x0c596cf0(iVar3,1);
    }
    if (iVar4 != 0) {
      func_0x0c596cf0(iVar4,1);
    }
    if (iVar5 != 0) {
      func_0x0c596cf0(iVar5,1);
    }
    func_0x0c597290(iVar1,2,0,0x18);
    func_0x0c597290(iVar2,2,0,0x87);
    if (iVar3 != 0) goto LAB_0c6e74ca;
LAB_0c6e74d6:
    if (iVar4 == 0) goto LAB_0c6e74e4;
  }
  else {
    func_0x0c596248(iVar2,0xf0,0x94);
    if (iVar3 != 0) {
      func_0x0c596248(iVar3,0xce,0x7c);
      func_0x0c5964b8(iVar3,1);
    }
    if (iVar5 != 0) {
      func_0x0c596248(iVar5,0x148,0x58);
      func_0x0c5964b8(iVar5,1);
    }
    if (*(int *)(param_2 + 0x3df8) < 3) {
      if (iVar4 == 0) goto LAB_0c6e7566;
      func_0x0c596cf0(iVar4,1);
    }
    else {
      if (iVar4 == 0) {
LAB_0c6e7566:
        func_0x0c597290(iVar1,2,0,0x18);
        func_0x0c597290(iVar2,2,0,0x87);
        if (iVar3 != 0) {
          func_0x0c597290(iVar3,2,0,0xbc);
        }
        goto LAB_0c6e74e4;
      }
      func_0x0c596248(iVar4,0xad,0x6a);
      func_0x0c5964b8(iVar4,1);
    }
    func_0x0c597290(iVar1,2,0,0x18);
    func_0x0c597290(iVar2,2,0,0x87);
    if (iVar3 != 0) {
LAB_0c6e74ca:
      func_0x0c597290(iVar3,2,0,0xbc);
      goto LAB_0c6e74d6;
    }
  }
  if (2 < *(int *)(param_2 + 0x3df8)) {
    func_0x0c597290(iVar4,2,0,0xe5);
  }
LAB_0c6e74e4:
  if (iVar5 != 0) {
    func_0x0c597290(iVar5,2,0,0x170);
  }
  (*(code *)0x1c02cdb5)(param_1);
  return;
}


