// render_course_tip_view_9 @ 0xc4ecba0  (thumb)

undefined4 * render_course_tip_view_9(undefined4 *param_1)

{
  byte bVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  uint *puVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  
  puVar13 = param_1 + -5;
  iVar14 = param_1[0x1c];
  *puVar13 = 0x2cdb4b88;
  *param_1 = 0x2cdb4bb0;
  param_1[3] = 0x2cdb4bcc;
  if (iVar14 != 0) {
    piVar18 = *(int **)(iVar14 + 0xe8);
    if (piVar18 != (int *)0x0) {
      piVar17 = (int *)piVar18[2];
      while (piVar17 != (int *)0x0) {
        piVar16 = (int *)*piVar17;
        piVar3 = (int *)piVar17[6];
        if ((piVar3 != (int *)0x0) && (iVar6 = piVar3[1], piVar3[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)(*piVar3 + 8))();
          FUN_0c9c1c5c(piVar3);
        }
        if ((int)((uint)(byte)piVar17[2] << 0x1f) < 0) {
          FUN_0c9c1eac(piVar17[4],piVar17[2] & 0xfffffffe);
          FUN_0c9c1eac(piVar17,0x1c);
          piVar17 = piVar16;
        }
        else {
          FUN_0c9c1eac(piVar17,0x1c);
          piVar17 = piVar16;
        }
      }
      iVar6 = *piVar18;
      *piVar18 = 0;
      if (iVar6 != 0) {
        FUN_0c9c1eac(iVar6,piVar18[1] << 2);
      }
      FUN_0c9c1eac(piVar18,0x18);
    }
    iVar6 = *(int *)(iVar14 + 0xec);
    *(undefined4 *)(iVar14 + 0xec) = 0;
    if (iVar6 != 0) {
      if ((int)((uint)*(byte *)(iVar6 + 4) << 0x1f) < 0) {
        FUN_0c9c1eac(*(undefined4 *)(iVar6 + 0xc),*(uint *)(iVar6 + 4) & 0xfffffffe);
      }
      FUN_0c9c1eac(iVar6,0x10);
    }
    if ((int)((uint)*(byte *)(iVar14 + 0xcc) << 0x1f) < 0) {
      FUN_0c9c1eac(*(undefined4 *)(iVar14 + 0xd4),*(uint *)(iVar14 + 0xcc) & 0xfffffffe);
      bVar1 = *(byte *)(iVar14 + 0xc0);
    }
    else {
      bVar1 = *(byte *)(iVar14 + 0xc0);
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c9c1eac(*(undefined4 *)(iVar14 + 200),*(uint *)(iVar14 + 0xc0) & 0xfffffffe);
      piVar18 = *(int **)(iVar14 + 0xb0);
    }
    else {
      piVar18 = *(int **)(iVar14 + 0xb0);
    }
joined_r0x0c4ec8e6:
    if (piVar18 != (int *)0x0) {
      puVar11 = (uint *)(piVar18 + 2);
      piVar17 = (int *)*piVar18;
      piVar3 = (int *)piVar18[6];
      if ((piVar3 != (int *)0x0) && (iVar6 = piVar3[1], piVar3[1] = iVar6 + -1, iVar6 == 0))
      goto LAB_0c4ec570;
      goto LAB_0c4ec2e6;
    }
    iVar6 = *(int *)(iVar14 + 0xa8);
    *(undefined4 *)(iVar14 + 0xa8) = 0;
    if (iVar6 != 0) {
      FUN_0c9c1eac(iVar6,*(int *)(iVar14 + 0xac) << 2);
    }
    FUN_0c5170f8(iVar14 + 0x8c);
    piVar17 = *(int **)(iVar14 + 0x7c);
    if (piVar17 != (int *)0x0) {
      puVar11 = (uint *)(piVar17 + 2);
      piVar18 = (int *)*piVar17;
      uVar7 = (uint)*(ushort *)((int)piVar17 + 0x1a);
      if (uVar7 == 0) goto LAB_0c4ec3be;
LAB_0c4ec34e:
      uVar10 = 0;
      uVar4 = puVar11[3];
      do {
        while (((int)(uint)*(ushort *)(uVar4 + uVar10 * 8) >> 0xc == 5 &&
               (piVar3 = *(int **)(uVar4 + uVar10 * 8 + 4), piVar3 != (int *)0x0))) {
          if (*piVar3 == 0) goto LAB_0c4ec546;
          iVar6 = *piVar3 + -1;
          *piVar3 = iVar6;
          if (iVar6 < 1) {
            FUN_0ca57f88(piVar3);
          }
          uVar7 = (uint)*(ushort *)((int)puVar11 + 0x12);
          uVar10 = uVar10 + 1;
          uVar4 = puVar11[3];
          if (uVar7 <= (uVar10 & 0xffff)) goto LAB_0c4ec394;
        }
        uVar10 = uVar10 + 1;
      } while ((uVar10 & 0xffff) < uVar7);
LAB_0c4ec394:
      FUN_0ca57f88();
      if ((int)((uint)(byte)*puVar11 << 0x1f) < 0) goto LAB_0c4ec3ce;
      while (FUN_0c9c1eac(piVar17,0x20), piVar17 = piVar18, piVar18 != (int *)0x0) {
        while( true ) {
          puVar11 = (uint *)(piVar17 + 2);
          piVar18 = (int *)*piVar17;
          uVar7 = (uint)*(ushort *)((int)piVar17 + 0x1a);
          if (uVar7 != 0) goto LAB_0c4ec34e;
LAB_0c4ec3be:
          FUN_0ca57f88(puVar11[3]);
          if (-1 < (int)((uint)(byte)*puVar11 << 0x1f)) break;
LAB_0c4ec3ce:
          FUN_0c9c1eac(puVar11[2],*puVar11 & 0xfffffffe);
          FUN_0c9c1eac(piVar17,0x20);
          piVar17 = piVar18;
          if (piVar18 == (int *)0x0) goto LAB_0c4ec3ec;
        }
      }
    }
LAB_0c4ec3ec:
    iVar6 = *(int *)(iVar14 + 0x74);
    *(undefined4 *)(iVar14 + 0x74) = 0;
    if (iVar6 != 0) {
      FUN_0c9c1eac(iVar6,*(int *)(iVar14 + 0x78) << 2);
    }
    piVar17 = *(int **)(iVar14 + 0x60);
    if (piVar17 != (int *)0x0) {
      puVar11 = (uint *)(piVar17 + 2);
      piVar18 = (int *)*piVar17;
      uVar7 = (uint)*(ushort *)((int)piVar17 + 0x1a);
      if (uVar7 == 0) goto LAB_0c4ec488;
LAB_0c4ec414:
      uVar10 = 0;
      uVar4 = puVar11[3];
      do {
        while (((int)(uint)*(ushort *)(uVar4 + uVar10 * 8) >> 0xc == 5 &&
               (piVar3 = *(int **)(uVar4 + uVar10 * 8 + 4), piVar3 != (int *)0x0))) {
          if (*piVar3 == 0) goto LAB_0c4ec546;
          iVar6 = *piVar3 + -1;
          *piVar3 = iVar6;
          if (iVar6 < 1) {
            FUN_0ca57f88(piVar3);
          }
          uVar7 = (uint)*(ushort *)((int)puVar11 + 0x12);
          uVar10 = uVar10 + 1;
          uVar4 = puVar11[3];
          if (uVar7 <= (uVar10 & 0xffff)) goto LAB_0c4ec45e;
        }
        uVar10 = uVar10 + 1;
      } while ((uVar10 & 0xffff) < uVar7);
LAB_0c4ec45e:
      FUN_0ca57f88();
      if ((int)((uint)(byte)*puVar11 << 0x1f) < 0) goto LAB_0c4ec498;
      while (FUN_0c9c1eac(piVar17,0x20), piVar17 = piVar18, piVar18 != (int *)0x0) {
        while( true ) {
          puVar11 = (uint *)(piVar17 + 2);
          piVar18 = (int *)*piVar17;
          uVar7 = (uint)*(ushort *)((int)piVar17 + 0x1a);
          if (uVar7 != 0) goto LAB_0c4ec414;
LAB_0c4ec488:
          FUN_0ca57f88(puVar11[3]);
          if (-1 < (int)((uint)(byte)*puVar11 << 0x1f)) break;
LAB_0c4ec498:
          FUN_0c9c1eac(puVar11[2],*puVar11 & 0xfffffffe);
          FUN_0c9c1eac(piVar17,0x20);
          piVar17 = piVar18;
          if (piVar18 == (int *)0x0) goto LAB_0c4ec4b6;
        }
      }
    }
LAB_0c4ec4b6:
    iVar6 = *(int *)(iVar14 + 0x58);
    *(undefined4 *)(iVar14 + 0x58) = 0;
    if (iVar6 != 0) {
      FUN_0c9c1eac(iVar6,*(int *)(iVar14 + 0x5c) << 2);
    }
    piVar17 = *(int **)(iVar14 + 0x44);
    while (piVar17 != (int *)0x0) {
      piVar18 = (int *)*piVar17;
      uVar7 = (uint)*(ushort *)((int)piVar17 + 0x1a);
      if (uVar7 == 0) {
        iVar6 = piVar17[5];
      }
      else {
        uVar4 = 0;
        iVar6 = piVar17[5];
        do {
          while (((int)(uint)*(ushort *)(iVar6 + uVar4 * 8) >> 0xc == 5 &&
                 (piVar3 = *(int **)(iVar6 + uVar4 * 8 + 4), piVar3 != (int *)0x0))) {
            if (*piVar3 == 0) goto LAB_0c4ec546;
            iVar6 = *piVar3 + -1;
            *piVar3 = iVar6;
            if (iVar6 < 1) {
              FUN_0ca57f88(piVar3);
            }
            uVar7 = (uint)*(ushort *)((int)piVar17 + 0x1a);
            uVar4 = uVar4 + 1;
            iVar6 = piVar17[5];
            if (uVar7 <= (uVar4 & 0xffff)) goto LAB_0c4ec524;
          }
          uVar4 = uVar4 + 1;
        } while ((uVar4 & 0xffff) < uVar7);
      }
LAB_0c4ec524:
      FUN_0ca57f88(iVar6);
      if ((int)((uint)(byte)piVar17[2] << 0x1f) < 0) {
        FUN_0c9c1eac(piVar17[4],piVar17[2] & 0xfffffffe);
        FUN_0c9c1eac(piVar17,0x20);
        piVar17 = piVar18;
      }
      else {
        FUN_0c9c1eac(piVar17,0x20);
        piVar17 = piVar18;
      }
    }
    iVar6 = *(int *)(iVar14 + 0x3c);
    *(undefined4 *)(iVar14 + 0x3c) = 0;
    if (iVar6 != 0) {
      FUN_0c9c1eac(iVar6,*(int *)(iVar14 + 0x40) << 2);
    }
    piVar17 = *(int **)(iVar14 + 0x28);
    while (piVar17 != (int *)0x0) {
      piVar18 = (int *)*piVar17;
      uVar7 = (uint)*(ushort *)((int)piVar17 + 0x1a);
      if (uVar7 == 0) {
        iVar6 = piVar17[5];
      }
      else {
        uVar4 = 0;
        iVar6 = piVar17[5];
        do {
          while (((int)(uint)*(ushort *)(iVar6 + uVar4 * 8) >> 0xc == 5 &&
                 (piVar3 = *(int **)(iVar6 + uVar4 * 8 + 4), piVar3 != (int *)0x0))) {
            if (*piVar3 == 0) goto LAB_0c4ec546;
            iVar6 = *piVar3 + -1;
            *piVar3 = iVar6;
            if (iVar6 < 1) {
              FUN_0ca57f88(piVar3);
            }
            uVar7 = (uint)*(ushort *)((int)piVar17 + 0x1a);
            uVar4 = uVar4 + 1;
            iVar6 = piVar17[5];
            if (uVar7 <= (uVar4 & 0xffff)) goto LAB_0c4ec9b4;
          }
          uVar4 = uVar4 + 1;
        } while ((uVar4 & 0xffff) < uVar7);
      }
LAB_0c4ec9b4:
      FUN_0ca57f88(iVar6);
      if ((int)((uint)(byte)piVar17[2] << 0x1f) < 0) {
        FUN_0c9c1eac(piVar17[4],piVar17[2] & 0xfffffffe);
        FUN_0c9c1eac(piVar17,0x20);
        piVar17 = piVar18;
      }
      else {
        FUN_0c9c1eac(piVar17,0x20);
        piVar17 = piVar18;
      }
    }
    iVar6 = *(int *)(iVar14 + 0x20);
    *(undefined4 *)(iVar14 + 0x20) = 0;
    if (iVar6 != 0) {
      FUN_0c9c1eac(iVar6,*(int *)(iVar14 + 0x24) << 2);
    }
    piVar17 = *(int **)(iVar14 + 0xc);
    while (piVar17 != (int *)0x0) {
      piVar18 = (int *)*piVar17;
      uVar7 = (uint)*(ushort *)((int)piVar17 + 0x1a);
      if (uVar7 == 0) {
        iVar6 = piVar17[5];
      }
      else {
        uVar4 = 0;
        iVar6 = piVar17[5];
        do {
          if (((int)(uint)*(ushort *)(iVar6 + uVar4 * 8) >> 0xc == 5) &&
             (piVar3 = *(int **)(iVar6 + uVar4 * 8 + 4), piVar3 != (int *)0x0)) {
            if (*piVar3 == 0) goto LAB_0c4ec546;
            iVar6 = *piVar3 + -1;
            *piVar3 = iVar6;
            if (iVar6 < 1) {
              FUN_0ca57f88(piVar3);
            }
            uVar7 = (uint)*(ushort *)((int)piVar17 + 0x1a);
            iVar6 = piVar17[5];
          }
          uVar4 = uVar4 + 1;
        } while ((uVar4 & 0xffff) < uVar7);
      }
      FUN_0ca57f88(iVar6);
      if ((int)((uint)(byte)piVar17[2] << 0x1f) < 0) {
        FUN_0c9c1eac(piVar17[4],piVar17[2] & 0xfffffffe);
        FUN_0c9c1eac(piVar17,0x20);
        piVar17 = piVar18;
      }
      else {
        FUN_0c9c1eac(piVar17,0x20);
        piVar17 = piVar18;
      }
    }
    iVar6 = *(int *)(iVar14 + 4);
    *(undefined4 *)(iVar14 + 4) = 0;
    if (iVar6 != 0) {
      FUN_0c9c1eac(iVar6,*(int *)(iVar14 + 8) << 2);
    }
    FUN_0c9c1eac(iVar14,0xf0);
    puVar13[0x21] = 0;
  }
  if ((int)((uint)*(byte *)(puVar13 + 0x62) << 0x1f) < 0) {
    FUN_0c9c1eac(puVar13[100],puVar13[0x62] & 0xfffffffe);
  }
  FUN_0c9b1a84(puVar13 + 0x42);
  puVar11 = (uint *)puVar13[0x3f];
  puVar13[0x3f] = 0;
  if (puVar11 != (uint *)0x0) {
    puVar15 = (uint *)puVar11[4];
    puVar11[4] = 0;
    if (puVar15 != (uint *)0x0) {
      piVar18 = (int *)puVar15[5];
      if ((piVar18 != (int *)0x0) && (iVar14 = piVar18[1], piVar18[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)(*piVar18 + 8))();
        FUN_0c9c1c5c(piVar18);
      }
      FUN_0c393944(puVar15 + 3);
      if ((int)((uint)(byte)*puVar15 << 0x1f) < 0) {
        FUN_0c9c1eac(puVar15[2],*puVar15 & 0xfffffffe);
      }
      FUN_0c9c1eac(puVar15,0x18);
    }
    puVar15 = (uint *)puVar11[3];
    puVar11[3] = 0;
    if (puVar15 != (uint *)0x0) {
      piVar18 = (int *)puVar15[5];
      if ((piVar18 != (int *)0x0) && (iVar14 = piVar18[1], piVar18[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)(*piVar18 + 8))();
        FUN_0c9c1c5c(piVar18);
      }
      FUN_0c393944(puVar15 + 3);
      if ((int)((uint)(byte)*puVar15 << 0x1f) < 0) {
        FUN_0c9c1eac(puVar15[2],*puVar15 & 0xfffffffe);
      }
      FUN_0c9c1eac(puVar15,0x18);
    }
    if ((int)((uint)(byte)*puVar11 << 0x1f) < 0) {
      FUN_0c9c1eac(puVar11[2],*puVar11 & 0xfffffffe);
    }
    FUN_0c9c1eac(puVar11,0x14);
  }
  iVar14 = puVar13[0x3e];
  puVar13[0x3e] = 0;
  if (iVar14 != 0) {
    FUN_0c531140(iVar14);
    FUN_0c9c1eac(iVar14,0x28);
  }
  piVar18 = (int *)puVar13[0x3d];
  puVar13[0x3d] = 0;
  if (piVar18 != (int *)0x0) {
    (**(code **)(*piVar18 + 4))();
  }
  piVar18 = (int *)puVar13[0x3c];
  puVar13[0x3c] = 0;
  if (piVar18 != (int *)0x0) {
    (**(code **)(*piVar18 + 4))();
  }
  iVar14 = puVar13[0x3b];
  puVar13[0x3b] = 0;
  if (iVar14 != 0) {
    FUN_0c507a8c(iVar14);
    FUN_0c9c1eac(iVar14,0x14);
  }
  piVar18 = (int *)puVar13[0x3a];
  if ((piVar18 != (int *)0x0) && (iVar14 = piVar18[1], piVar18[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)(*piVar18 + 8))(piVar18);
    FUN_0c9c1c5c(piVar18);
  }
  FUN_0c9c1e4c(puVar13 + 0x32);
  piVar18 = (int *)puVar13[0x2e];
  if (piVar18 != (int *)0x0) {
    piVar17 = (int *)puVar13[0x2f];
    if (piVar18 != piVar17) {
      do {
        while( true ) {
          piVar17 = piVar17 + -1;
          piVar3 = (int *)*piVar17;
          *piVar17 = 0;
          if (piVar3 == (int *)0x0) break;
          (**(code **)(*piVar3 + 4))();
          if (piVar18 == piVar17) goto LAB_0c4ec728;
        }
      } while (piVar18 != piVar17);
LAB_0c4ec728:
      piVar17 = (int *)puVar13[0x2e];
    }
    puVar13[0x2f] = piVar18;
    FUN_0c9c1eac(piVar17,puVar13[0x30] - (int)piVar17);
  }
  piVar18 = (int *)puVar13[0x2b];
  if (piVar18 != (int *)0x0) {
    piVar17 = (int *)puVar13[0x2c];
    if (piVar18 != piVar17) {
      do {
        while( true ) {
          piVar17 = piVar17 + -1;
          piVar3 = (int *)*piVar17;
          *piVar17 = 0;
          if (piVar3 == (int *)0x0) break;
          (**(code **)(*piVar3 + 4))();
          if (piVar18 == piVar17) goto LAB_0c4ec766;
        }
      } while (piVar18 != piVar17);
LAB_0c4ec766:
      piVar17 = (int *)puVar13[0x2b];
    }
    puVar13[0x2c] = piVar18;
    FUN_0c9c1eac(piVar17,puVar13[0x2d] - (int)piVar17);
  }
  piVar18 = (int *)puVar13[0x2a];
  if ((piVar18 != (int *)0x0) && (iVar14 = piVar18[1], piVar18[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)(*piVar18 + 8))(piVar18);
    FUN_0c9c1c5c(piVar18);
  }
  piVar18 = (int *)puVar13[0x28];
  if ((piVar18 != (int *)0x0) && (iVar14 = piVar18[1], piVar18[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)(*piVar18 + 8))(piVar18);
    FUN_0c9c1c5c(piVar18);
  }
  piVar18 = (int *)puVar13[0x26];
  if ((piVar18 != (int *)0x0) && (iVar14 = piVar18[1], piVar18[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)(*piVar18 + 8))(piVar18);
    FUN_0c9c1c5c(piVar18);
  }
  piVar18 = (int *)puVar13[0x23];
  puVar13[0x23] = 0;
  if (piVar18 != (int *)0x0) {
    (**(code **)(*piVar18 + 4))();
  }
  if ((int)((uint)*(byte *)(puVar13 + 0x15) << 0x1f) < 0) {
    FUN_0c9c1eac(puVar13[0x17],puVar13[0x15] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(puVar13 + 0x12) << 0x1f) < 0) {
    FUN_0c9c1eac(puVar13[0x14],puVar13[0x12] & 0xfffffffe);
    if ((int)((uint)*(byte *)(puVar13 + 0xf) << 0x1f) < 0) goto LAB_0c4ec9f0;
LAB_0c4ec7fe:
    bVar1 = *(byte *)(puVar13 + 0xb);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(puVar13 + 0xf) << 0x1f)) goto LAB_0c4ec7fe;
