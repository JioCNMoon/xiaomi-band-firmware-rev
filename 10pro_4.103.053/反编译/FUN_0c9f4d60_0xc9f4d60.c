// FUN_0c9f4d60 @ 0xc9f4d60  (thumb)

code * FUN_0c9f4d60(code *param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  byte bVar6;
  uint uVar8;
  int *piVar9;
  code *pcVar10;
  bool bVar11;
  undefined4 uVar7;
  
  if (param_1 == (code *)0x0) {
    return (code *)0xffffffea;
  }
  piVar4 = *(int **)(param_1 + 0x28);
  if (*(int *)(*piVar4 + 0x4c) == 0) {
    piVar9 = piVar4 + 4;
    do {
      bVar11 = *piVar9 == 0x7fffffff;
      if (bVar11) {
        bVar11 = (bool)hasExclusiveAccess(piVar9);
        if (bVar11) {
          *piVar9 = *(int *)(iRam200b8060 + 0x34);
        }
        param_1 = (code *)(uint)!bVar11;
        bVar11 = param_1 == (code *)0x0;
      }
    } while (((!bVar11) && (param_1 = (code *)FUN_0ca67ca8(piVar9), (int)param_1 < 0)) &&
            ((param_1 == (code *)0xfffffffc || (param_1 == (code *)0xffffff83))));
    iVar3 = piVar4[2];
    uVar8 = 0;
    iVar2 = *piVar4;
  }
  else {
    bVar6 = 0;
    bVar11 = (bool)isCurrentModePrivileged();
    if (bVar11) {
      uVar7 = getBasePriority();
      bVar6 = (byte)uVar7;
    }
    uVar8 = (uint)bVar6;
    bVar11 = (bool)isCurrentModePrivileged();
    if (bVar11) {
      setBasePriority(0x80);
    }
    iVar3 = piVar4[2];
    iVar2 = *piVar4;
  }
  if (iVar3 == 0) {
    iVar3 = *(int *)(iVar2 + 0x4c);
    pcVar10 = (code *)0xfffffffb;
    pcVar1 = param_1;
    goto joined_r0x0c9f4d8e;
  }
  if ((iVar3 == 1) && (*(int *)(iVar2 + 0x44) == 0)) {
    pcVar10 = *(code **)(piVar4[1] + 0x1c);
    if ((pcVar10 == (code *)0x0) ||
       (param_1 = (code *)(*pcVar10)(piVar4), pcVar1 = param_1, pcVar10 = param_1, -1 < (int)param_1
       )) {
      param_1 = (code *)piVar4[0xc];
      if ((param_1 == (code *)0x0) ||
         (param_1 = (code *)FUN_0c9f4d60(), pcVar10 = param_1, -1 < (int)param_1)) {
        iVar3 = piVar4[2];
        iVar2 = *piVar4;
        goto LAB_0c9f4d88;
      }
      pcVar1 = param_1;
      if (*(code **)(piVar4[1] + 0x14) != (code *)0x0) {
        pcVar1 = (code *)(**(code **)(piVar4[1] + 0x14))(piVar4);
      }
    }
    iVar2 = *piVar4;
  }
  else {
    pcVar10 = (code *)0x0;
LAB_0c9f4d88:
    piVar4[2] = iVar3 + -1;
    pcVar1 = param_1;
    param_1 = pcVar10;
  }
  iVar3 = *(int *)(iVar2 + 0x4c);
  pcVar10 = param_1;
joined_r0x0c9f4d8e:
  if (iVar3 == 0) {
    puVar5 = (uint *)(piVar4 + 4);
    ExclusiveAccess(puVar5);
    bVar11 = *puVar5 == (*puVar5 & 0x7fffffff);
    if (bVar11) {
      *puVar5 = 0x7fffffff;
      pcVar1 = (code *)0x0;
    }
    if (!bVar11 || pcVar1 != (code *)0x0) {
      FUN_0ca67ffc(puVar5);
    }
  }
  else {
    bVar11 = (bool)isCurrentModePrivileged();
    if (bVar11) {
      setBasePriority(uVar8);
    }
  }
  return pcVar10;
}


