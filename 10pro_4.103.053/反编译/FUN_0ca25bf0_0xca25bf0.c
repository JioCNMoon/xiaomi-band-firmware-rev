// FUN_0ca25bf0 @ 0xca25bf0  (thumb)

int FUN_0ca25bf0(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  code *pcVar6;
  char *unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r8;
  int iVar7;
  int unaff_r9;
  undefined1 auStack_88 [108];
  
  if (((param_1 == 0) || (unaff_r6 = *(int **)(param_1 + 0x20), unaff_r6 == (int *)0x0)) ||
     (unaff_r4 = param_2, param_2 == (char *)0x0)) {
    FUN_0ca3dfe4(0x2ccf9c68,0x949,0);
LAB_0ca25cea:
    iVar2 = FUN_0ca4eea8(unaff_r9,unaff_r4,unaff_r5);
    if (iVar2 == 0) {
      param_2 = unaff_r4 + unaff_r5;
      cVar1 = unaff_r4[unaff_r5];
      while (cVar1 == '/') {
        param_2 = param_2 + 1;
        cVar1 = *param_2;
      }
      goto LAB_0ca25c1e;
    }
  }
  else {
    unaff_r8 = *unaff_r6;
    unaff_r9 = unaff_r6[1];
    if ((unaff_r9 != 0) && (unaff_r5 = func_0x0cbbb1f8(unaff_r9), 0 < unaff_r5)) goto LAB_0ca25cea;
LAB_0ca25c1e:
    pcVar6 = *(code **)(*(int *)(unaff_r8 + 0x14) + 0x68);
    if ((pcVar6 != (code *)0x0) && (iVar2 = (*pcVar6)(unaff_r8,param_2,auStack_88), -1 < iVar2)) {
      iVar2 = *unaff_r6;
      iVar7 = unaff_r6[1];
      if ((iVar7 != 0) && (iVar3 = func_0x0cbbb1f8(iVar7), 0 < iVar3)) {
        iVar7 = FUN_0ca4eea8(iVar7,unaff_r4,iVar3);
        if (iVar7 != 0) {
          return -2;
        }
        unaff_r4 = unaff_r4 + iVar3;
        cVar1 = *unaff_r4;
        while (cVar1 == '/') {
          unaff_r4 = unaff_r4 + 1;
          cVar1 = *unaff_r4;
        }
      }
      goto LAB_0ca25c44;
    }
  }
  iVar2 = unaff_r6[2];
  iVar7 = unaff_r6[3];
  pcVar5 = unaff_r4;
  if ((iVar7 != 0) && (iVar3 = func_0x0cbbb1f8(iVar7), 0 < iVar3)) {
    iVar7 = FUN_0ca4eea8(iVar7,unaff_r4,iVar3);
    if (iVar7 != 0) {
      return -2;
    }
    cVar1 = unaff_r4[iVar3];
    pcVar4 = unaff_r4 + iVar3;
    while ((pcVar5 = pcVar4, cVar1 == '/' && (pcVar5 = pcVar4 + 1, pcVar4[1] == '/'))) {
      pcVar4 = pcVar4 + 2;
      cVar1 = *pcVar4;
    }
  }
  pcVar6 = *(code **)(*(int *)(iVar2 + 0x14) + 0x68);
  if (pcVar6 == (code *)0x0) {
    return -0x26;
  }
  iVar2 = (*pcVar6)(iVar2,pcVar5,auStack_88);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = unaff_r6[2];
  iVar7 = unaff_r6[3];
  if ((iVar7 != 0) && (iVar3 = func_0x0cbbb1f8(iVar7), 0 < iVar3)) {
    iVar7 = FUN_0ca4eea8(iVar7,unaff_r4,iVar3);
    if (iVar7 != 0) {
      return -2;
    }
    unaff_r4 = unaff_r4 + iVar3;
    cVar1 = *unaff_r4;
    while (cVar1 == '/') {
      unaff_r4 = unaff_r4 + 1;
      cVar1 = *unaff_r4;
    }
  }
LAB_0ca25c44:
  pcVar6 = *(code **)(*(int *)(iVar2 + 0x14) + 0x58);
  if (pcVar6 == (code *)0x0) {
    return -0x26;
  }
  iVar2 = (*pcVar6)(iVar2,unaff_r4);
  return iVar2;
}


