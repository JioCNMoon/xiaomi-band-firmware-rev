// FUN_0ca3bb24 @ 0xca3bb24  (thumb)

undefined4 FUN_0ca3bb24(undefined4 param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  char *pcVar5;
  int iStack_2c;
  int iStack_28;
  char *apcStack_24 [2];
  
  iStack_2c = 0;
  iStack_28 = 0;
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
        if (cVar4 == '\0') goto LAB_0ca3bb82;
        if (iVar3 == 100) goto LAB_0ca3bb68;
        iVar1 = 0;
      }
      cVar4 = pcVar5[1];
      pcVar5 = pcVar5 + 1;
      if (cVar4 == '\0') goto LAB_0ca3bb82;
    } while (iVar1 != 0xff);
LAB_0ca3bb68:
    FUN_0ca2cffc(0xffffffdc);
    return 0xffffffff;
  }
LAB_0ca3bb82:
  FUN_0ca2cf70();
  iVar1 = FUN_0ca3b970(param_1,param_2,apcStack_24,0,0,0);
  pcVar5 = apcStack_24[0];
  if (iVar1 != 0) {
    iVar3 = func_0x0cbbb310(apcStack_24[0],0x2cbc9d20);
    if (iVar3 == 0) {
      iVar1 = *(int *)(iVar1 + 0x1c);
    }
    else {
      iVar3 = func_0x0cbbb310(pcVar5,0x2cc774f8);
      if ((iVar3 != 0) && (*pcVar5 != '\0')) {
        iVar1 = FUN_0ca31f34(iVar1,pcVar5);
      }
    }
  }
  iVar3 = FUN_0ca3b970(param_1,param_2,apcStack_24,0,&iStack_2c,&iStack_28);
  if (iVar3 == 0) {
    if (iStack_2c != 0) {
LAB_0ca3bc74:
      FUN_0ca2cffc(0xffffffec);
      FUN_0ca2cfb4();
      return 0xffffffff;
    }
    if (iStack_28 == 0) goto LAB_0ca3bc38;
  }
  else if (iStack_28 == 0) {
    iVar2 = FUN_0ca4eea8(apcStack_24[0],0x2cc774f8,2);
    if (iVar2 == 0) {
      FUN_0ca2cffc(0xffffffea);
      FUN_0ca2cfb4();
      return 0xffffffff;
    }
    if (iVar1 == 0) {
LAB_0ca3bc38:
      FUN_0ca2cffc(0xfffffffe);
      FUN_0ca2cfb4();
      return 0xffffffff;
    }
    if (*(int *)(*(int *)(iVar1 + 8) + 0xf0) != 0) {
      FUN_0ca2cffc(0xffffffe2);
      FUN_0ca2cfb4();
      return 0xffffffff;
    }
    if (param_3 == 0) {
      if (*(int *)(iVar1 + 0x78) == 3) {
        FUN_0ca2cffc(0xffffffeb);
        FUN_0ca2cfb4();
        return 0xffffffff;
      }
      iVar1 = FUN_0ca34f30(iVar3,apcStack_24[0]);
      if (iVar1 != 0) {
LAB_0ca3bc0c:
        FUN_0ca2cfb4();
        return 0;
      }
    }
    else {
      if (*(int *)(iVar1 + 0x78) != 3) goto LAB_0ca3bc74;
      if (*(int *)(*(int *)(iVar1 + 8) + 0xdb0) == iVar1) {
        FUN_0ca2cffc(0xfffffff0);
        FUN_0ca2cfb4();
        return 0xffffffff;
      }
      iVar1 = FUN_0ca34f30(iVar3,apcStack_24[0]);
      if (iVar1 != 0) goto LAB_0ca3bc0c;
      FUN_0ca2cffc(0xffffffd9);
    }
    FUN_0ca2cfb4();
    return 0xffffffff;
  }
  FUN_0ca2cffc(0xffffffd8);
  FUN_0ca2cfb4();
  return 0xffffffff;
}


