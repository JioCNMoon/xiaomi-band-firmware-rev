// FUN_0c2b91c4 @ 0xc2b91c4  (thumb)

void FUN_0c2b91c4(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int aiStack_34 [4];
  
  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x58);
  param_1[0x73] = (int)puVar1;
  puVar1[2] = &UNK_0c378ab1;
  puVar1[3] = &UNK_0c378abd;
  *puVar1 = &UNK_0c378ad1;
  puVar1[0x11] = 0;
  puVar1[0xd] = 0;
  if (4 < param_1[0x1e]) {
    *(undefined4 *)(*param_1 + 0x14) = 0x37;
    *(undefined4 *)(*param_1 + 0x18) = 4;
    (**(code **)*param_1)(param_1);
  }
  iVar18 = param_1[0x18];
  if (0x100 < iVar18) {
    *(undefined4 *)(*param_1 + 0x14) = 0x39;
    *(undefined4 *)(*param_1 + 0x18) = 0x100;
    (**(code **)*param_1)(param_1);
    iVar18 = param_1[0x18];
  }
  uVar10 = (uint)*(byte *)((int)param_1 + 0x29);
  iVar15 = param_1[0x1e];
  iVar2 = *(int *)(uVar10 * 4 + 0x2ccfd070);
  iVar19 = *(int *)(uVar10 * 4 + 0x2ccfd0b4);
  iVar14 = param_1[0x73];
  iVar11 = *(int *)(uVar10 * 4 + 0x2ccfd02c);
  iVar17 = iVar14 + 0x20;
  aiStack_34[0] = iVar2;
  aiStack_34[1] = iVar19;
  aiStack_34[2] = iVar11;
  if (iVar15 < 2) {
    iVar3 = 1;
    for (iVar7 = 2; iVar7 <= iVar18; iVar7 = iVar7 + 1) {
      iVar3 = iVar7;
    }
    if (iVar3 == 1) goto LAB_0c2b9512;
  }
  else {
    iVar3 = 1;
    iVar6 = 2;
    while( true ) {
      iVar12 = 1;
      iVar7 = iVar6;
      do {
        iVar12 = iVar12 + 1;
        iVar7 = iVar6 * iVar7;
      } while (iVar15 != iVar12);
      if (iVar7 - iVar18 != 0 && iVar18 <= iVar7) break;
      iVar3 = iVar6;
      iVar6 = iVar6 + 1;
    }
    if (iVar3 != 1) goto LAB_0c2b928e;
LAB_0c2b9512:
    *(undefined4 *)(*param_1 + 0x14) = 0x38;
    *(int *)(*param_1 + 0x18) = iVar7;
    (**(code **)*param_1)(param_1);
    iVar3 = 1;
  }
  if (iVar15 < 1) {
    iVar7 = 1;
LAB_0c2b9398:
    iVar18 = *param_1;
    if (param_1[0x1e] == 3) {
      *(int *)(iVar18 + 0x18) = iVar7;
      *(undefined4 *)(iVar18 + 0x1c) = *(undefined4 *)(iVar14 + 0x20);
      *(undefined4 *)(iVar18 + 0x20) = *(undefined4 *)(iVar14 + 0x24);
      *(undefined4 *)(iVar18 + 0x24) = *(undefined4 *)(iVar14 + 0x28);
      *(undefined4 *)(*param_1 + 0x14) = 0x5e;
      (**(code **)(*param_1 + 4))(param_1,1);
    }
    else {
      *(undefined4 *)(iVar18 + 0x14) = 0x5f;
      *(int *)(*param_1 + 0x18) = iVar7;
      (**(code **)(*param_1 + 4))(param_1,1);
    }
    piVar13 = (int *)(**(code **)(param_1[1] + 8))(param_1,1,iVar7,param_1[0x1e]);
    iVar18 = param_1[0x1e];
    if (0 < iVar18) {
      iVar11 = 0;
      piVar4 = (int *)(iVar14 + 0x1c);
      iVar2 = iVar7;
      piVar16 = piVar13;
      do {
        piVar4 = piVar4 + 1;
        iVar15 = *piVar4;
        iVar17 = iVar2 / iVar15;
        if (0 < iVar15) {
          uVar10 = (int)(iVar15 - 1U) >> 1;
          uVar20 = iVar15 * 0xff + uVar10;
          iVar18 = 0;
          do {
            if ((iVar18 < iVar7) && (0 < iVar17)) {
              iVar19 = iVar18;
              do {
                iVar3 = iVar19;
                do {
                  *(char *)(*piVar16 + iVar3) = (char)(uVar10 / (iVar15 - 1U));
                  iVar3 = iVar3 + 1;
                } while (iVar19 + iVar17 != iVar3);
                iVar19 = iVar19 + iVar2;
              } while (iVar19 < iVar7);
            }
            uVar10 = uVar10 + 0xff;
            iVar18 = iVar18 + iVar17;
          } while (uVar10 != uVar20);
          iVar18 = param_1[0x1e];
        }
        iVar11 = iVar11 + 1;
        piVar16 = piVar16 + 1;
        iVar2 = iVar17;
      } while (iVar11 < iVar18);
    }
    *(int **)(iVar14 + 0x10) = piVar13;
    *(int *)(iVar14 + 0x14) = iVar7;
    FUN_0c2b87e8(param_1);
    if (((char)param_1[0x16] == '\x02') && (iVar18 = param_1[0x1c], 0 < param_1[0x1e])) {
      iVar2 = 0;
      puVar1 = (undefined4 *)(param_1[0x73] + 0x40);
      do {
        uVar5 = (**(code **)(param_1[1] + 4))(param_1,1,(iVar18 + 2) * 2);
        puVar1 = puVar1 + 1;
        *puVar1 = uVar5;
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_1[0x1e]);
      return;
    }
    return;
  }
