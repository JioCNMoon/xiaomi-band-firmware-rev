// FUN_0ca25f04 @ 0xca25f04  (thumb)

int FUN_0ca25f04(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  code *pcVar5;
  char *unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int iVar6;
  undefined1 auStack_90 [108];
  
  if (((param_1 == 0) || (unaff_r6 = *(int **)(param_1 + 0x20), unaff_r6 == (int *)0x0)) ||
     (unaff_r4 = param_2, param_2 == (char *)0x0)) {
    FUN_0ca3dfe4(0x2ccf9c68,0xb0d,0);
LAB_0ca25fe4:
    iVar2 = FUN_0ca4eea8(unaff_r11,unaff_r4,unaff_r5);
    if (iVar2 == 0) {
      param_2 = unaff_r4 + unaff_r5;
      cVar1 = unaff_r4[unaff_r5];
      while (param_3 = unaff_r8, param_4 = unaff_r9, cVar1 == '/') {
        param_2 = param_2 + 1;
        cVar1 = *param_2;
      }
      goto LAB_0ca25f36;
    }
  }
  else {
    unaff_r10 = *unaff_r6;
    unaff_r11 = unaff_r6[1];
    if ((unaff_r11 != 0) &&
       (unaff_r5 = func_0x0cbbb1f8(unaff_r11), unaff_r8 = param_3, unaff_r9 = param_4, 0 < unaff_r5)
       ) goto LAB_0ca25fe4;
LAB_0ca25f36:
    pcVar5 = *(code **)(*(int *)(unaff_r10 + 0x14) + 0x80);
    unaff_r8 = param_3;
    unaff_r9 = param_4;
    if ((pcVar5 != (code *)0x0) && (iVar2 = (*pcVar5)(unaff_r10,param_2,auStack_90), -1 < iVar2)) {
      iVar2 = *unaff_r6;
      iVar6 = unaff_r6[1];
      if ((iVar6 != 0) && (iVar3 = func_0x0cbbb1f8(iVar6), 0 < iVar3)) {
        iVar6 = FUN_0ca4eea8(iVar6,unaff_r4,iVar3);
        if (iVar6 != 0) {
          return -2;
        }
        unaff_r4 = unaff_r4 + iVar3;
        cVar1 = *unaff_r4;
        while (cVar1 == '/') {
          unaff_r4 = unaff_r4 + 1;
          cVar1 = *unaff_r4;
        }
      }
      goto LAB_0ca25f8a;
    }
  }
  iVar2 = unaff_r6[2];
  iVar6 = unaff_r6[3];
  pcVar4 = unaff_r4;
  if ((iVar6 != 0) && (iVar3 = func_0x0cbbb1f8(iVar6), 0 < iVar3)) {
    iVar6 = FUN_0ca4eea8(iVar6,unaff_r4,iVar3);
    if (iVar6 != 0) {
      return -2;
    }
    pcVar4 = unaff_r4 + iVar3;
    cVar1 = unaff_r4[iVar3];
    while (cVar1 == '/') {
      pcVar4 = pcVar4 + 1;
      cVar1 = *pcVar4;
    }
  }
  pcVar5 = *(code **)(*(int *)(iVar2 + 0x14) + 0x80);
  if (pcVar5 == (code *)0x0) {
    return -0x26;
  }
  iVar2 = (*pcVar5)(iVar2,pcVar4,auStack_90);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = unaff_r6[2];
  iVar6 = unaff_r6[3];
  param_3 = unaff_r8;
  param_4 = unaff_r9;
  if ((iVar6 != 0) && (iVar3 = func_0x0cbbb1f8(iVar6), 0 < iVar3)) {
    iVar6 = FUN_0ca4eea8(iVar6,unaff_r4,iVar3);
    if (iVar6 != 0) {
      return -2;
    }
    unaff_r4 = unaff_r4 + iVar3;
    cVar1 = *unaff_r4;
    while (cVar1 == '/') {
      unaff_r4 = unaff_r4 + 1;
      cVar1 = *unaff_r4;
    }
  }
LAB_0ca25f8a:
  pcVar5 = *(code **)(*(int *)(iVar2 + 0x14) + 0x7c);
  if (pcVar5 == (code *)0x0) {
    return -0x26;
  }
  iVar2 = (*pcVar5)(iVar2,unaff_r4,param_3,param_4);
  return iVar2;
}


