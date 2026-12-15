// FUN_0c6d42b4 @ 0xc6d42b4  (thumb)

void FUN_0c6d42b4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 != 0) {
    if (*(char *)(param_1 + 0xbf) == '\x01') {
      iVar2 = FUN_0ca41974(0x2cc6e384);
      iVar1 = *(int *)(param_1 + 0x2c);
    }
    else if (*(char *)(param_1 + 0xbf) == '\x02') {
      iVar2 = FUN_0ca41974(0x2cc6e39c);
      iVar1 = *(int *)(param_1 + 0x2c);
    }
    else {
      iVar2 = 0;
    }
    iVar1 = func_0x0c597210(iVar1,0);
    if (((iVar1 != 0) && (iVar1 = func_0x0c597210(iVar1,1), iVar1 != 0)) && (iVar2 != 0)) {
      func_0x0c595c20(iVar1,iVar2);
    }
    iVar1 = func_0x0c597210(*(undefined4 *)(param_1 + 0x2c),1);
    if ((iVar1 != 0) && (iVar1 = func_0x0c597210(iVar1,0), iVar1 != 0)) {
      uVar3 = FUN_0ca41974(0x2cc6e3ac);
      func_0x0c595c20(iVar1,uVar3);
    }
    iVar1 = func_0x0c597210(*(undefined4 *)(param_1 + 0x2c),0);
    if (iVar1 == 0) {
      return;
    }
    iVar2 = func_0x0c597210(iVar1,0);
    iVar4 = func_0x0c597210(iVar1,1);
    iVar5 = func_0x0c597210(*(undefined4 *)(param_1 + 0x2c),1);
    if (*(char *)(param_1 + 0xbf) == '\x02') {
      if (iVar2 == 0) {
        if (iVar4 != 0) {
          func_0x0c5964c0(iVar4,0x144);
        }
      }
      else {
        func_0x0c5963e8(iVar2,0x2cc4cdd0);
        func_0x0c597290(iVar2,2,0,0x4c);
        if (iVar4 != 0) {
          func_0x0c5964c0(iVar4,0x144);
          func_0x0c596ac8(iVar4,iVar2,0xe,0,0x18);
        }
      }
      if (iVar5 == 0) {
        return;
      }
      func_0x0c596cf0(iVar5,1);
      iVar2 = *(int *)(param_1 + 0x2c);
      iVar4 = iVar2;
    }
    else {
      if (*(char *)(param_1 + 0xbf) == '\x01') {
        if (iVar2 == 0) {
          if (iVar4 != 0) {
            func_0x0c5964c0(iVar4,0x130);
          }
        }
        else {
          func_0x0c5963e8(iVar2,0x2cc4cdd0);
          func_0x0c597290(iVar2,2,0);
          if (iVar4 != 0) {
            func_0x0c5964c0(iVar4,0x130);
            func_0x0c596ac8(iVar4,iVar2,0xe,0,0x18);
          }
        }
        if (iVar5 == 0) {
          return;
        }
        func_0x0c5964b8(iVar5,1);
        iVar2 = *(int *)(param_1 + 0x2c);
        if (iVar2 == 0) {
          return;
        }
        goto LAB_0c6d43ac;
      }
      iVar2 = *(int *)(param_1 + 0x2c);
      iVar4 = iVar5;
      if (iVar2 == 0) {
        return;
      }
    }
    if (iVar4 != 0) {
LAB_0c6d43ac:
      func_0x0c596670(iVar1,0x200007d1);
      func_0x0c5974f0(iVar1);
      iVar4 = func_0x0c596fa0(iVar1);
      if (iVar4 < 0x154) {
        iVar4 = 0x154;
      }
      func_0x0c596670(iVar1,iVar4);
      func_0x0c5974f0(iVar1);
      func_0x0c596ac8(iVar5,iVar1,0xe,0,0x18);
      iVar1 = func_0x0c596490(iVar5,1);
      if (iVar1 == 0) {
        iVar4 = iVar4 + 0x88;
      }
      else {
        iVar4 = iVar4 + 0x30;
      }
      func_0x0c595c08(iVar2,0x10,0x1e0 < iVar4);
      (*(code *)0x1c02eca5)(iVar2,0);
      return;
    }
  }
  return;
}


