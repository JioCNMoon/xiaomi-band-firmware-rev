// FUN_0ca3dc40 @ 0xca3dc40  (thumb)

undefined4 FUN_0ca3dc40(int param_1,char *param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  char *pcStack_24;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xec) == 0) {
      param_1 = 0;
    }
    else {
      param_1 = *(int *)(param_1 + 0xdb0);
    }
  }
  iStack_2c = 0;
  iStack_28 = 0;
  iVar1 = FUN_0ca2d03c(param_2,0,0);
  if ((iVar1 < 0) || (iVar1 = FUN_0ca2d03c(param_3,0,0), iVar1 < 0)) {
    FUN_0ca2cffc(0xfffffff2);
    return 0xffffffff;
  }
  cVar4 = *param_3;
  if (cVar4 != '\0') {
    iVar1 = 0;
    iVar2 = 0;
    pcVar3 = param_3;
    do {
      while (iVar1 = iVar1 + 1, cVar4 == '/') {
        pcVar3 = pcVar3 + 1;
        cVar4 = *pcVar3;
        iVar2 = iVar2 + 1;
        if (cVar4 == '\0') goto LAB_0ca3daf6;
        if (iVar2 == 100) goto LAB_0ca3dad6;
        iVar1 = 0;
      }
      cVar4 = pcVar3[1];
      pcVar3 = pcVar3 + 1;
      if (cVar4 == '\0') goto LAB_0ca3daf6;
    } while (iVar1 != 0xff);
LAB_0ca3dad6:
    FUN_0ca2cffc(0xffffffdc);
    return 0xffffffff;
  }
LAB_0ca3daf6:
  cVar4 = *param_2;
  if (cVar4 != '\0') {
    iVar1 = 0;
    pcVar3 = param_2;
    do {
      iVar2 = 1;
      while (cVar4 != '/') {
        cVar4 = pcVar3[1];
        pcVar3 = pcVar3 + 1;
        if (cVar4 == '\0') goto LAB_0ca3db2a;
        if (iVar2 == 0xff) goto LAB_0ca3dad6;
        iVar2 = iVar2 + 1;
      }
      pcVar3 = pcVar3 + 1;
      cVar4 = *pcVar3;
      iVar1 = iVar1 + 1;
      if (cVar4 == '\0') goto LAB_0ca3db2a;
    } while (iVar1 != 100);
    goto LAB_0ca3dad6;
  }
LAB_0ca3db2a:
  FUN_0ca2cf70();
  iVar1 = FUN_0ca3b970(param_1,param_3,&uStack_30,0,&iStack_2c,&iStack_28);
  if (iVar1 == 0) {
    if (iStack_2c != 0) {
      FUN_0ca2cffc(0xffffffec);
      goto LAB_0ca3db88;
    }
    if (iStack_28 == 0) goto LAB_0ca3db9a;
LAB_0ca3db80:
    FUN_0ca2cffc(0xffffffd8);
  }
  else {
    if (iStack_28 != 0) goto LAB_0ca3db80;
    iVar2 = FUN_0ca4ed4c(uStack_30,5);
    if (iVar2 == 0) {
LAB_0ca3db9a:
      FUN_0ca2cffc(0xfffffffe);
    }
    else {
      iVar2 = *(int *)(iVar1 + 8);
      if ((*(int *)(iVar2 + 0x50) == 0) ||
         (*(int *)(iVar2 + 0x168) - *(int *)(iVar2 + 0xddc) <= *(int *)(iVar2 + 0x50))) {
        if (*(int *)(iVar2 + 0xf0) == 0) {
          iVar1 = FUN_0ca34aa8(iVar1,uStack_30,0,0,0,param_2);
          uVar5 = 0;
          if (iVar1 != 0) goto LAB_0ca3db8c;
          iVar1 = FUN_0ca3b970(param_1,param_3,&pcStack_24,0,0,0);
          if (iVar1 == 0) {
LAB_0ca3dc12:
            FUN_0ca2cffc(0xffffffe4);
          }
          else {
            iVar2 = func_0x0cbbb310(pcStack_24,0x2cbc9d20);
            if (iVar2 == 0) {
              iVar1 = *(int *)(iVar1 + 0x1c);
LAB_0ca3dbfc:
              if (iVar1 == 0) goto LAB_0ca3dc12;
            }
            else {
              iVar2 = func_0x0cbbb310(pcStack_24,0x2cc774f8);
              if ((iVar2 != 0) && (*pcStack_24 != '\0')) {
                iVar1 = FUN_0ca31f34(iVar1,pcStack_24);
                goto LAB_0ca3dbfc;
              }
            }
            FUN_0ca2cffc(0xffffffef);
          }
        }
        else {
          FUN_0ca2cffc(0xffffffe2);
        }
      }
      else {
        FUN_0ca2cffc(0xffffffe9);
      }
    }
  }
LAB_0ca3db88:
  uVar5 = 0xffffffff;
LAB_0ca3db8c:
  FUN_0ca2cfb4();
  return uVar5;
}


