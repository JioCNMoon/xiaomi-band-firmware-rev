// FUN_0c10e278 @ 0xc10e278  (thumb)

int FUN_0c10e278(int param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  code *pcVar5;
  char *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int iVar6;
  int iVar7;
  
  if (((param_1 == 0) || (unaff_r5 = *(int **)(param_1 + 0x18), unaff_r5 == (int *)0x0)) ||
     (unaff_r4 = param_2, param_2 == (char *)0x0)) {
    FUN_0c124180(0x2cb26e6c,0x977,0);
LAB_0c10e37a:
    iVar6 = -2;
  }
  else {
    iVar6 = *unaff_r5;
    iVar7 = unaff_r5[1];
    pcVar4 = param_2;
    if ((iVar7 == 0) || (iVar2 = func_0x0c4c85b0(iVar7), iVar2 == 0)) {
LAB_0c10e2a6:
      pcVar5 = *(code **)(*(int *)(iVar6 + 0x10) + 0x68);
      if ((pcVar5 != (code *)0x0) && (iVar6 = (*pcVar5)(iVar6,pcVar4,param_3), -1 < iVar6)) {
        return 0;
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
        goto LAB_0c10e2a6;
      }
    }
    iVar6 = unaff_r5[2];
    iVar7 = unaff_r5[3];
    pcVar4 = param_2;
    unaff_r6 = param_3;
    if ((iVar7 != 0) && (iVar2 = func_0x0c4c85b0(iVar7), iVar2 != 0)) {
      iVar7 = FUN_0c130c48(iVar7,param_2,iVar2);
      if (iVar7 != 0) goto LAB_0c10e37a;
      pcVar4 = param_2 + iVar2;
      cVar1 = param_2[iVar2];
      while (cVar1 == '/') {
        pcVar4 = pcVar4 + 1;
        cVar1 = *pcVar4;
      }
    }
    pcVar5 = *(code **)(*(int *)(iVar6 + 0x10) + 0x68);
    if (pcVar5 == (code *)0x0) {
      iVar6 = -0x26;
    }
    else {
      iVar6 = (*pcVar5)(iVar6,pcVar4,param_3);
      if (-1 < iVar6) {
        return 0;
      }
    }
  }
  if (unaff_r5[1] == 0) {
    return iVar6;
  }
  if (unaff_r5[3] != 0) {
    func_0x0c4c8980(unaff_r6,0,0x68);
    *(undefined4 *)(unaff_r6 + 8) = 0x4124;
    iVar6 = FUN_0c10cf1c(unaff_r4,unaff_r5[1]);
    if ((iVar6 == 0) && (iVar6 = FUN_0c10cf1c(unaff_r4,unaff_r5[3]), iVar6 == 0)) {
      return -2;
    }
    return 0;
  }
  return iVar6;
}


