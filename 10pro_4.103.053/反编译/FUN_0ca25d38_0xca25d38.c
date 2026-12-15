// FUN_0ca25d38 @ 0xca25d38  (thumb)

int FUN_0ca25d38(int param_1,char *param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  code *pcVar6;
  char *unaff_r4;
  int *unaff_r5;
  char *unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int iVar7;
  int unaff_r10;
  undefined1 auStack_88 [104];
  
  if ((((param_1 == 0) || (unaff_r5 = *(int **)(param_1 + 0x20), unaff_r5 == (int *)0x0)) ||
      (unaff_r4 = param_2, param_2 == (char *)0x0)) || (unaff_r6 = param_3, param_3 == (char *)0x0))
  {
    FUN_0ca3dfe4(0x2ccf9c68,0xab8,0);
LAB_0ca25e40:
    iVar2 = FUN_0ca4eea8(unaff_r9,unaff_r4,unaff_r10);
    if (iVar2 == 0) {
      param_2 = unaff_r4 + unaff_r10;
      cVar1 = unaff_r4[unaff_r10];
      while (param_3 = unaff_r6, cVar1 == '/') {
        param_2 = param_2 + 1;
        cVar1 = *param_2;
      }
      goto LAB_0ca25d6e;
    }
  }
  else {
    unaff_r8 = *unaff_r5;
    unaff_r9 = unaff_r5[1];
    if ((unaff_r9 != 0) && (unaff_r10 = func_0x0cbbb1f8(unaff_r9), 0 < unaff_r10))
    goto LAB_0ca25e40;
LAB_0ca25d6e:
    pcVar6 = *(code **)(*(int *)(unaff_r8 + 0x14) + 0x68);
    unaff_r6 = param_3;
    if ((pcVar6 != (code *)0x0) && (iVar2 = (*pcVar6)(unaff_r8,param_2,auStack_88), -1 < iVar2)) {
      iVar2 = *unaff_r5;
      iVar7 = unaff_r5[1];
      if (iVar7 != 0) {
        iVar3 = func_0x0cbbb1f8(iVar7);
        if (0 < iVar3) {
          iVar4 = FUN_0ca4eea8(iVar7,unaff_r4,iVar3);
          if (iVar4 != 0) {
            return -2;
          }
          pcVar5 = unaff_r4 + iVar3;
          cVar1 = *pcVar5;
          while ((unaff_r4 = pcVar5, cVar1 == '/' && (unaff_r4 = pcVar5 + 1, *unaff_r4 == '/'))) {
            pcVar5 = pcVar5 + 2;
            cVar1 = *pcVar5;
          }
        }
        iVar3 = func_0x0cbbb1f8(iVar7);
        if (0 < iVar3) {
          iVar7 = FUN_0ca4eea8(iVar7,param_3,iVar3);
          if (iVar7 != 0) {
            return -0x12;
          }
          param_3 = param_3 + iVar3;
          cVar1 = *param_3;
          while ((unaff_r6 = param_3, cVar1 == '/' && (unaff_r6 = param_3 + 1, *unaff_r6 == '/'))) {
            param_3 = param_3 + 2;
            cVar1 = *param_3;
          }
        }
      }
      goto LAB_0ca25dd0;
    }
  }
  iVar2 = unaff_r5[2];
  iVar7 = unaff_r5[3];
  pcVar5 = unaff_r4;
  if ((iVar7 != 0) && (iVar3 = func_0x0cbbb1f8(iVar7), 0 < iVar3)) {
    iVar7 = FUN_0ca4eea8(iVar7,unaff_r4,iVar3);
    if (iVar7 != 0) {
      return -2;
    }
    pcVar5 = unaff_r4 + iVar3;
    cVar1 = unaff_r4[iVar3];
    while (cVar1 == '/') {
      pcVar5 = pcVar5 + 1;
      cVar1 = *pcVar5;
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
  iVar2 = unaff_r5[2];
  iVar7 = unaff_r5[3];
  if (iVar7 != 0) {
    iVar3 = func_0x0cbbb1f8(iVar7);
    if (0 < iVar3) {
      iVar4 = FUN_0ca4eea8(iVar7,unaff_r4,iVar3);
      if (iVar4 != 0) {
        return -2;
      }
      unaff_r4 = unaff_r4 + iVar3;
      cVar1 = *unaff_r4;
      while (cVar1 == '/') {
        unaff_r4 = unaff_r4 + 1;
        cVar1 = *unaff_r4;
      }
    }
    iVar3 = func_0x0cbbb1f8(iVar7);
    if (0 < iVar3) {
      iVar7 = FUN_0ca4eea8(iVar7,unaff_r6,iVar3);
      if (iVar7 != 0) {
        return -0x12;
      }
      unaff_r6 = unaff_r6 + iVar3;
      cVar1 = *unaff_r6;
      while (cVar1 == '/') {
        unaff_r6 = unaff_r6 + 1;
        cVar1 = *unaff_r6;
      }
    }
  }
LAB_0ca25dd0:
  pcVar6 = *(code **)(*(int *)(iVar2 + 0x14) + 0x74);
  if (pcVar6 == (code *)0x0) {
    return -0x26;
  }
  iVar2 = (*pcVar6)(iVar2,unaff_r4,unaff_r6);
  return iVar2;
}


