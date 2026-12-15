// createDynamicComponent_2 @ 0xc6421e0  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint createDynamicComponent_2(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_220 [256];
  undefined1 auStack_120 [260];
  
  if (*(char *)(param_1 + 0x1c) == '\0') {
    cVar1 = *(char *)(param_1 + 0x15d);
  }
  else {
    iVar3 = func_0x0c597140(param_1 + 0x1c);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    cVar1 = *(char *)(param_1 + 0x15d);
  }
  if (cVar1 == '\0') {
    cVar1 = *(char *)(param_1 + 0x29e);
  }
  else {
    iVar3 = func_0x0c597140(param_1 + 0x15d,param_2);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    cVar1 = *(char *)(param_1 + 0x29e);
  }
  if (cVar1 == '\0') {
    cVar1 = *(char *)(param_1 + 0x3df);
  }
  else {
    iVar3 = func_0x0c597140(param_1 + 0x29e,param_2);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    cVar1 = *(char *)(param_1 + 0x3df);
  }
  if ((cVar1 != '\0') && (iVar3 = func_0x0c597140(param_1 + 0x3df,param_2), iVar3 == 0)) {
    return 0xffffffff;
  }
  uVar5 = (uint)*(byte *)(param_1 + 0x1c);
  if (uVar5 != 0) {
    if (*(char *)(param_1 + 0x15d) == '\0') {
      uVar5 = 1;
    }
    else if (*(char *)(param_1 + 0x29e) == '\0') {
      uVar5 = 2;
    }
    else {
      uVar5 = 3;
      if (*(char *)(param_1 + 0x3df) != '\0') {
        return 0xffffffff;
      }
    }
  }
  func_0x0c595e30(uVar5 * 0x141 + 0x1c + param_1,param_2,0x141);
  if (*(char *)(param_2 + 0xc1) != '\0') {
    param_2 = param_2 + 0xc1;
    iVar2 = FUN_0ca4eed4(param_2,0x2f);
    iVar3 = param_2;
    if (iVar2 != 0) {
      iVar3 = iVar2 + 1;
    }
    FUN_0ca46938(auStack_220,0x100,0x2cc526cc,iVar3);
    iVar3 = FUN_0ca284b8(param_2,1);
    if (-1 < iVar3) {
      iVar2 = FUN_0ca284b8(auStack_220,0x26,0x1b6);
      if (iVar2 < 0) {
        FUN_0ca2661c(iVar3);
      }
      else {
        while (iVar4 = FUN_0ca28e80(iVar3,auStack_120), 0 < iVar4) {
          FUN_0ca2a76c(iVar2,auStack_120);
        }
        FUN_0ca2661c(iVar3);
        FUN_0ca2661c(iVar2);
        FUN_0ca4ecfc(uVar5 * 0x141 + 0xdd + param_1,auStack_220,0x80);
      }
    }
  }
  FUN_0c914580(0x2cc526a8,0x2cc52694,param_1 + 0x1c,0x504);
  return uVar5;
}


