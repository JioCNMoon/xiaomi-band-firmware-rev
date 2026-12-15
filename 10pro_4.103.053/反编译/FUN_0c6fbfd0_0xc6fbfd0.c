// FUN_0c6fbfd0 @ 0xc6fbfd0  (thumb)

/* WARNING: Possible PIC construction at 0x0c6fc060: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6fc0d0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6fc0f0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6fc182: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6fc292: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6fc1cc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6fc1f2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6fc2a2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6fc230: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6fc2a6) */
/* WARNING: Removing unreachable block (ram,0x0c6fc2b6) */
/* WARNING: Removing unreachable block (ram,0x0c6fc1f6) */
/* WARNING: Removing unreachable block (ram,0x0c6fc206) */
/* WARNING: Removing unreachable block (ram,0x0c6fc1d0) */
/* WARNING: Removing unreachable block (ram,0x0c6fc296) */
/* WARNING: Removing unreachable block (ram,0x0c6fc234) */
/* WARNING: Removing unreachable block (ram,0x0c6fc244) */

void FUN_0c6fbfd0(undefined4 param_1,int param_2,undefined4 param_3,char *param_4,undefined4 param_5
                 ,byte *param_6,byte param_7,char param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  byte *pbVar5;
  undefined8 uVar6;
  
  if (param_4 == (char *)0x0) {
    cVar4 = '\0';
  }
  else {
    cVar4 = *param_4;
    if (cVar4 != '\0') {
      cVar4 = '\x01';
    }
  }
  pbVar5 = param_6;
  if ((param_6 != (byte *)0x0) &&
     (pbVar5 = (byte *)(uint)*param_6, (byte *)(uint)*param_6 != (byte *)0x0)) {
    pbVar5 = (byte *)0x1;
  }
  iVar1 = func_0x0c597210(param_1,0);
  if (iVar1 == 0) {
    return;
  }
  iVar2 = func_0x0c597210(iVar1,0);
  if ((iVar2 != 0) && (param_2 != 0)) {
    func_0x0c5963e8(iVar2,param_2);
  }
  iVar2 = func_0x0c597210(iVar1,1);
  if (iVar2 != 0) {
    func_0x0c595c20(iVar2,param_3);
  }
  iVar2 = func_0x0c597210(iVar1,2);
  if (iVar2 != 0) {
    if (cVar4 == '\0') {
      func_0x0c595c20(iVar2,0x2ccef414);
      goto SUB_0c596cf0;
    }
    func_0x0c595c20(iVar2,param_4);
    goto SUB_0c5964b8;
  }
  iVar3 = func_0x0c597210(iVar1,3);
  if (iVar3 != 0) {
    func_0x0c595c20(iVar3,param_5);
    func_0x0c5966a0(iVar3,param_9,0);
  }
  iVar2 = func_0x0c597210(iVar1,4);
  if (iVar2 != 0) {
    if (pbVar5 != (byte *)0x0) {
      if ((param_8 == '\0') || (iVar3 == 0)) {
        func_0x0c5973b8(iVar2,0x2cbe8de4,param_6);
      }
      else {
        func_0x0c5974f0(iVar3);
        func_0x0c5964c0(iVar2,0x120);
        func_0x0c5973b8(iVar2,0x2cbe8de4,param_6);
        func_0x0c596ac8(iVar2,iVar3,0xd,0);
      }
      goto SUB_0c5964b8;
    }
    func_0x0c595c20(iVar2,0x2ccef414);
    goto SUB_0c596cf0;
  }
  iVar2 = func_0x0c597210(iVar1,5);
  if (iVar2 != 0) {
    if ((param_8 == '\0') && (pbVar5 != (byte *)0x0)) goto SUB_0c5964b8;
    goto SUB_0c596cf0;
  }
  iVar1 = func_0x0c597210(iVar1,6);
  if (iVar1 == 0) {
    return;
  }
  iVar2 = iVar1;
  if (param_8 == '\0') goto SUB_0c596cf0;
  iVar3 = func_0x0c597210(iVar1,0);
  if (iVar3 == 0) goto SUB_0c5964b8;
  func_0x0c596680(iVar3,param_7,0);
  iVar2 = func_0x0c597210(iVar1,1);
  if (iVar2 == 0) {
LAB_0c6fc258:
    iVar2 = func_0x0c597210(iVar1,2);
    if (iVar2 == 0) {
LAB_0c6fc16e:
      iVar2 = func_0x0c597210(iVar3,0);
      if (iVar2 != 0) {
        if (param_7 < 0x32) {
SUB_0c596cf0:
          (*(code *)0x1c029299)(iVar2,1);
          return;
        }
        goto SUB_0c5964b8;
      }
    }
    else {
      if (param_7 < 100) goto LAB_0c6fc158;
      func_0x0c5963e8(iVar2,0x2cc78480);
      func_0x0c597290(iVar2,3,0xfffffff7,0xe);
      iVar2 = func_0x0c597210(iVar3,0);
      if (iVar2 != 0) goto SUB_0c5964b8;
    }
  }
  else {
    if (0x31 < param_7) {
      func_0x0c5963e8(iVar2,0x2cc78450);
      func_0x0c597290(iVar2,2,0,4);
      goto LAB_0c6fc258;
    }
    func_0x0c5963e8(iVar2,0x2cc781cc);
    func_0x0c597290(iVar2,2,0,0x11);
    iVar2 = func_0x0c597210(iVar1,2);
    if (iVar2 != 0) {
LAB_0c6fc158:
      func_0x0c5963e8(iVar2,0x2cc781fc);
      func_0x0c597290(iVar2,3,0xfffffff7,0x1a);
      goto LAB_0c6fc16e;
    }
    iVar2 = func_0x0c597210(iVar3,0);
    if (iVar2 != 0) goto SUB_0c596cf0;
  }
  iVar3 = func_0x0c597210(iVar1,3);
  iVar2 = iVar1;
  if (iVar3 != 0) {
    uVar6 = FUN_0ca9d338(param_7);
    uVar6 = FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x9999999a,0x40019999);
    FUN_0ca9d09c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40280000);
    iVar2 = FUN_0ca9d96c();
    if (0xc5 < iVar2) {
      iVar2 = 0xc6;
    }
    func_0x0c596f08(iVar3,iVar2);
    iVar2 = iVar1;
  }
SUB_0c5964b8:
  (*(code *)0x1c029345)(iVar2,1);
  return;
}


