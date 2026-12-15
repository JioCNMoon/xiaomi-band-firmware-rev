// __cdc___2 @ 0xc64234c  (thumb)

undefined4 __cdc___2(int param_1,int param_2,char *param_3)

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
    iVar2 = FUN_0ca4eed4(iVar7,0x2f);
    iVar3 = FUN_0ca4eed4(param_3,0x2f);
    iVar4 = iVar7;
    if (iVar2 != 0) {
      iVar4 = iVar2 + 1;
    }
    pcVar5 = param_3;
    if (iVar3 != 0) {
      pcVar5 = (char *)(iVar3 + 1);
    }
    iVar4 = func_0x0c597140(iVar4,pcVar5);
    if (iVar4 != 0) {
      iVar4 = FUN_0ca4eed4(param_3,0x2f);
      pcVar5 = param_3;
      if (iVar4 != 0) {
        pcVar5 = (char *)(iVar4 + 1);
      }
      FUN_0ca46938(auStack_228,0x100,0x2cc526cc,pcVar5);
      iVar4 = FUN_0ca284b8(param_3,1);
      if (-1 < iVar4) {
        iVar2 = FUN_0ca284b8(auStack_228,0x26,0x1b6);
        if (-1 < iVar2) {
          while (iVar3 = FUN_0ca28e80(iVar4,auStack_128), 0 < iVar3) {
            FUN_0ca2a76c(iVar2,auStack_128);
          }
          FUN_0ca2661c(iVar4);
          FUN_0ca2661c(iVar2);
          if ((*(char *)(iVar6 + 0xc1) != '\0') &&
             (iVar4 = func_0x0c597140(iVar7,auStack_228), iVar4 != 0)) {
            FUN_0ca2a488(iVar7);
          }
          FUN_0ca4ecfc(iVar7,auStack_228,0x80);
          FUN_0c914580(0x2cc526a8,0x2cc52694,param_1 + 0x1c,0x504);
          return 1;
        }
        FUN_0ca2661c(iVar4);
      }
      FUN_0ca4ef40(4,0,0x2cc526e8,0x2cc5265c,0x2cdc97e8,param_2,param_3);
    }
  }
  return 0;
}


