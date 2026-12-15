// FUN_0c6fca28 @ 0xc6fca28  (thumb)

/* WARNING: Possible PIC construction at 0x0c6fcae2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6fcb10: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6fcb42: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6fcb74: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6fcb46) */
/* WARNING: Removing unreachable block (ram,0x0c6fcb14) */
/* WARNING: Removing unreachable block (ram,0x0c6fcb78) */

void FUN_0c6fca28(undefined4 param_1,int param_2,undefined4 param_3,char *param_4,int param_5,
                 char *param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  char cVar6;
  
  iVar1 = func_0x0c597210(param_1,0);
  if (iVar1 == 0) {
    return;
  }
  if (param_4 == (char *)0x0) {
    cVar5 = '\0';
  }
  else {
    cVar5 = *param_4;
    if (cVar5 != '\0') {
      cVar5 = '\x01';
    }
  }
  if (param_6 == (char *)0x0) {
    cVar6 = '\0';
  }
  else {
    cVar6 = *param_6;
    if (cVar6 != '\0') {
      cVar6 = '\x01';
    }
  }
  iVar2 = func_0x0c597210(iVar1,0);
  if ((iVar2 != 0) && (param_2 != 0)) {
    func_0x0c5963e8(iVar2,param_2);
  }
  iVar2 = func_0x0c597210(iVar1,1);
  if (iVar2 != 0) {
    func_0x0c595c20(iVar2,param_3);
    func_0x0c5966a0(iVar2,param_7,0);
    uVar3 = 0x103;
    if (cVar5 != '\0') {
      uVar3 = 0x79;
    }
    func_0x0c5964c0(iVar2,uVar3);
  }
  iVar2 = func_0x0c597210(iVar1,2);
  if (iVar2 == 0) {
    iVar2 = func_0x0c597210(iVar1,3);
    if (iVar2 != 0) {
      iVar4 = 0x2ccef414;
      if (param_5 != 0) {
        iVar4 = param_5;
      }
      func_0x0c595c20(iVar2,iVar4);
    }
    iVar2 = func_0x0c597210(iVar1,4);
    if (iVar2 == 0) {
      iVar2 = func_0x0c597210(iVar1,5);
      if (iVar2 == 0) {
        return;
      }
      if (cVar6 == '\0') {
        func_0x0c595c20(iVar2,0x2ccef414);
        goto SUB_0c596cf0;
      }
      func_0x0c595c20(iVar2,param_6);
      func_0x0c5966a0(iVar2,param_7,0);
    }
    else if (cVar6 == '\0') {
SUB_0c596cf0:
      (*(code *)0x1c029299)(iVar2,1);
      return;
    }
  }
  else {
    if (cVar5 == '\0') {
      func_0x0c595c20(iVar2,0x2ccef414);
      goto SUB_0c596cf0;
    }
    func_0x0c595c20(iVar2,param_4);
    func_0x0c5964d0(iVar2,param_8,0);
    func_0x0c5966a0(iVar2,param_9,0);
  }
  (*(code *)0x1c029345)(iVar2,1);
  return;
}


