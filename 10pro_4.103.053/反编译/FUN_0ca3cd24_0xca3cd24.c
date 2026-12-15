// FUN_0ca3cd24 @ 0xca3cd24  (thumb)

undefined4 FUN_0ca3cd24(int param_1,char *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  int iStack_24;
  int iStack_20;
  int aiStack_1c [2];
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xec) == 0) {
      param_1 = 0;
    }
    else {
      param_1 = *(int *)(param_1 + 0xdb0);
    }
  }
  iVar2 = 0;
  iStack_24 = 0;
  iStack_20 = 0;
  aiStack_1c[0] = 0;
  if (param_2 == (char *)0x0) {
    FUN_0ca2cffc(0xfffffff2);
    return 0xffffffff;
  }
  cVar3 = *param_2;
  if (cVar3 != '\0') {
    iVar5 = 0;
    pcVar4 = param_2;
    do {
      while (iVar5 = iVar5 + 1, cVar3 == '/') {
        pcVar4 = pcVar4 + 1;
        cVar3 = *pcVar4;
        iVar2 = iVar2 + 1;
        if (cVar3 == '\0') goto LAB_0ca3cd8a;
        if (iVar2 == 100) goto LAB_0ca3cd6a;
        iVar5 = 0;
      }
      cVar3 = pcVar4[1];
      pcVar4 = pcVar4 + 1;
      if (cVar3 == '\0') goto LAB_0ca3cd8a;
    } while (iVar5 != 0xff);
LAB_0ca3cd6a:
    FUN_0ca2cffc(0xffffffdc);
    return 0xffffffff;
  }
LAB_0ca3cd8a:
  FUN_0ca2cf70();
  iVar2 = FUN_0ca3bab4(param_1,param_2,0,&iStack_24,&iStack_20,aiStack_1c);
  if (iStack_24 == 0) {
    if (iStack_20 == 0) {
      if (aiStack_1c[0] != 0) goto LAB_0ca3cdd0;
      goto LAB_0ca3cdde;
    }
    FUN_0ca2cffc(0xffffffec);
  }
  else if (aiStack_1c[0] == 0) {
    if (iVar2 != 0) {
      uVar1 = FUN_0ca3b0b8(iVar2,param_3);
      goto LAB_0ca3cdb8;
    }
LAB_0ca3cdde:
    FUN_0ca2cffc(0xfffffffe);
  }
  else {
LAB_0ca3cdd0:
    FUN_0ca2cffc(0xffffffd8);
  }
  uVar1 = 0xffffffff;
LAB_0ca3cdb8:
  FUN_0ca2cfb4();
  return uVar1;
}


