// FUN_0ca25044 @ 0xca25044  (thumb)

int FUN_0ca25044(int param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  code *pcVar6;
  char *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int iVar7;
  int unaff_r10;
  
  if (((param_1 == 0) || (unaff_r5 = *(int **)(param_1 + 0x20), unaff_r5 == (int *)0x0)) ||
     (unaff_r4 = param_2, param_2 == (char *)0x0)) {
    FUN_0ca3dfe4(0x2ccf9c68,0xa3c,0);
LAB_0ca2512a:
    iVar2 = FUN_0ca4eea8(unaff_r9,unaff_r4,unaff_r10);
    if (iVar2 == 0) {
      param_2 = unaff_r4 + unaff_r10;
      cVar1 = unaff_r4[unaff_r10];
      while (param_3 = unaff_r6, cVar1 == '/') {
        param_2 = param_2 + 1;
        cVar1 = *param_2;
      }
      goto LAB_0ca25074;
    }
  }
  else {
    unaff_r8 = *unaff_r5;
    unaff_r9 = unaff_r5[1];
    if ((unaff_r9 != 0) &&
       (unaff_r10 = func_0x0cbbb1f8(unaff_r9), unaff_r6 = param_3, 0 < unaff_r10))
    goto LAB_0ca2512a;
LAB_0ca25074:
    pcVar6 = *(code **)(*(int *)(unaff_r8 + 0x14) + 0x68);
    unaff_r6 = param_3;
    if ((pcVar6 != (code *)0x0) && (iVar2 = (*pcVar6)(unaff_r8,param_2,param_3), -1 < iVar2)) {
      return 0;
    }
  }
  iVar2 = unaff_r5[2];
  iVar7 = unaff_r5[3];
  pcVar5 = unaff_r4;
  if ((iVar7 != 0) && (iVar3 = func_0x0cbbb1f8(iVar7), 0 < iVar3)) {
    iVar7 = FUN_0ca4eea8(iVar7,unaff_r4,iVar3);
    if (iVar7 != 0) {
      iVar2 = -2;
      goto LAB_0ca250e4;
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
    iVar2 = -0x26;
  }
  else {
    iVar2 = (*pcVar6)(iVar2,pcVar5,unaff_r6);
    if (-1 < iVar2) {
      return 0;
    }
  }
LAB_0ca250e4:
  if (unaff_r5[1] == 0) {
    return iVar2;
  }
  if (unaff_r5[3] != 0) {
    func_0x0cbbb510(unaff_r6,0,0x68);
    *(undefined4 *)(unaff_r6 + 8) = 0x4124;
    iVar2 = FUN_0ca24130(unaff_r4,unaff_r5[1]);
    if ((iVar2 == 0) && (iVar2 = FUN_0ca24130(unaff_r4,unaff_r5[3]), iVar2 == 0)) {
      return -2;
    }
    return 0;
  }
  return iVar2;
}


