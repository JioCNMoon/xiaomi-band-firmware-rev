// FUN_0c6fac10 @ 0xc6fac10  (thumb)

/* WARNING: Possible PIC construction at 0x0c6facc0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6fad04: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6fad9a: Changing call to branch */

void FUN_0c6fac10(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,char *param_5
                 ,char param_6,byte param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char cVar8;
  
  uVar7 = (uint)param_7;
  if (param_5 == (char *)0x0) {
    cVar8 = '\0';
  }
  else {
    cVar8 = *param_5;
    if (cVar8 != '\0') {
      cVar8 = '\x01';
    }
  }
  func_0x0c5964d0(param_1,param_9,0);
  iVar1 = func_0x0c597210(param_1,0);
  if (iVar1 == 0) {
    return;
  }
  iVar2 = func_0x0c597210(iVar1,0);
  if ((iVar2 != 0) && (param_2 != 0)) {
    func_0x0c5963e8(iVar2,param_2);
    func_0x0c597238(iVar2,0xc,0);
  }
  iVar2 = func_0x0c597210(iVar1,1);
  if (iVar2 == 0) {
    iVar3 = func_0x0c597210(iVar1,2);
    if (iVar3 != 0) {
      func_0x0c595c20(iVar3,param_4);
      func_0x0c5966a0(iVar3,param_11,0);
    }
  }
  else {
    func_0x0c595c20(iVar2,param_3);
    func_0x0c5966a0(iVar2,param_10,0);
    iVar3 = func_0x0c597210(iVar1,2);
    if (iVar3 != 0) {
      func_0x0c595c20(iVar3,param_4);
      func_0x0c5966a0(iVar3,param_11,0);
      iVar4 = iVar3;
      iVar3 = iVar2;
      goto SUB_0c596ac8;
    }
  }
  iVar2 = func_0x0c597210(iVar1,3);
  if (iVar2 != 0) {
    if (cVar8 == '\0') {
      func_0x0c595c20(iVar2,0x2ccef414);
      func_0x0c596cf0(iVar2,1);
    }
    else {
      func_0x0c595c20(iVar2,param_5);
      func_0x0c5966a0(iVar2,param_12,0);
      func_0x0c5964b8(iVar2,1);
    }
    iVar4 = iVar2;
    if (iVar3 != 0) goto SUB_0c596ac8;
  }
  iVar4 = func_0x0c597210(iVar1,4);
  if (iVar4 == 0) {
    if (param_6 == '\0') {
      return;
    }
  }
  else {
    if (param_6 == '\0') {
      if (cVar8 == '\0') {
        func_0x0c596cf0(iVar4,1);
      }
      else {
        func_0x0c5964b8();
      }
      if (iVar3 == 0) {
        return;
      }
      goto SUB_0c596ac8;
    }
    func_0x0c596cf0(iVar4,1);
    if (iVar3 != 0) goto SUB_0c596ac8;
  }
  iVar4 = func_0x0c597210(iVar1,5);
  if (iVar4 == 0) {
    return;
  }
  iVar1 = FUN_0c7001c0(iVar4,1);
  if (iVar1 == 0) {
LAB_0c6faeb4:
    FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c);
  }
  else {
    func_0x0c596680(iVar1,uVar7,0);
    iVar3 = FUN_0c7001c0(iVar4,2);
    iVar5 = FUN_0c7001c0(iVar4,3);
    iVar6 = FUN_0c7001c0(iVar1,4);
    iVar1 = FUN_0c7001c0(iVar1,5);
    if ((((iVar3 == 0) || (iVar5 == 0)) || (iVar6 == 0)) || (iVar1 == 0)) goto LAB_0c6faeb4;
    if (uVar7 < 0x32) {
      func_0x0c5964b8(iVar6,1);
      func_0x0c596cf0(iVar1,1);
      func_0x0c5963e8(iVar3,0x2cc781cc);
      func_0x0c597290(iVar3,2,0,0x11);
LAB_0c6fae9a:
      func_0x0c5963e8(iVar5,0x2cc781fc);
      func_0x0c597290(iVar5,3,0xfffffff7,0x1a);
    }
    else {
      func_0x0c596cf0();
      func_0x0c5964b8(iVar1,1);
      func_0x0c5963e8(iVar3,0x2cc78260);
      func_0x0c597290(iVar3,2,0,4);
      if (uVar7 < 100) goto LAB_0c6fae9a;
      if (uVar7 == 100) {
        func_0x0c5963e8(iVar5,0x2cc78290);
        func_0x0c597290(iVar5,3,0xfffffff7,0xe);
      }
    }
    iVar1 = FUN_0c7001c0(iVar4,6);
    if (iVar1 == 0) goto LAB_0c6faeb4;
    uVar7 = uVar7 * 2;
    if (0xc5 < uVar7) {
      uVar7 = 0xc6;
    }
    func_0x0c596f08(iVar1,uVar7);
  }
  iVar3 = iVar2;
  if (iVar2 == 0) {
    return;
  }
SUB_0c596ac8:
  (*(code *)0x1c02c7f1)(iVar4,iVar3,0xd,0);
  return;
}


