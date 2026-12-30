// FUN_0c2d4fc4 @ 0xc2d4fc4  (thumb)

int FUN_0c2d4fc4(undefined4 *param_1,undefined4 param_2,uint param_3,int param_4,ushort *param_5)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  ushort uVar3;
  short sVar4;
  undefined1 *puVar5;
  ushort *puVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  ushort *puVar14;
  undefined2 *puVar15;
  int iVar16;
  ushort *puVar17;
  ushort *puVar18;
  int iVar19;
  ushort *puVar20;
  undefined2 *puVar21;
  undefined2 *puVar22;
  int *piStack_2c;
  
  if ((uint)-param_4 < (uint)(param_3 <= *(ushort *)(param_1 + 0xf))) {
    piStack_2c = (int *)*param_1;
    if ((9 < (uint)param_1[9]) || ((int)param_3 < piStack_2c[0x20] / 2)) {
      iVar19 = *(int *)param_1[1];
      uVar12 = param_3 & 0xffff;
      puVar6 = (ushort *)(piStack_2c[0x20] + iVar19);
      puVar14 = (ushort *)((uint)*(ushort *)((int)param_1 + 10) + iVar19);
      if (puVar14 < puVar6) {
        puVar18 = (ushort *)0x0;
        do {
          uVar3 = *puVar14;
          uVar13 = (puVar14[1] & 0xff) << 8 | (uint)(puVar14[1] >> 8);
          puVar17 = (ushort *)((uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8));
          puVar20 = (ushort *)(iVar19 + (int)puVar17);
          if (uVar12 <= uVar13) goto LAB_0c2d502e;
          if (uVar3 == 0) {
            puVar5 = (undefined1 *)
                     (*(code *)((undefined4 *)*piStack_2c)[0xd])(*(undefined4 *)*piStack_2c);
            uVar8 = param_1[4];
            uVar13 = param_1[5];
            puVar9 = *(undefined4 **)(param_1[0xb] + 0x1c);
            *(uint *)(puVar5 + 8) =
                 uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                 uVar8 >> 0x18;
            *(uint *)(puVar5 + 4) =
                 uVar13 >> 0x18 | (uVar13 >> 0x10 & 0xff) << 8 | (uVar13 >> 8 & 0xff) << 0x10 |
                 uVar13 << 0x18;
            iVar19 = piStack_2c[0x20];
            *(ushort *)(param_1 + 2) = uVar3;
            puVar22 = (undefined2 *)(puVar5 + 0xc);
            goto joined_r0x0c2d50de;
          }
          puVar18 = puVar14;
          puVar14 = puVar20;
        } while (puVar20 < puVar6);
      }
    }
  }
  return -0x49;
