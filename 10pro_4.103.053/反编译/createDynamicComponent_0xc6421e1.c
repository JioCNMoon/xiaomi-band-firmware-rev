// createDynamicComponent @ 0xc6421e1  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int createDynamicComponent(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_220 [256];
  undefined1 auStack_120 [260];
  
  if (*(char *)(param_1 + 0x1c) == '\0') {
    cVar1 = *(char *)(param_1 + 0x15d);
  }
  else {
    iVar5 = func_0x0c597140(param_1 + 0x1c);
    if (iVar5 == 0) {
      return -1;
    }
    cVar1 = *(char *)(param_1 + 0x15d);
  }
  if (cVar1 == '\0') {
    cVar1 = *(char *)(param_1 + 0x29e);
  }
  else {
    iVar5 = func_0x0c597140(param_1 + 0x15d,param_2);
    if (iVar5 == 0) {
      return -1;
    }
    cVar1 = *(char *)(param_1 + 0x29e);
  }
  if (cVar1 == '\0') {
    cVar1 = *(char *)(param_1 + 0x3df);
  }
  else {
    iVar5 = func_0x0c597140(param_1 + 0x29e,param_2);
    if (iVar5 == 0) {
      return -1;
    }
    cVar1 = *(char *)(param_1 + 0x3df);
  }
  if ((cVar1 != '\0') && (iVar5 = func_0x0c597140(param_1 + 0x3df,param_2), iVar5 == 0)) {
    return -1;
  }
  iVar5 = 0;
  if (*(char *)(param_1 + 0x1c) != '\0') {
    if (*(char *)(param_1 + 0x15d) == '\0') {
      iVar5 = 1;
    }
    else if (*(char *)(param_1 + 0x29e) == '\0') {
      iVar5 = 2;
    }
    else {
      iVar5 = 3;
      if (*(char *)(param_1 + 0x3df) != '\0') {
        return -1;
      }
    }
  }
  func_0x0c595e30(iVar5 * 0x141 + 0x1c + param_1,param_2,0x141);
  if (*(char *)(param_2 + 0xc1) != '\0') {
    param_2 = param_2 + 0xc1;
    iVar2 = func_0x0ca4eed4(param_2,0x2f);
    if (iVar2 == 0) {
      iVar2 = param_2;
    }
    else {
      iVar2 = iVar2 + 1;
    }
    func_0x0ca46938(auStack_220,0x100,_DAT_0c642348,iVar2);
    iVar2 = func_0x0ca284b8(param_2,1);
    if (-1 < iVar2) {
      iVar3 = func_0x0ca284b8(auStack_220,0x26,0x1b6);
      if (iVar3 < 0) {
        func_0x0ca2661c(iVar2);
      }
      else {
        while (iVar4 = func_0x0ca28e80(iVar2,auStack_120), 0 < iVar4) {
          func_0x0ca2a76c(iVar3,auStack_120);
        }
        func_0x0ca2661c(iVar2);
        func_0x0ca2661c(iVar3);
        func_0x0ca4ecfc(iVar5 * 0x141 + 0xdd + param_1,auStack_220,0x80);
      }
    }
  }
  func_0x0c914580(_DAT_0c642344,_DAT_0c642340,param_1 + 0x1c,0x504);
  return iVar5;
}


