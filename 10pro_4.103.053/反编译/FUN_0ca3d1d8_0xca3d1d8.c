// FUN_0ca3d1d8 @ 0xca3d1d8  (thumb)

undefined4 FUN_0ca3d1d8(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uStack_30;
  char *pcStack_2c;
  int iStack_28;
  int aiStack_24 [2];
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xec) == 0) {
      param_1 = 0;
    }
    else {
      param_1 = *(int *)(param_1 + 0xdb0);
    }
  }
  pcStack_2c = (char *)0x0;
  iStack_28 = 0;
  aiStack_24[0] = 0;
  iVar1 = FUN_0ca2d03c(param_2,0,0);
  if (iVar1 < 0) {
    FUN_0ca2cffc(0xfffffff2);
    return 0xffffffff;
  }
  cVar4 = *param_2;
  if (cVar4 != '\0') {
    iVar1 = 0;
    iVar3 = 0;
    pcVar5 = param_2;
    do {
      while (iVar1 = iVar1 + 1, cVar4 == '/') {
        pcVar5 = pcVar5 + 1;
        cVar4 = *pcVar5;
        iVar3 = iVar3 + 1;
        if (cVar4 == '\0') goto LAB_0ca3d0dc;
        if (iVar3 == 100) goto LAB_0ca3d0be;
        iVar1 = 0;
      }
      cVar4 = pcVar5[1];
      pcVar5 = pcVar5 + 1;
      if (cVar4 == '\0') goto LAB_0ca3d0dc;
    } while (iVar1 != 0xff);
LAB_0ca3d0be:
    FUN_0ca2cffc(0xffffffdc);
    return 0xffffffff;
  }
LAB_0ca3d0dc:
  iVar1 = FUN_0ca3afac(param_2,&pcStack_2c);
  pcVar5 = pcStack_2c;
  if (iVar1 < 0) {
    FUN_0ca2cffc(0xfffffff4);
    return 0xffffffff;
  }
  FUN_0ca2cf70();
  if (pcVar5 != (char *)0x0) {
    param_2 = pcVar5;
  }
  iVar1 = FUN_0ca3b970(param_1,param_2,&uStack_30,0,&iStack_28,aiStack_24);
  if (iVar1 == 0) {
    if (iStack_28 == 0) {
      if (aiStack_24[0] != 0) goto LAB_0ca3d14a;
      FUN_0ca2cffc(0xfffffffe);
    }
    else {
      FUN_0ca2cffc(0xffffffec);
    }
  }
  else if (aiStack_24[0] == 0) {
    iVar3 = *(int *)(iVar1 + 8);
    if ((*(int *)(iVar3 + 0x50) == 0) ||
       (*(int *)(iVar3 + 0x168) - *(int *)(iVar3 + 0xddc) <= *(int *)(iVar3 + 0x50))) {
      iVar2 = FUN_0ca4ed4c(uStack_30,5);
      if (iVar2 == 0) {
LAB_0ca3d1b8:
        FUN_0ca2cffc(0xffffffef);
      }
      else if (*(int *)(iVar3 + 0xf0) == 0) {
        iVar3 = FUN_0ca34c20(iVar1,uStack_30,param_3,0,0);
        uVar6 = 0;
        if (iVar3 != 0) goto LAB_0ca3d156;
        iVar1 = FUN_0ca31f34(iVar1,uStack_30);
        if (iVar1 != 0) goto LAB_0ca3d1b8;
        FUN_0ca2cffc(0xffffffe4);
      }
      else {
        FUN_0ca2cffc(0xffffffe2);
      }
    }
    else {
      FUN_0ca2cffc(0xffffffe9);
    }
  }
  else {
LAB_0ca3d14a:
    FUN_0ca2cffc(0xffffffd8);
  }
  uVar6 = 0xffffffff;
LAB_0ca3d156:
  FUN_0ca2cfb4();
  FUN_0ca2d02c(pcVar5);
  return uVar6;
}


