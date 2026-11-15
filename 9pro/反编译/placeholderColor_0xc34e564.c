// placeholderColor @ 0xc34e564  (thumb)

void placeholderColor(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  code *pcVar9;
  float fVar10;
  
  if (param_1[8] == 0) {
    return;
  }
  pfVar5 = (float *)param_1[0x11];
  if (pfVar5 != (float *)0x0) {
    fVar10 = *(float *)(param_1[8] + 0x24);
    if (fVar10 != 0.0 && fVar10 < 0.0 == NAN(fVar10)) {
      *pfVar5 = fVar10;
    }
    if (fVar10 != 0.0 && fVar10 < 0.0 == NAN(fVar10)) {
      pfVar5[1] = fVar10;
    }
  }
  if ((uint)(param_1[0xf] - param_1[0xe]) < 5) {
    animationIterationCount(param_1);
    return;
  }
  if (*(char *)((int)param_1 + 0x12) != '\0') goto LAB_0c34e636;
  if ((param_1[0xf] - param_1[0xe] != 8) || (param_1[0xd] == 0)) goto LAB_0c34e630;
  piVar1 = (int *)FUN_0c34a712(param_1);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))();
  piVar2 = (int *)FUN_0c34a712(param_1,1);
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))();
  switch(*(undefined1 *)((int)param_1 + 0x16)) {
  case 1:
    piVar8 = (int *)param_1[0xd];
    pcVar9 = *(code **)(*piVar8 + 0xc);
    uVar6 = (**(code **)(*param_1 + 0x2c))(param_1);
    (*pcVar9)(piVar8,uVar6,piVar2);
    *(char *)piVar1 = (char)*piVar2;
    break;
  case 2:
    piVar8 = (int *)param_1[0xd];
    pcVar9 = *(code **)(*piVar8 + 0xc);
    uVar6 = (**(code **)(*param_1 + 0x2c))(param_1);
    (*pcVar9)(piVar8,uVar6,piVar1);
    *(char *)piVar2 = (char)*piVar1;
    break;
  case 4:
    piVar8 = (int *)param_1[0xd];
    pcVar9 = *(code **)(*piVar8 + 0xc);
    uVar6 = (**(code **)(*param_1 + 0x2c))(param_1);
    (*pcVar9)(piVar8,uVar6,piVar1);
    iVar7 = piVar1[1];
    iVar3 = piVar1[2];
    *piVar2 = *piVar1;
    piVar2[1] = iVar7;
    piVar2[2] = iVar3;
    goto code_r0x0c34e690;
  case 5:
    *(char *)piVar2 = (char)*piVar1;
code_r0x0c34e690:
    uVar6 = 1;
    piVar8 = piVar1;
    piVar4 = piVar2;
code_r0x0c34e696:
    pageTransformOrigin(param_1,piVar8,piVar4,uVar6);
    break;
  case 6:
    *(char *)piVar1 = (char)*piVar2;
    uVar6 = 0xffffffff;
    piVar8 = piVar2;
    piVar4 = piVar1;
    goto code_r0x0c34e696;
  }
  *(char *)piVar2 = (char)*piVar1;
  iVar7 = param_1[8];
  if (iVar7 != 0) {
    piVar2 = (int *)FUN_0c34a712(param_1,1);
    (**(code **)(*piVar2 + 0x14))(piVar2,*(undefined4 *)(iVar7 + 0x18));
  }
  if (*(char *)((int)param_1 + 0x12) == '\0') {
    FUN_0c34a776(param_1,piVar1);
  }
  iVar7 = piVar1[1];
  iVar3 = piVar1[2];
  param_1[0x12] = *piVar1;
  param_1[0x13] = iVar7;
  param_1[0x14] = iVar3;
LAB_0c34e630:
  *(undefined2 *)(param_1 + 7) = *(undefined2 *)(param_1[8] + 0x14);
LAB_0c34e636:
  if ((*(byte *)(param_1[8] + 0x13) & 0xfd) == 1) {
    FUN_0c34c7c8(param_1);
  }
  return;
}