joined_r0x0c2d50de:
  if (puVar9 == (undefined4 *)0x0) {
LAB_0c2d5250:
    uVar13 = (int)(puVar5 + iVar19) - (int)puVar22;
    *(short *)(param_1 + 0xf) = (short)uVar13;
    if ((uVar13 & 0xffff) < 4) {
      *(undefined2 *)(param_1 + 0xf) = 0;
      *(undefined2 *)((int)param_1 + 10) = 0;
    }
    else {
      *(short *)((int)param_1 + 10) = (short)puVar22 - (short)puVar5;
      *puVar22 = 0;
      uVar2 = *(undefined2 *)(param_1 + 0xf);
      *(char *)((int)puVar22 + 3) = (char)uVar2;
      *(char *)(puVar22 + 1) = (char)((ushort)uVar2 >> 8);
    }
    uVar2 = *(undefined2 *)(param_1 + 2);
    puVar5[1] = (char)uVar2;
    *puVar5 = (char)((ushort)uVar2 >> 8);
    uVar2 = *(undefined2 *)((int)param_1 + 10);
    puVar5[3] = (char)uVar2;
    puVar5[2] = (char)((ushort)uVar2 >> 8);
    if (*(int *)param_1[1] != 0) {
      FUN_0c2d151c(puVar5,*(int *)param_1[1],piStack_2c[0x20]);
    }
    uVar13 = (uint)*(ushort *)(param_1 + 0xf);
    if (uVar13 < uVar12) {
      return -0x49;
    }
    puVar18 = (ushort *)0x0;
    puVar14 = (ushort *)(*(int *)param_1[1] + (uint)*(ushort *)((int)param_1 + 10));
    piStack_2c = (int *)*param_1;
    puVar17 = puVar18;
LAB_0c2d502e:
    iVar19 = (**(code **)(*piStack_2c + 0x14))();
    if (iVar19 != 0) {
      return iVar19;
    }
    uVar3 = (short)puVar14 - (short)*(undefined4 *)param_1[1];
    *param_5 = uVar3;
    puVar14 = puVar17;
    if ((uVar12 <= uVar13) && (3 < (int)(uVar13 - param_3))) {
      iVar19 = *(int *)param_1[1];
      iVar16 = param_3 + uVar3;
      *(uint *)(iVar19 + iVar16) =
           (uint)puVar17 >> 8 | ((uint)puVar17 & 0xff) << 8 |
           ((uVar13 - uVar12) * 0x10000 >> 0x18) << 0x10 | (uVar13 - uVar12) * 0x1000000;
      puVar17 = (ushort *)((iVar19 + iVar16) - *(int *)param_1[1]);
      uVar13 = uVar12;
      puVar14 = (ushort *)((uint)puVar17 & 0xffff);
    }
    if (puVar18 == (ushort *)0x0) {
      *(short *)((int)param_1 + 10) = (short)puVar14;
      iVar19 = *(int *)param_1[1];
      *(char *)(iVar19 + 3) = (char)puVar17;
      *(char *)(iVar19 + 2) = (char)((uint)puVar14 >> 8);
    }
    else {
      *puVar18 = (ushort)(((uint)puVar14 & 0xff) << 8) | (ushort)((uint)puVar14 >> 8);
    }
    *(short *)(param_1 + 0xf) = *(short *)(param_1 + 0xf) - (short)uVar13;
    return 0;
  }
  piVar7 = *(int **)(puVar9[8] + 4);
  puVar21 = puVar22;
  if (piVar7[3] == *(int *)(param_1[1] + 0xc) && piVar7[2] == *(int *)(param_1[1] + 8)) {
    if (puVar9[7] == 0 && puVar9[6] == 0) {
      puVar15 = (undefined2 *)(*piVar7 + *(ushort *)(puVar9 + 9) + 0x1a);
    }
    else {
      puVar15 = (undefined2 *)0x0;
    }
    *(undefined2 *)(puVar9 + 4) = *(undefined2 *)(param_1 + 2);
    sVar4 = (short)puVar22 - (short)puVar5;
    *(short *)(puVar9 + 9) = sVar4;
    *(short *)(param_1 + 2) = sVar4;
    uVar10 = *puVar9;
    *(char *)((int)puVar22 + 3) = (char)uVar10;
    *(char *)(puVar22 + 1) = (char)((uint)uVar10 >> 8);
    *(char *)((int)puVar22 + 1) = (char)((uint)uVar10 >> 0x10);
    *(char *)puVar22 = (char)((uint)uVar10 >> 0x18);
    uVar10 = puVar9[1];
    *(char *)((int)puVar22 + 7) = (char)uVar10;
    *(char *)(puVar22 + 3) = (char)((uint)uVar10 >> 8);
    *(char *)((int)puVar22 + 5) = (char)((uint)uVar10 >> 0x10);
    *(char *)(puVar22 + 2) = (char)((uint)uVar10 >> 0x18);
    uVar10 = puVar9[2];
    uVar11 = puVar9[3];
    *(char *)((int)puVar22 + 0xf) = (char)uVar10;
    *(char *)(puVar22 + 7) = (char)((uint)uVar10 >> 8);
    *(char *)(puVar22 + 6) = (char)((uint)uVar10 >> 0x18);
    *(char *)((int)puVar22 + 0xb) = (char)uVar11;
    *(char *)(puVar22 + 5) = (char)((uint)uVar11 >> 8);
    *(char *)((int)puVar22 + 0xd) = (char)((uint)uVar10 >> 0x10);
    *(char *)((int)puVar22 + 9) = (char)((uint)uVar11 >> 0x10);
    *(char *)(puVar22 + 4) = (char)((uint)uVar11 >> 0x18);
    uVar2 = *(undefined2 *)(puVar9 + 4);
    *(char *)((int)puVar22 + 0x11) = (char)uVar2;
    *(char *)(puVar22 + 8) = (char)((ushort)uVar2 >> 8);
    uVar10 = puVar9[6];
    uVar11 = puVar9[7];
    *(char *)((int)puVar22 + 0x19) = (char)uVar10;
    *(char *)(puVar22 + 0xc) = (char)((uint)uVar10 >> 8);
    *(char *)((int)puVar22 + 0x17) = (char)((uint)uVar10 >> 0x10);
    *(char *)(puVar22 + 0xb) = (char)((uint)uVar10 >> 0x18);
    *(char *)((int)puVar22 + 0x15) = (char)uVar11;
    *(char *)(puVar22 + 10) = (char)((uint)uVar11 >> 8);
    *(char *)((int)puVar22 + 0x13) = (char)((uint)uVar11 >> 0x10);
    *(char *)(puVar22 + 9) = (char)((uint)uVar11 >> 0x18);
    puVar21 = puVar22 + 0xd;
    if (puVar15 != (undefined2 *)0x0) {
      iVar16 = puVar9[1] + puVar9[2];
      if ((puVar21 != puVar15) && (iVar16 != 0)) {
        *(undefined1 *)(puVar22 + 0xd) = *(undefined1 *)puVar15;
        if ((iVar16 != 1) &&
           (*(undefined1 *)((int)puVar22 + 0x1b) = *(undefined1 *)((int)puVar15 + 1), iVar16 != 2))
        {
          *(undefined1 *)(puVar22 + 0xe) = *(undefined1 *)(puVar15 + 1);
          puVar22 = puVar21;
          while (iVar16 != 3) {
            iVar16 = iVar16 + -4;
            *(undefined1 *)((int)puVar22 + 3) = *(undefined1 *)((int)puVar15 + 3);
            if (((iVar16 == 0) ||
                (*(undefined1 *)(puVar22 + 2) = *(undefined1 *)(puVar15 + 2), iVar16 == 1)) ||
               (*(undefined1 *)((int)puVar22 + 5) = *(undefined1 *)((int)puVar15 + 5), iVar16 == 2))
            break;
            puVar1 = puVar15 + 3;
            puVar15 = puVar15 + 2;
            *(undefined1 *)(puVar22 + 3) = *(undefined1 *)puVar1;
            puVar22 = puVar22 + 2;
          }
        }
        iVar16 = puVar9[1] + puVar9[2];
      }
      puVar21 = (undefined2 *)((int)puVar21 + iVar16);
    }
    puVar22 = puVar21;
    if (puVar5 + iVar19 <= puVar21) goto LAB_0c2d5250;
  }
  puVar9 = (undefined4 *)puVar9[0x12];
  puVar22 = puVar21;
  goto joined_r0x0c2d50de;
}


