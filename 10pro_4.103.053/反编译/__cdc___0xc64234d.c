// __cdc__ @ 0xc64234d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdc__(int param_1,int param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_228 [256];
  undefined1 auStack_128 [260];
  
  if (param_2 == 0) {
    return 0;
  }
  if (*(char *)(param_1 + 0x1c) != '\0') {
    iVar6 = param_1 + 0x1c;
    iVar4 = func_0x0c597140(iVar6);
    if (iVar4 == 0) goto LAB_0c64239c;
  }
  if (*(char *)(param_1 + 0x15d) == '\0') {
    cVar1 = *(char *)(param_1 + 0x29e);
  }
  else {
    iVar6 = param_1 + 0x15d;
    iVar4 = func_0x0c597140(iVar6,param_2);
    if (iVar4 == 0) goto LAB_0c64239c;
    cVar1 = *(char *)(param_1 + 0x29e);
  }
  if (cVar1 == '\0') {
    cVar1 = *(char *)(param_1 + 0x3df);
  }
  else {
    iVar6 = param_1 + 0x29e;
    iVar4 = func_0x0c597140(iVar6,param_2);
    if (iVar4 == 0) goto LAB_0c64239c;
    cVar1 = *(char *)(param_1 + 0x3df);
  }
  if (cVar1 == '\0') {
    return 0;
  }
  iVar6 = param_1 + 0x3df;
  iVar4 = func_0x0c597140(iVar6,param_2);
  if (iVar4 != 0) {
    return 0;
  }
LAB_0c64239c:
  if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
    iVar7 = iVar6 + 0xc1;
    iVar4 = func_0x0ca4eed4(iVar7,0x2f);
    iVar2 = func_0x0ca4eed4(param_3,0x2f);
    if (iVar4 == 0) {
      iVar4 = iVar7;
    }
    else {
      iVar4 = iVar4 + 1;
    }
    if (iVar2 == 0) {
      pcVar5 = param_3;
    }
    else {
      pcVar5 = (char *)(iVar2 + 1);
    }
    iVar4 = func_0x0c597140(iVar4,pcVar5);
    if (iVar4 != 0) {
      iVar4 = func_0x0ca4eed4(param_3,0x2f);
      if (iVar4 == 0) {
        pcVar5 = param_3;
      }
      else {
        pcVar5 = (char *)(iVar4 + 1);
      }
      func_0x0ca46938(auStack_228,0x100,_DAT_0c6424f0,pcVar5);
      iVar4 = func_0x0ca284b8(param_3,1);
      if (-1 < iVar4) {
        iVar2 = func_0x0ca284b8(auStack_228,0x26,0x1b6);
        if (-1 < iVar2) {
          while (iVar3 = func_0x0ca28e80(iVar4,auStack_128), 0 < iVar3) {
            func_0x0ca2a76c(iVar2,auStack_128);
          }
          func_0x0ca2661c(iVar4);
          func_0x0ca2661c(iVar2);
          if ((*(char *)(iVar6 + 0xc1) != '\0') &&
             (iVar4 = func_0x0c597140(iVar7,auStack_228), iVar4 != 0)) {
            func_0x0ca2a488(iVar7);
          }
          func_0x0ca4ecfc(iVar7,auStack_228,0x80);
          func_0x0c914580(_DAT_0c6424f8,_DAT_0c6424f4,param_1 + 0x1c,0x504);
          return 1;
        }
        func_0x0ca2661c(iVar4);
      }
      func_0x0ca4ef40(4,0,_DAT_0c642504,_DAT_0c642500,_DAT_0c6424fc,param_2,param_3);
    }
  }
  return 0;
}


