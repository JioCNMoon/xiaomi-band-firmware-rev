// FUN_0ca3dfbc @ 0xca3dfbc  (thumb)

undefined4 FUN_0ca3dfbc(int param_1,char *param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  char *apcStack_24 [2];
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xec) == 0) {
      param_1 = 0;
    }
    else {
      param_1 = *(int *)(param_1 + 0xdb0);
    }
  }
  iStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  iVar1 = FUN_0ca2d03c(param_2,0,0);
  if ((iVar1 < 0) || (iVar1 = FUN_0ca2d03c(param_3,0,0), iVar1 < 0)) {
    FUN_0ca2cffc(0xfffffff2);
    return 0xffffffff;
  }
  cVar4 = *param_3;
  if (cVar4 != '\0') {
    iVar5 = 0;
    iVar1 = 0;
    pcVar3 = param_3;
    do {
      while (iVar5 = iVar5 + 1, cVar4 == '/') {
        pcVar3 = pcVar3 + 1;
        cVar4 = *pcVar3;
        iVar1 = iVar1 + 1;
        if (cVar4 == '\0') goto LAB_0ca3de10;
        if (iVar1 == 100) goto LAB_0ca3ddf2;
        iVar5 = 0;
      }
      cVar4 = pcVar3[1];
      pcVar3 = pcVar3 + 1;
      if (cVar4 == '\0') goto LAB_0ca3de10;
    } while (iVar5 != 0xff);
LAB_0ca3ddf2:
    FUN_0ca2cffc(0xffffffdc);
    return 0xffffffff;
  }
LAB_0ca3de10:
  cVar4 = *param_2;
  if (cVar4 != '\0') {
    iVar1 = 0;
    pcVar3 = param_2;
    do {
      iVar5 = 1;
      while (cVar4 != '/') {
        cVar4 = pcVar3[1];
        pcVar3 = pcVar3 + 1;
        if (cVar4 == '\0') goto LAB_0ca3de44;
        if (iVar5 == 0xff) goto LAB_0ca3ddf2;
        iVar5 = iVar5 + 1;
      }
      pcVar3 = pcVar3 + 1;
      cVar4 = *pcVar3;
      iVar1 = iVar1 + 1;
      if (cVar4 == '\0') goto LAB_0ca3de44;
    } while (iVar1 != 100);
    goto LAB_0ca3ddf2;
  }
LAB_0ca3de44:
  FUN_0ca2cf70();
  iVar1 = FUN_0ca3bab4(param_1,param_2,0,&iStack_38,&iStack_34,&iStack_2c);
  iVar5 = FUN_0ca3b970(param_1,param_3,apcStack_24,0,0,0);
  pcVar3 = apcStack_24[0];
  if (iVar5 != 0) {
    iVar2 = func_0x0cbbb310(apcStack_24[0],0x2cbc9d20);
    if (iVar2 == 0) {
      iVar5 = *(int *)(iVar5 + 0x1c);
    }
    else {
      iVar2 = func_0x0cbbb310(pcVar3,0x2cc774f8);
      if ((iVar2 != 0) && (*pcVar3 != '\0')) {
        iVar5 = FUN_0ca31f34(iVar5,pcVar3);
      }
    }
  }
  iVar2 = FUN_0ca3b970(param_1,param_3,apcStack_24,0,&iStack_30,&iStack_28);
  if (iStack_38 == 0) {
    if (iStack_34 == 0) {
      if (iVar2 != 0) {
        if (iStack_28 == 0 && iStack_2c == 0) goto LAB_0ca3df22;
        goto LAB_0ca3df06;
      }
      goto LAB_0ca3dee0;
    }
LAB_0ca3dee4:
    FUN_0ca2cffc(0xffffffec);
  }
  else {
    if (iVar2 == 0) {
LAB_0ca3dee0:
      if (iStack_30 != 0) goto LAB_0ca3dee4;
      if (iStack_2c == 0 && iStack_28 == 0) goto LAB_0ca3df22;
    }
    else if (iStack_2c == 0 && iStack_28 == 0) {
      if (iVar1 == 0) {
LAB_0ca3df22:
        FUN_0ca2cffc(0xfffffffe);
      }
      else {
        iVar6 = *(int *)(iVar1 + 8);
        if (*(int *)(iVar6 + 0xf0) == 0) {
          if ((*(int *)(iVar6 + 0x50) == 0) ||
             (*(int *)(iVar6 + 0x168) - *(int *)(iVar6 + 0xddc) <= *(int *)(iVar6 + 0x50))) {
            if (iVar5 == 0) {
              if (iVar6 == *(int *)(iVar2 + 8)) {
                iVar5 = FUN_0ca4ed4c(apcStack_24[0],0x100);
                if (iVar5 == 0) goto LAB_0ca3df22;
                if (iVar5 == 0x100) {
                  FUN_0ca2cffc(0xffffffdc);
                }
                else {
                  iVar1 = FUN_0ca34cc0(iVar2,apcStack_24[0],iVar1);
                  uVar7 = 0;
                  if (iVar1 != 0) goto LAB_0ca3def0;
                  FUN_0ca2cffc(0xffffffe4);
                }
              }
              else {
                FUN_0ca2cffc(0xffffffee);
              }
            }
            else {
              FUN_0ca2cffc(0xffffffef);
            }
          }
          else {
            FUN_0ca2cffc(0xffffffe9);
          }
        }
        else {
          FUN_0ca2cffc(0xffffffe2);
        }
      }
      goto LAB_0ca3deec;
    }
LAB_0ca3df06:
    FUN_0ca2cffc(0xffffffd8);
  }
LAB_0ca3deec:
  uVar7 = 0xffffffff;
LAB_0ca3def0:
  FUN_0ca2cfb4();
  return uVar7;
}


