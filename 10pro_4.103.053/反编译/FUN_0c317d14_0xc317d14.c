// FUN_0c317d14 @ 0xc317d14  (thumb)

void FUN_0c317d14(int *param_1)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  ushort *puVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  int *piStack_50;
  ushort *puStack_30;
  
  iVar11 = param_1[0x73];
  param_1[0x22] = *(int *)(iVar11 + 0x10);
  piVar12 = *(int **)(iVar11 + 0x14);
  piVar2 = (int *)(**(code **)param_1[1])(param_1,1,(int)piVar12 << 5);
  *piVar2 = 0;
  piVar2[1] = 0x1f;
  piVar2[3] = 0x3f;
  piVar2[2] = 0;
  piVar2[4] = 0;
  piVar2[5] = 0x1f;
  FUN_0c316b6c(param_1,piVar2);
  if ((int)piVar12 < 2) {
    piStack_50 = (int *)0x1;
  }
  else {
    piStack_50 = (int *)0x1;
    piVar18 = piVar2;
    if ((int)piVar12 < 2) goto LAB_0c317e68;
LAB_0c317d70:
    piVar3 = (int *)0x0;
    piVar7 = piVar3;
    piVar9 = piVar2;
    piVar6 = piVar3;
    do {
      if (((int)piVar6 < piVar9[7]) && (0 < piVar9[6])) {
        piVar7 = piVar9;
        piVar6 = (int *)piVar9[7];
      }
      piVar3 = (int *)((int)piVar3 + 1);
      piVar9 = piVar9 + 8;
    } while (piVar3 != piStack_50);
    piVar9 = piVar18;
    if (piVar7 != (int *)0x0) {
      do {
        piVar9[9] = piVar7[1];
        piVar9[0xb] = piVar7[3];
        piVar18 = piVar9 + 8;
        piVar9[0xd] = piVar7[5];
        piVar9[8] = *piVar7;
        piVar9[10] = piVar7[2];
        iVar10 = piVar7[4];
        piVar9[0xc] = iVar10;
        uVar4 = (uint)*(byte *)((int)param_1 + 0x29);
        iVar16 = *(int *)(uVar4 * 4 + 0x2cd9e174);
        iVar13 = *(int *)(iVar16 * 4 + 0x2cd9e0e0) * (piVar7[1] - *piVar7) * 8;
        iVar5 = *(int *)(*(int *)(uVar4 * 4 + 0x2cd9e130) * 4 + 0x2cd9e0e0) *
                (piVar7[3] - piVar7[2]) * 4;
        iVar17 = *(int *)(*(int *)(uVar4 * 4 + 0x2cd9e0ec) * 4 + 0x2cd9e0e0) *
                 (piVar7[5] - iVar10) * 8;
        if (iVar16 == 0) {
          if (iVar13 - iVar5 == 0 || iVar13 < iVar5) {
            if (iVar17 <= iVar5) {
LAB_0c317e2e:
              iVar5 = (piVar7[3] + piVar7[2]) / 2;
              piVar7[3] = iVar5;
              piVar9[10] = iVar5 + 1;
              goto LAB_0c317e42;
            }
          }
          else if (iVar17 <= iVar13) goto LAB_0c317fca;
LAB_0c317fe0:
          iVar5 = (iVar10 + piVar7[5]) / 2;
          piVar7[5] = iVar5;
          piVar9[0xc] = iVar5 + 1;
        }
        else {
          if (iVar5 < iVar17) {
            if (iVar13 - iVar17 == 0 || iVar13 < iVar17) goto LAB_0c317fe0;
          }
          else if (iVar13 - iVar5 == 0 || iVar13 < iVar5) goto LAB_0c317e2e;
LAB_0c317fca:
          iVar5 = (piVar7[1] + *piVar7) / 2;
          piVar7[1] = iVar5;
          piVar9[8] = iVar5 + 1;
        }
LAB_0c317e42:
        piStack_50 = (int *)((int)piStack_50 + 1);
        FUN_0c316b6c(param_1);
        FUN_0c316b6c(param_1,piVar18);
        if (piVar12 == piStack_50) break;
        if ((int)piVar12 + (int)piStack_50 * -2 < 0 == SBORROW4((int)piVar12,(int)piStack_50 * 2))
        goto LAB_0c317d70;
LAB_0c317e68:
        piVar7 = (int *)0x0;
        piVar6 = (int *)0x0;
        iVar5 = 0;
        piVar9 = piVar2;
        do {
          piVar6 = (int *)((int)piVar6 + 1);
          if (iVar5 < piVar9[6]) {
            iVar5 = piVar9[6];
            piVar7 = piVar9;
          }
          piVar9 = piVar9 + 8;
        } while (piVar6 != piStack_50);
        piVar9 = piVar18;
        if (piVar7 == (int *)0x0) break;
      } while( true );
    }
  }
  piVar12 = (int *)0x0;
  do {
    iVar5 = *piVar2;
    iVar13 = piVar2[2];
    iVar10 = piVar2[4];
    if (piVar2[1] < iVar5) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc318002);
      (*pcVar1)();
    }
    iVar16 = 0;
    iVar14 = 0;
    iVar19 = 0;
    iVar17 = 0;
    do {
      if (iVar13 <= piVar2[3]) {
        puVar8 = (ushort *)
                 (*(int *)(*(int *)(param_1[0x73] + 0x18) + iVar5 * 4) +
                 (iVar10 + iVar13 * 0x20) * 2);
        iVar15 = iVar13 * 4 + 2;
        do {
          iVar20 = iVar10;
          puStack_30 = puVar8;
          if (iVar10 <= piVar2[5]) {
            do {
              uVar4 = (uint)*puStack_30;
              if (uVar4 != 0) {
                iVar19 = uVar4 * (iVar5 * 8 + 4) + iVar19;
                iVar14 = uVar4 * iVar15 + iVar14;
                iVar16 = uVar4 * (iVar20 * 8 + 4) + iVar16;
                iVar17 = iVar17 + uVar4;
              }
              iVar20 = iVar20 + 1;
              puStack_30 = puStack_30 + 1;
            } while (piVar2[5] + 1 != iVar20);
          }
          iVar15 = iVar15 + 4;
          puVar8 = puVar8 + 0x20;
        } while (piVar2[3] * 4 + 6 != iVar15);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != piVar2[1] + 1);
    iVar5 = iVar17 >> 1;
    piVar2 = piVar2 + 8;
    *(char *)(*(int *)param_1[0x22] + (int)piVar12) = (char)((iVar19 + iVar5) / iVar17);
    *(char *)(*(int *)(param_1[0x22] + 4) + (int)piVar12) = (char)((iVar14 + iVar5) / iVar17);
    *(char *)(*(int *)(param_1[0x22] + 8) + (int)piVar12) = (char)((iVar16 + iVar5) / iVar17);
    piVar12 = (int *)((int)piVar12 + 1);
  } while (piVar12 != piStack_50);
  param_1[0x21] = (int)piVar12;
  *(undefined4 *)(*param_1 + 0x14) = 0x60;
  *(int **)(*param_1 + 0x18) = piVar12;
  (**(code **)(*param_1 + 4))(param_1,1);
  *(undefined4 *)(iVar11 + 0x1c) = 1;
  return;
}


