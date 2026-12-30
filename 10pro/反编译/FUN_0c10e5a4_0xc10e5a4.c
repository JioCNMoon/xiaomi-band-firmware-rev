// FUN_0c10e5a4 @ 0xc10e5a4  (thumb)

int FUN_0c10e5a4(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  code *pcVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_88 [108];
  
  if (((param_1 == 0) || (piVar6 = *(int **)(param_1 + 0x18), piVar6 == (int *)0x0)) ||
     (param_2 == (char *)0x0)) {
    FUN_0c124180(0x2cb26e6c,0x884,0);
    return -2;
  }
  iVar8 = *piVar6;
  iVar7 = piVar6[1];
  pcVar4 = param_2;
  if ((iVar7 == 0) || (iVar2 = func_0x0c4c85b0(iVar7), iVar2 == 0)) {
LAB_0c10e5d8:
    pcVar5 = *(code **)(*(int *)(iVar8 + 0x10) + 0x68);
    if ((pcVar5 != (code *)0x0) && (iVar7 = (*pcVar5)(iVar8,pcVar4,auStack_88), -1 < iVar7)) {
      iVar7 = *piVar6;
      iVar8 = piVar6[1];
      if ((iVar8 != 0) && (iVar2 = func_0x0c4c85b0(iVar8), iVar2 != 0)) {
        iVar8 = FUN_0c130c48(iVar8,param_2,iVar2);
        if (iVar8 != 0) {
          return -2;
        }
        param_2 = param_2 + iVar2;
        cVar1 = *param_2;
        while (cVar1 == '/') {
          param_2 = param_2 + 1;
          cVar1 = *param_2;
        }
      }
      goto LAB_0c10e61e;
    }
  }
  else {
    iVar7 = FUN_0c130c48(iVar7,param_2,iVar2);
    if (iVar7 == 0) {
      cVar1 = param_2[iVar2];
      pcVar3 = param_2 + iVar2;
      while ((pcVar4 = pcVar3, cVar1 == '/' && (pcVar4 = pcVar3 + 1, pcVar3[1] == '/'))) {
        pcVar3 = pcVar3 + 2;
        cVar1 = *pcVar3;
      }
      goto LAB_0c10e5d8;
    }
  }
  iVar8 = piVar6[2];
  iVar7 = piVar6[3];
  pcVar4 = param_2;
  if ((iVar7 != 0) && (iVar2 = func_0x0c4c85b0(iVar7), iVar2 != 0)) {
    iVar7 = FUN_0c130c48(iVar7,param_2,iVar2);
    if (iVar7 != 0) {
      return -2;
    }
    pcVar4 = param_2 + iVar2;
    cVar1 = param_2[iVar2];
    while (cVar1 == '/') {
      pcVar4 = pcVar4 + 1;
      cVar1 = *pcVar4;
    }
  }
  pcVar5 = *(code **)(*(int *)(iVar8 + 0x10) + 0x68);
  if (pcVar5 == (code *)0x0) {
    return -0x26;
  }
  iVar7 = (*pcVar5)(iVar8,pcVar4,auStack_88);
  if (iVar7 < 0) {
    return iVar7;
  }
  iVar7 = piVar6[2];
  iVar8 = piVar6[3];
  if ((iVar8 != 0) && (iVar2 = func_0x0c4c85b0(iVar8), iVar2 != 0)) {
    iVar8 = FUN_0c130c48(iVar8,param_2,iVar2);
    if (iVar8 != 0) {
      return -2;
    }
    param_2 = param_2 + iVar2;
    cVar1 = *param_2;
    while (cVar1 == '/') {
      param_2 = param_2 + 1;
      cVar1 = *param_2;
    }
  }
LAB_0c10e61e:
  pcVar5 = *(code **)(*(int *)(iVar7 + 0x10) + 0x58);
  if (pcVar5 == (code *)0x0) {
    return -0x26;
  }
  iVar7 = (*pcVar5)(iVar7,param_2);
  return iVar7;
}


