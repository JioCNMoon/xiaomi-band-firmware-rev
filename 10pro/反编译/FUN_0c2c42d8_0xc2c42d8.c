// FUN_0c2c42d8 @ 0xc2c42d8  (thumb)

void FUN_0c2c42d8(int param_1,int param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  int *piVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  char cVar11;
  int iVar12;
  undefined1 *puVar13;
  byte bVar14;
  undefined4 *puVar15;
  int unaff_r5;
  int unaff_r7;
  uint unaff_r8;
  uint in_r12;
  undefined1 in_lr;
  
  if (param_2 == 2) {
    if (*(char *)(unaff_r5 + 9) == '\b') {
      puVar13 = (undefined1 *)(param_1 + in_r12 * 3);
      puVar9 = puVar13 + in_r12;
      if ((unaff_r8 & 0x80) == 0) {
        if (in_r12 != 0) {
          puVar10 = puVar13 + in_r12 * -3;
          do {
            puVar9[-1] = puVar13[-1];
            puVar9[-2] = puVar13[-2];
            puVar13 = puVar13 + -3;
            puVar9[-3] = *puVar13;
            puVar9 = puVar9 + -4;
            *puVar9 = 0;
          } while (puVar10 != puVar13);
          param_3 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
        }
        iVar5 = *(int *)(unaff_r7 + 0x20);
        *(uint *)(iVar5 + 4) = in_r12 << 2;
        *(undefined2 *)(iVar5 + 10) = 0x2004;
      }
      else {
        if (1 < in_r12) {
          puVar7 = puVar13 + in_r12 * -3 + 3;
          puVar10 = puVar9;
          do {
            puVar10[-1] = 0;
            puVar10[-2] = puVar13[-1];
            puVar10[-3] = puVar13[-2];
            puVar13 = puVar13 + -3;
            puVar10 = puVar10 + -4;
            *puVar10 = *puVar13;
          } while (puVar13 != puVar7);
          puVar9 = puVar9 + in_r12 * -4 + 4;
        }
        puVar9[-1] = 0;
        iVar5 = *(int *)(unaff_r7 + 0x20);
        iVar12 = *(int *)(unaff_r7 + 0x24);
        *(uint *)(iVar5 + 4) = in_r12 << 2;
        param_3 = *(int *)(iVar12 + 0xa8);
        *(undefined2 *)(iVar5 + 10) = 0x2004;
      }
    }
    else {
      if (*(char *)(unaff_r5 + 9) != '\x10') goto LAB_0c2c3c28;
      puVar13 = (undefined1 *)(param_1 + in_r12 * 6);
      puVar9 = puVar13 + in_r12 * 2;
      if ((unaff_r8 & 0x80) == 0) {
        param_3 = param_4;
        if (in_r12 != 0) {
          uVar6 = 0;
          do {
            uVar6 = uVar6 + 1;
            puVar9[-1] = puVar13[-1];
            puVar9[-2] = puVar13[-2];
            puVar9[-3] = puVar13[-3];
            puVar9[-4] = puVar13[-4];
            puVar9[-5] = puVar13[-5];
            puVar13 = puVar13 + -6;
            uVar4 = *puVar13;
            puVar9[-7] = 0;
            puVar9[-6] = uVar4;
            puVar9 = puVar9 + -8;
            *puVar9 = in_lr;
          } while (in_r12 != uVar6);
          param_3 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
        }
        iVar5 = *(int *)(unaff_r7 + 0x20);
        *(uint *)(iVar5 + 4) = in_r12 << 3;
        *(undefined2 *)(iVar5 + 10) = 0x4004;
      }
      else {
        if (1 < in_r12) {
          uVar6 = 1;
          puVar10 = puVar9;
          do {
            puVar10[-1] = 0;
            puVar10[-2] = in_lr;
            uVar6 = uVar6 + 1;
            puVar10[-3] = puVar13[-1];
            puVar10[-4] = puVar13[-2];
            puVar10[-5] = puVar13[-3];
            puVar10[-6] = puVar13[-4];
            puVar10[-7] = puVar13[-5];
            puVar13 = puVar13 + -6;
            puVar10 = puVar10 + -8;
            *puVar10 = *puVar13;
          } while (in_r12 != uVar6);
          puVar9 = puVar9 + in_r12 * -8 + 8;
        }
        puVar9[-1] = 0;
        puVar9[-2] = in_lr;
        iVar5 = *(int *)(unaff_r7 + 0x20);
        iVar12 = *(int *)(unaff_r7 + 0x24);
        *(uint *)(iVar5 + 4) = in_r12 << 3;
        param_3 = *(int *)(iVar12 + 0xa8);
        *(undefined2 *)(iVar5 + 10) = 0x4004;
      }
    }
  }
  if (param_3 << 0xe < 0) {
    cVar3 = (char)(*(int **)(unaff_r7 + 0x20))[2];
    iVar5 = **(int **)(unaff_r7 + 0x20);
    iVar12 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x150) + 1;
    if (cVar3 == '\x06') {
      puVar15 = (undefined4 *)(iVar12 + *(int *)(*(int *)(unaff_r7 + 0x20) + 4));
      if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
        if (iVar5 == 0) goto LAB_0c2c3c28;
        iVar12 = 0;
        do {
          puVar13 = (undefined1 *)((int)puVar15 + -1);
          puVar9 = (undefined1 *)((int)puVar15 + -3);
          puVar10 = (undefined1 *)((int)puVar15 + -2);
          puVar15 = puVar15 + -1;
          iVar12 = iVar12 + 1;
          *puVar15 = CONCAT13(*puVar10,CONCAT12(*puVar9,CONCAT11(*(undefined1 *)puVar15,*puVar13)));
        } while (iVar5 != iVar12);
      }
      else {
        if (iVar5 == 0) goto LAB_0c2c3c28;
        iVar12 = 0;
        do {
          iVar12 = iVar12 + 1;
          puVar2 = puVar15 + -2;
          *puVar2 = CONCAT13(*(undefined1 *)((int)puVar15 + -7),
                             CONCAT12(*(undefined1 *)puVar2,*(undefined2 *)((int)puVar15 + -2)));
          puVar15[-1] = *(undefined4 *)((int)puVar15 + -6);
          puVar15 = puVar2;
        } while (iVar5 != iVar12);
      }
    }
    else {
      if (cVar3 != '\x04') goto LAB_0c2c3c28;
      puVar15 = (undefined4 *)(iVar12 + *(int *)(*(int *)(unaff_r7 + 0x20) + 4));
      if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
        if (iVar5 == 0) goto LAB_0c2c3c28;
        iVar12 = 0;
        do {
          uVar4 = *(undefined1 *)((int)puVar15 + -1);
          iVar12 = iVar12 + 1;
          *(undefined1 *)((int)puVar15 + -1) = *(undefined1 *)((int)puVar15 + -2);
          puVar15 = (undefined4 *)((int)puVar15 + -2);
          *(undefined1 *)puVar15 = uVar4;
        } while (iVar5 != iVar12);
      }
      else {
        if (iVar5 == 0) goto LAB_0c2c3c28;
        iVar12 = 0;
        do {
          puVar1 = (undefined2 *)((int)puVar15 + -2);
          puVar13 = (undefined1 *)((int)puVar15 + -3);
          puVar15 = puVar15 + -1;
          iVar12 = iVar12 + 1;
          *puVar15 = CONCAT13(*puVar13,CONCAT12(*(undefined1 *)puVar15,*puVar1));
        } while (iVar5 != iVar12);
      }
    }
    param_3 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
  }
