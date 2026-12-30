// FUN_0c10d7fc @ 0xc10d7fc  (thumb)

uint FUN_0c10d7fc(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  code *pcVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  
  if (((param_1 == 0) || (piVar7 = *(int **)(param_1 + 0x18), piVar7 == (int *)0x0)) ||
     (param_2 == (char *)0x0)) {
    FUN_0c124180(0x2cb26e6c,0x9c4,0,param_4,param_4);
LAB_0c10d8c6:
    uVar3 = 0xfffffffe;
  }
  else {
    iVar8 = *piVar7;
    iVar9 = piVar7[1];
    pcVar4 = param_2;
    if ((iVar9 == 0) || (iVar2 = func_0x0c4c85b0(iVar9), iVar2 == 0)) {
LAB_0c10d830:
      pcVar6 = *(code **)(*(int *)(iVar8 + 0x10) + 0x6c);
      if ((pcVar6 != (code *)0x0) && (iVar8 = (*pcVar6)(iVar8,pcVar4,param_3,param_4), -1 < iVar8))
      {
        return 0;
      }
    }
    else {
      iVar9 = FUN_0c130c48(iVar9,param_2,iVar2);
      if (iVar9 == 0) {
        cVar1 = param_2[iVar2];
        pcVar5 = param_2 + iVar2;
        while ((pcVar4 = pcVar5, cVar1 == '/' && (pcVar4 = pcVar5 + 1, pcVar5[1] == '/'))) {
          pcVar5 = pcVar5 + 2;
          cVar1 = *pcVar5;
        }
        goto LAB_0c10d830;
      }
    }
    iVar8 = piVar7[2];
    iVar9 = piVar7[3];
    if ((iVar9 != 0) && (iVar2 = func_0x0c4c85b0(iVar9), iVar2 != 0)) {
      iVar9 = FUN_0c130c48(iVar9,param_2,iVar2);
      if (iVar9 != 0) goto LAB_0c10d8c6;
      param_2 = param_2 + iVar2;
      cVar1 = *param_2;
      while (cVar1 == '/') {
        param_2 = param_2 + 1;
        cVar1 = *param_2;
      }
    }
    pcVar6 = *(code **)(*(int *)(iVar8 + 0x10) + 0x6c);
    if (pcVar6 != (code *)0x0) {
      uVar3 = (*pcVar6)(iVar8,param_2,param_3,param_4);
      return uVar3 & (int)uVar3 >> 0x1f;
    }
    uVar3 = 0xffffffda;
  }
  return uVar3;
}