LAB_0c4ec9f0:
    FUN_0c9c1eac(puVar13[0x11],puVar13[0xf] & 0xfffffffe);
    bVar1 = *(byte *)(puVar13 + 0xb);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c9c1eac(puVar13[0xd],puVar13[0xb] & 0xfffffffe);
  }
  *(undefined4 *)(puVar13[9] + 4) = 0;
  piVar18 = (int *)puVar13[10];
  if ((piVar18 != (int *)0x0) && (iVar14 = piVar18[1], piVar18[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)(*piVar18 + 8))(piVar18);
    FUN_0c9c1c5c(piVar18);
  }
  puVar13[5] = 0x2cdb4984;
  if ((puVar13[6] != 0) && (puVar8 = (undefined4 *)puVar13[7], puVar8 != (undefined4 *)0x0)) {
    *(undefined4 **)(puVar13[6] + 4) = puVar8;
    *puVar8 = puVar13[6];
  }
  puVar8 = puVar13 + 3;
  puVar9 = (undefined4 *)*puVar8;
  puVar12 = (undefined4 *)*puVar9;
  if (puVar8 == puVar9) {
    puVar13[2] = 0x2cdb4984;
  }
  else {
    do {
      puVar5 = (undefined4 *)puVar9[1];
      puVar12[1] = puVar5;
      *puVar5 = *puVar9;
      *puVar9 = 0;
      puVar9[1] = 0;
      if (*(code **)(puVar9[-1] + 0xc) == (code *)0xc4dbffd) {
        puVar5 = (undefined4 *)*puVar12;
      }
      else {
        (**(code **)(puVar9[-1] + 0xc))(puVar9 + -1,puVar13 + 2);
        puVar5 = (undefined4 *)*puVar12;
      }
      bVar2 = puVar12 != puVar8;
      puVar9 = puVar12;
      puVar12 = puVar5;
    } while (bVar2);
    puVar9 = (undefined4 *)puVar13[3];
    puVar13[2] = 0x2cdb4984;
    if (puVar9 == (undefined4 *)0x0) goto LAB_0c4ec896;
  }
  puVar8 = (undefined4 *)puVar13[4];
  if (puVar8 != (undefined4 *)0x0) {
    puVar9[1] = puVar8;
    *puVar8 = puVar13[3];
  }
LAB_0c4ec896:
  FUN_0c4efc00(puVar13);
  return puVar13;
LAB_0c4ec546:
  puVar11 = (uint *)0x60;
  iVar14 = 0x2cc1f4dc;
  puVar13 = (undefined4 *)0x2cc1f508;
  FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f4c0,0x60,0x2cc1f508,0x2cc1f4dc,0x2cd054b0,0x2cc1f4c8);
  piVar3 = (int *)FUN_0ca3dfe4(0x2cc1f544,0x60,0);
LAB_0c4ec570:
  (**(code **)(*piVar3 + 8))();
  FUN_0c9c1c5c(piVar3);
LAB_0c4ec2e6:
  if ((int)((uint)(byte)*puVar11 << 0x1f) < 0) {
    FUN_0c9c1eac(puVar11[2],*puVar11 & 0xfffffffe);
    FUN_0c9c1eac(piVar18,0x1c);
    piVar18 = piVar17;
  }
  else {
    FUN_0c9c1eac(piVar18,0x1c);
    piVar18 = piVar17;
  }
  goto joined_r0x0c4ec8e6;
}


