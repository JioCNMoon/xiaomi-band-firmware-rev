// FUN_0c0d5908 @ 0xc0d5908  (thumb)

void FUN_0c0d5908(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int extraout_r1;
  int extraout_r1_00;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  ushort *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 extraout_s15;
  int *piStack_30;
  
  iVar5 = param_1[0x73];
  param_1[0x22] = *(int *)(iVar5 + 0x10);
  iVar6 = *(int *)(iVar5 + 0x14);
  piVar1 = (int *)(**(code **)param_1[1])(param_1,1,iVar6 << 5);
  piVar1[3] = 0x3f;
  piVar1[4] = 0;
  *piVar1 = 0;
  piVar1[1] = 0x1f;
  piVar1[2] = 0;
  piVar1[5] = 0x1f;
  FUN_0c0d50a0(param_1,piVar1);
  iVar2 = extraout_r1;
  for (piStack_30 = (int *)0x1; (int)piStack_30 < iVar6; piStack_30 = (int *)((int)piStack_30 + 1))
  {
    if (iVar6 + (int)piStack_30 * -2 < 0 == SBORROW4(iVar6,(int)piStack_30 * 2)) {
      piVar7 = (int *)0x0;
      piVar9 = (int *)0x0;
      iVar4 = 0;
      piVar3 = piVar1;
      do {
        if ((iVar4 < piVar3[7]) && (0 < piVar3[6])) {
          piVar7 = piVar3;
          iVar4 = piVar3[7];
        }
        piVar9 = (int *)((int)piVar9 + 1);
        piVar3 = piVar3 + 8;
      } while (piStack_30 != piVar9);
    }
    else {
      piVar7 = (int *)0x0;
      piVar9 = (int *)0x0;
      iVar4 = 0;
      piVar3 = piVar1;
      do {
        piVar9 = (int *)((int)piVar9 + 1);
        if (iVar4 < piVar3[6]) {
          iVar4 = piVar3[6];
          piVar7 = piVar3;
        }
        piVar3 = piVar3 + 8;
      } while (piStack_30 != piVar9);
    }
    if (piVar7 == (int *)0x0) goto LAB_0c0d5960;
    *(int *)(iVar2 + 0x24) = piVar7[1];
    *(int *)(iVar2 + 0x2c) = piVar7[3];
    *(int *)(iVar2 + 0x34) = piVar7[5];
    *(int *)(iVar2 + 0x20) = *piVar7;
    *(int *)(iVar2 + 0x28) = piVar7[2];
    iVar12 = piVar7[4];
    *(int *)(iVar2 + 0x30) = iVar12;
    uVar11 = (uint)*(byte *)((int)param_1 + 0x29);
    iVar14 = *(int *)(uVar11 * 4 + 0x2c63f25c);
    iVar8 = *(int *)(iVar14 * 4 + 0x2c63ef9c) * (piVar7[1] - *piVar7) * 8;
    iVar13 = *(int *)(*(int *)(uVar11 * 4 + 0x2c63f1d4) * 4 + 0x2c63ef9c) *
             (piVar7[3] - piVar7[2]) * 4;
    iVar4 = *(int *)(*(int *)(uVar11 * 4 + 0x2c63f190) * 4 + 0x2c63ef9c) * (piVar7[5] - iVar12) * 8;
    if (iVar14 == 0) {
      if (iVar8 - iVar13 == 0 || iVar8 < iVar13) {
        if (iVar4 <= iVar13) {
LAB_0c0d5a6e:
          iVar4 = (piVar7[3] + piVar7[2]) / 2;
          piVar7[3] = iVar4;
          *(int *)(iVar2 + 0x28) = iVar4 + 1;
          goto LAB_0c0d5b82;
        }
      }
      else if (iVar4 <= iVar8) goto LAB_0c0d5b70;
LAB_0c0d5ba0:
      iVar4 = (piVar7[5] + iVar12) / 2;
      piVar7[5] = iVar4;
      *(int *)(iVar2 + 0x30) = iVar4 + 1;
    }
    else {
      if (iVar13 < iVar4) {
        if (iVar8 - iVar4 == 0 || iVar8 < iVar4) goto LAB_0c0d5ba0;
      }
      else if (iVar8 - iVar13 == 0 || iVar8 < iVar13) goto LAB_0c0d5a6e;
LAB_0c0d5b70:
      iVar4 = (piVar7[1] + *piVar7) / 2;
      piVar7[1] = iVar4;
      *(int *)(iVar2 + 0x20) = iVar4 + 1;
    }
LAB_0c0d5b82:
    FUN_0c0d50a0(param_1,piVar7);
    FUN_0c0d50a0(param_1,extraout_s15);
    iVar2 = extraout_r1_00;
  }
  piVar7 = (int *)0x0;
LAB_0c0d5960:
  do {
    iVar4 = 0;
    iVar2 = 0;
    iVar8 = 0;
    iVar6 = 0;
    for (iVar14 = *piVar1; iVar14 <= piVar1[1]; iVar14 = iVar14 + 1) {
      for (iVar13 = piVar1[2]; iVar13 <= piVar1[3]; iVar13 = iVar13 + 1) {
        puVar10 = (ushort *)
                  (piVar1[4] * 2 + iVar13 * 0x40 +
                  *(int *)(*(int *)(param_1[0x73] + 0x18) + iVar14 * 4));
        for (iVar12 = piVar1[4]; iVar12 <= piVar1[5]; iVar12 = iVar12 + 1) {
          uVar11 = (uint)*puVar10;
          if (uVar11 != 0) {
            iVar2 = (iVar13 * 4 + 2) * uVar11 + iVar2;
            iVar8 = (iVar14 * 8 + 4) * uVar11 + iVar8;
            iVar4 = uVar11 * (iVar12 * 8 + 4) + iVar4;
            iVar6 = iVar6 + uVar11;
          }
          puVar10 = puVar10 + 1;
        }
      }
    }
    iVar14 = iVar6 >> 1;
    piVar1 = piVar1 + 8;
    *(char *)(*(int *)param_1[0x22] + (int)piVar7) = (char)((iVar8 + iVar14) / iVar6);
    *(char *)(*(int *)(param_1[0x22] + 4) + (int)piVar7) = (char)((iVar2 + iVar14) / iVar6);
    *(char *)(*(int *)(param_1[0x22] + 8) + (int)piVar7) = (char)((iVar4 + iVar14) / iVar6);
    piVar7 = (int *)((int)piVar7 + 1);
  } while (piVar7 != piStack_30);
  param_1[0x21] = (int)piVar7;
  *(undefined4 *)(*param_1 + 0x14) = 0x60;
  *(int **)(*param_1 + 0x18) = piVar7;
  (**(code **)(*param_1 + 4))(param_1,1);
  *(undefined4 *)(iVar5 + 0x1c) = 1;
  return;
}