LAB_0c2c3c28:
  if (param_3 << 0x1b < 0) {
    iVar5 = *(int *)(unaff_r7 + 0x24);
    FUN_0c2cafc4(*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar5 + 0x150) + 1);
    param_3 = *(int *)(iVar5 + 0xa8);
  }
  if (param_3 << 0xb < 0) {
    iVar5 = *(int *)(unaff_r7 + 0x24);
    if (*(code **)(iVar5 + 0x90) != (code *)0x0) {
      (**(code **)(iVar5 + 0x90))
                (iVar5,*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar5 + 0x150) + 1);
    }
    cVar3 = *(char *)(*(int *)(unaff_r7 + 0x24) + 0x9c);
    if (cVar3 == '\0') {
      cVar3 = *(char *)(*(int *)(unaff_r7 + 0x20) + 9);
    }
    else {
      *(char *)(*(int *)(unaff_r7 + 0x20) + 9) = cVar3;
    }
    cVar11 = *(char *)(*(int *)(unaff_r7 + 0x24) + 0x9d);
    if (cVar11 == '\0') {
      cVar11 = *(char *)(*(int *)(unaff_r7 + 0x20) + 10);
    }
    else {
      *(char *)(*(int *)(unaff_r7 + 0x20) + 10) = cVar11;
    }
    bVar14 = cVar3 * cVar11;
    piVar8 = *(int **)(unaff_r7 + 0x20);
    *(byte *)((int)piVar8 + 0xb) = bVar14;
    if (bVar14 < 8) {
      uVar6 = *piVar8 * (uint)bVar14 + 7 >> 3;
    }
    else {
      uVar6 = *piVar8 * (uint)(bVar14 >> 3);
    }
    piVar8[1] = uVar6;
  }
  return;
}