LAB_0c2b928e:
  iVar7 = 1;
  piVar13 = (int *)(iVar14 + 0x1c);
  piVar4 = piVar13 + iVar15;
  do {
    piVar13 = piVar13 + 1;
    *piVar13 = iVar3;
    iVar7 = iVar3 * iVar7;
  } while (piVar13 != piVar4);
  cVar9 = *(char *)((int)param_1 + 0x29);
LAB_0c2b92b0:
  iVar3 = iVar2;
  if (cVar9 != '\x02') {
    iVar3 = 0;
  }
  iVar12 = *(int *)(iVar17 + iVar3 * 4);
  iVar6 = iVar12 * (iVar7 / iVar12) + iVar7 / iVar12;
  if (iVar6 <= iVar18) {
    *(int *)(iVar17 + iVar3 * 4) = iVar12 + 1;
    if (iVar15 != 1) goto code_r0x0c2b92d4;
    goto LAB_0c2b938e;
  }
  goto LAB_0c2b9398;
code_r0x0c2b92d4:
  cVar9 = *(char *)((int)param_1 + 0x29);
  iVar3 = iVar19;
  if (cVar9 != '\x02') {
    iVar3 = 1;
  }
  iVar12 = *(int *)(iVar17 + iVar3 * 4);
  iVar8 = iVar12 * (iVar6 / iVar12) + iVar6 / iVar12;
  iVar7 = iVar6;
  if (iVar8 <= iVar18) {
    *(int *)(iVar17 + iVar3 * 4) = iVar12 + 1;
    iVar6 = iVar8;
    if (iVar15 != 2) {
      cVar9 = *(char *)((int)param_1 + 0x29);
      iVar3 = iVar11;
      if (cVar9 != '\x02') {
        iVar3 = 2;
      }
      iVar12 = *(int *)(iVar17 + iVar3 * 4);
      iVar6 = iVar12 * (iVar8 / iVar12) + iVar8 / iVar12;
      iVar7 = iVar8;
      if (iVar18 < iVar6) goto LAB_0c2b92b0;
      *(int *)(iVar17 + iVar3 * 4) = iVar12 + 1;
      iVar7 = iVar6;
      if (iVar15 == 3) {
        cVar9 = *(char *)((int)param_1 + 0x29);
        goto LAB_0c2b92b0;
      }
      cVar9 = *(char *)((int)param_1 + 0x29);
      iVar3 = aiStack_34[3];
      if (cVar9 != '\x02') {
        iVar3 = 3;
      }
      iVar12 = *(int *)(iVar17 + iVar3 * 4);
      iVar6 = iVar12 * (iVar6 / iVar12) + iVar6 / iVar12;
      if (iVar18 < iVar6) goto LAB_0c2b92b0;
      *(int *)(iVar17 + iVar3 * 4) = iVar12 + 1;
      if (iVar15 != 4) {
        iVar3 = 4;
        iVar7 = iVar6;
        do {
          cVar9 = *(char *)((int)param_1 + 0x29);
          iVar12 = iVar3;
          if (cVar9 == '\x02') {
            iVar12 = aiStack_34[iVar3];
          }
          iVar3 = iVar3 + 1;
          iVar8 = *(int *)(iVar17 + iVar12 * 4);
          iVar6 = iVar8 * (iVar7 / iVar8) + iVar7 / iVar8;
          if (iVar18 < iVar6) goto LAB_0c2b92b0;
          *(int *)(iVar17 + iVar12 * 4) = iVar8 + 1;
          iVar7 = iVar6;
        } while (iVar15 != iVar3);
      }
    }
LAB_0c2b938e:
    cVar9 = *(char *)((int)param_1 + 0x29);
    iVar7 = iVar6;
  }
  goto LAB_0c2b92b0;
}


