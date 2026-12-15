// render_course_tip_view @ 0xc4ecba1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * render_course_tip_view(int *param_1)

{
  byte bVar1;
  code *pcVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  int *piVar10;
  int iVar11;
  uint *puVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  
  piVar10 = param_1 + -5;
  iVar11 = param_1[0x1c];
  iVar5 = _DAT_0c4ec41c + 0x28;
  iVar6 = _DAT_0c4ec41c + 0x44;
  *piVar10 = _DAT_0c4ec41c;
  *param_1 = iVar5;
  param_1[3] = iVar6;
  if (iVar11 != 0) {
    piVar15 = *(int **)(iVar11 + 0xe8);
    if (piVar15 != (int *)0x0) {
      piVar14 = (int *)piVar15[2];
      if ((int *)piVar15[2] != (int *)0x0) {
        while( true ) {
          piVar13 = (int *)*piVar14;
          piVar3 = (int *)piVar14[6];
          if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)(*piVar3 + 8))();
            func_0x0c9c1c5c(piVar3);
          }
          if ((int)((uint)(byte)piVar14[2] << 0x1f) < 0) {
            func_0x0c9c1eac(piVar14[4],piVar14[2] & 0xfffffffe);
            func_0x0c9c1eac(piVar14,0x1c);
          }
          else {
            func_0x0c9c1eac(piVar14,0x1c);
          }
          if (piVar13 == (int *)0x0) break;
          piVar14 = piVar13;
        }
      }
      iVar5 = *piVar15;
      *piVar15 = 0;
      if (iVar5 != 0) {
        func_0x0c9c1eac(iVar5,piVar15[1] << 2);
      }
      func_0x0c9c1eac(piVar15,0x18);
    }
    iVar5 = *(int *)(iVar11 + 0xec);
    *(undefined4 *)(iVar11 + 0xec) = 0;
    if (iVar5 != 0) {
      if ((int)((uint)*(byte *)(iVar5 + 4) << 0x1f) < 0) {
        func_0x0c9c1eac(*(undefined4 *)(iVar5 + 0xc),*(uint *)(iVar5 + 4) & 0xfffffffe);
      }
      func_0x0c9c1eac(iVar5,0x10);
    }
    if ((int)((uint)*(byte *)(iVar11 + 0xcc) << 0x1f) < 0) {
      func_0x0c9c1eac(*(undefined4 *)(iVar11 + 0xd4),*(uint *)(iVar11 + 0xcc) & 0xfffffffe);
      bVar1 = *(byte *)(iVar11 + 0xc0);
    }
    else {
      bVar1 = *(byte *)(iVar11 + 0xc0);
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      func_0x0c9c1eac(*(undefined4 *)(iVar11 + 200),*(uint *)(iVar11 + 0xc0) & 0xfffffffe);
      piVar15 = *(int **)(iVar11 + 0xb0);
    }
    else {
      piVar15 = *(int **)(iVar11 + 0xb0);
    }
    if (piVar15 == (int *)0x0) goto LAB_0c4ec318;
LAB_0c4ec2c4:
    puVar9 = (uint *)(piVar15 + 2);
    piVar14 = (int *)*piVar15;
    piVar13 = (int *)piVar15[6];
    piVar3 = piVar15;
    if (piVar13 != (int *)0x0) {
      iVar5 = piVar13[1];
      piVar13[1] = iVar5 + -1;
      if (iVar5 == 0) goto LAB_0c4ec570;
    }
LAB_0c4ec2e6:
    piVar15 = piVar14;
    if ((int)((uint)(byte)*puVar9 << 0x1f) < 0) {
      func_0x0c9c1eac(puVar9[2],*puVar9 & 0xfffffffe);
      func_0x0c9c1eac(piVar3,0x1c);
    }
    else {
      func_0x0c9c1eac(piVar3,0x1c);
    }
    if (piVar15 == (int *)0x0) {
LAB_0c4ec318:
      iVar5 = *(int *)(iVar11 + 0xa8);
      *(undefined4 *)(iVar11 + 0xa8) = 0;
      if (iVar5 != 0) {
        func_0x0c9c1eac(iVar5,*(int *)(iVar11 + 0xac) << 2);
      }
      func_0x0c5170f8(iVar11 + 0x8c);
      piVar14 = *(int **)(iVar11 + 0x7c);
      if (piVar14 != (int *)0x0) {
        puVar9 = (uint *)(piVar14 + 2);
        piVar15 = (int *)*piVar14;
        uVar7 = (uint)*(ushort *)((int)piVar14 + 0x1a);
        if (uVar7 == 0) goto LAB_0c4ec3be;
LAB_0c4ec34e:
        uVar8 = 0;
        uVar4 = puVar9[3];
        do {
          while (((int)(uint)*(ushort *)(uVar4 + uVar8 * 8) >> 0xc != 5 ||
                 (piVar3 = *(int **)(uVar4 + uVar8 * 8 + 4), piVar3 == (int *)0x0))) {
            uVar8 = uVar8 + 1;
            if (uVar7 <= (uVar8 & 0xffff)) goto LAB_0c4ec394;
          }
          if (*piVar3 == 0) goto LAB_0c4ec546;
          iVar5 = *piVar3 + -1;
          *piVar3 = iVar5;
          if (iVar5 < 1) {
            func_0x0ca57f88(piVar3);
          }
          uVar7 = (uint)*(ushort *)((int)puVar9 + 0x12);
          uVar8 = uVar8 + 1;
          uVar4 = puVar9[3];
        } while ((uVar8 & 0xffff) < uVar7);
LAB_0c4ec394:
        func_0x0ca57f88();
        if ((int)((uint)(byte)*puVar9 << 0x1f) < 0) goto LAB_0c4ec3ce;
        while( true ) {
          func_0x0c9c1eac(piVar14,0x20);
          piVar14 = piVar15;
          if (piVar15 == (int *)0x0) break;
          while( true ) {
            puVar9 = (uint *)(piVar14 + 2);
            piVar15 = (int *)*piVar14;
            uVar7 = (uint)*(ushort *)((int)piVar14 + 0x1a);
            if (uVar7 != 0) goto LAB_0c4ec34e;
LAB_0c4ec3be:
            func_0x0ca57f88(puVar9[3]);
            if (-1 < (int)((uint)(byte)*puVar9 << 0x1f)) break;
LAB_0c4ec3ce:
            func_0x0c9c1eac(puVar9[2],*puVar9 & 0xfffffffe);
            func_0x0c9c1eac(piVar14,0x20);
            piVar14 = piVar15;
            if (piVar15 == (int *)0x0) goto LAB_0c4ec3ec;
          }
        }
      }
LAB_0c4ec3ec:
      iVar5 = *(int *)(iVar11 + 0x74);
      *(undefined4 *)(iVar11 + 0x74) = 0;
      if (iVar5 != 0) {
        func_0x0c9c1eac(iVar5,*(int *)(iVar11 + 0x78) << 2);
      }
      piVar14 = *(int **)(iVar11 + 0x60);
      if (piVar14 != (int *)0x0) {
        puVar9 = (uint *)(piVar14 + 2);
        piVar15 = (int *)*piVar14;
        uVar7 = (uint)*(ushort *)((int)piVar14 + 0x1a);
        if (uVar7 == 0) goto LAB_0c4ec488;
LAB_0c4ec414:
        uVar8 = 0;
        uVar4 = puVar9[3];
        do {
          while (((int)(uint)*(ushort *)(uVar4 + uVar8 * 8) >> 0xc != 5 ||
                 (piVar3 = *(int **)(uVar4 + uVar8 * 8 + 4), piVar3 == (int *)0x0))) {
            uVar8 = uVar8 + 1;
            if (uVar7 <= (uVar8 & 0xffff)) goto LAB_0c4ec45e;
          }
          if (*piVar3 == 0) goto LAB_0c4ec546;
          iVar5 = *piVar3 + -1;
          *piVar3 = iVar5;
          if (iVar5 < 1) {
            func_0x0ca57f88(piVar3);
          }
          uVar7 = (uint)*(ushort *)((int)puVar9 + 0x12);
          uVar8 = uVar8 + 1;
          uVar4 = puVar9[3];
        } while ((uVar8 & 0xffff) < uVar7);
LAB_0c4ec45e:
        func_0x0ca57f88();
        if ((int)((uint)(byte)*puVar9 << 0x1f) < 0) goto LAB_0c4ec498;
        while( true ) {
          func_0x0c9c1eac(piVar14,0x20);
          piVar14 = piVar15;
          if (piVar15 == (int *)0x0) break;
          while( true ) {
            puVar9 = (uint *)(piVar14 + 2);
            piVar15 = (int *)*piVar14;
            uVar7 = (uint)*(ushort *)((int)piVar14 + 0x1a);
            if (uVar7 != 0) goto LAB_0c4ec414;
LAB_0c4ec488:
            func_0x0ca57f88(puVar9[3]);
            if (-1 < (int)((uint)(byte)*puVar9 << 0x1f)) break;
LAB_0c4ec498:
            func_0x0c9c1eac(puVar9[2],*puVar9 & 0xfffffffe);
            func_0x0c9c1eac(piVar14,0x20);
            piVar14 = piVar15;
            if (piVar15 == (int *)0x0) goto LAB_0c4ec4b6;
          }
        }
      }
LAB_0c4ec4b6:
      iVar5 = *(int *)(iVar11 + 0x58);
      *(undefined4 *)(iVar11 + 0x58) = 0;
      if (iVar5 != 0) {
        func_0x0c9c1eac(iVar5,*(int *)(iVar11 + 0x5c) << 2);
      }
      piVar14 = *(int **)(iVar11 + 0x44);
      if (*(int **)(iVar11 + 0x44) != (int *)0x0) {
        do {
          piVar15 = (int *)*piVar14;
          uVar7 = (uint)*(ushort *)((int)piVar14 + 0x1a);
          if (uVar7 == 0) {
            iVar5 = piVar14[5];
          }
          else {
            uVar4 = 0;
            iVar5 = piVar14[5];
            do {
              while (((int)(uint)*(ushort *)(iVar5 + uVar4 * 8) >> 0xc != 5 ||
                     (piVar3 = *(int **)(iVar5 + uVar4 * 8 + 4), piVar3 == (int *)0x0))) {
                uVar4 = uVar4 + 1;
                if (uVar7 <= (uVar4 & 0xffff)) goto LAB_0c4ec524;
              }
              if (*piVar3 == 0) goto LAB_0c4ec546;
              iVar5 = *piVar3 + -1;
              *piVar3 = iVar5;
              if (iVar5 < 1) {
                func_0x0ca57f88(piVar3);
              }
              uVar7 = (uint)*(ushort *)((int)piVar14 + 0x1a);
              uVar4 = uVar4 + 1;
              iVar5 = piVar14[5];
            } while ((uVar4 & 0xffff) < uVar7);
          }
LAB_0c4ec524:
          func_0x0ca57f88(iVar5);
          if ((int)((uint)(byte)piVar14[2] << 0x1f) < 0) {
            func_0x0c9c1eac(piVar14[4],piVar14[2] & 0xfffffffe);
            func_0x0c9c1eac(piVar14,0x20);
          }
          else {
            func_0x0c9c1eac(piVar14,0x20);
          }
          if (piVar15 == (int *)0x0) break;
          piVar14 = piVar15;
        } while( true );
      }
      iVar5 = *(int *)(iVar11 + 0x3c);
      *(undefined4 *)(iVar11 + 0x3c) = 0;
      if (iVar5 != 0) {
        func_0x0c9c1eac(iVar5,*(int *)(iVar11 + 0x40) << 2);
      }
      piVar14 = *(int **)(iVar11 + 0x28);
      if (*(int **)(iVar11 + 0x28) != (int *)0x0) {
        do {
          piVar15 = (int *)*piVar14;
          uVar7 = (uint)*(ushort *)((int)piVar14 + 0x1a);
          if (uVar7 == 0) {
            iVar5 = piVar14[5];
          }
          else {
            uVar4 = 0;
            iVar5 = piVar14[5];
            do {
              while (((int)(uint)*(ushort *)(iVar5 + uVar4 * 8) >> 0xc != 5 ||
                     (piVar3 = *(int **)(iVar5 + uVar4 * 8 + 4), piVar3 == (int *)0x0))) {
                uVar4 = uVar4 + 1;
                if (uVar7 <= (uVar4 & 0xffff)) goto LAB_0c4ec9b4;
              }
              if (*piVar3 == 0) goto LAB_0c4ec546;
              iVar5 = *piVar3 + -1;
              *piVar3 = iVar5;
              if (iVar5 < 1) {
                func_0x0ca57f88(piVar3);
              }
              uVar7 = (uint)*(ushort *)((int)piVar14 + 0x1a);
              uVar4 = uVar4 + 1;
              iVar5 = piVar14[5];
            } while ((uVar4 & 0xffff) < uVar7);
          }
LAB_0c4ec9b4:
          func_0x0ca57f88(iVar5);
          if ((int)((uint)(byte)piVar14[2] << 0x1f) < 0) {
            func_0x0c9c1eac(piVar14[4],piVar14[2] & 0xfffffffe);
            func_0x0c9c1eac(piVar14,0x20);
          }
          else {
            func_0x0c9c1eac(piVar14,0x20);
          }
          if (piVar15 == (int *)0x0) break;
          piVar14 = piVar15;
        } while( true );
      }
      iVar5 = *(int *)(iVar11 + 0x20);
      *(undefined4 *)(iVar11 + 0x20) = 0;
      if (iVar5 != 0) {
        func_0x0c9c1eac(iVar5,*(int *)(iVar11 + 0x24) << 2);
      }
      piVar14 = *(int **)(iVar11 + 0xc);
      if (*(int **)(iVar11 + 0xc) != (int *)0x0) {
        while( true ) {
          piVar15 = (int *)*piVar14;
          uVar7 = (uint)*(ushort *)((int)piVar14 + 0x1a);
          if (uVar7 == 0) {
            iVar5 = piVar14[5];
          }
          else {
            uVar4 = 0;
            iVar5 = piVar14[5];
            do {
              if (((int)(uint)*(ushort *)(iVar5 + uVar4 * 8) >> 0xc == 5) &&
                 (piVar3 = *(int **)(iVar5 + uVar4 * 8 + 4), piVar3 != (int *)0x0)) {
                if (*piVar3 == 0) goto LAB_0c4ec546;
                iVar5 = *piVar3 + -1;
                *piVar3 = iVar5;
                if (iVar5 < 1) {
                  func_0x0ca57f88(piVar3);
                }
                uVar7 = (uint)*(ushort *)((int)piVar14 + 0x1a);
                iVar5 = piVar14[5];
              }
              uVar4 = uVar4 + 1;
            } while ((uVar4 & 0xffff) < uVar7);
          }
          func_0x0ca57f88(iVar5);
          if ((int)((uint)(byte)piVar14[2] << 0x1f) < 0) {
            func_0x0c9c1eac(piVar14[4],piVar14[2] & 0xfffffffe);
            func_0x0c9c1eac(piVar14,0x20);
          }
          else {
            func_0x0c9c1eac(piVar14,0x20);
          }
          if (piVar15 == (int *)0x0) break;
          piVar14 = piVar15;
        }
      }
      iVar5 = *(int *)(iVar11 + 4);
      *(undefined4 *)(iVar11 + 4) = 0;
      if (iVar5 != 0) {
        func_0x0c9c1eac(iVar5,*(int *)(iVar11 + 8) << 2);
      }
      func_0x0c9c1eac(iVar11,0xf0);
      piVar10[0x21] = 0;
      goto LAB_0c4ec5dc;
    }
    goto LAB_0c4ec2c4;
  }
LAB_0c4ec5dc:
  if ((int)((uint)*(byte *)(piVar10 + 0x62) << 0x1f) < 0) {
    func_0x0c9c1eac(piVar10[100],piVar10[0x62] & 0xfffffffe);
  }
  func_0x0c9b1a84(piVar10 + 0x42);
  puVar9 = (uint *)piVar10[0x3f];
  piVar10[0x3f] = 0;
  if (puVar9 != (uint *)0x0) {
    puVar12 = (uint *)puVar9[4];
    puVar9[4] = 0;
    if (puVar12 != (uint *)0x0) {
      piVar15 = (int *)puVar12[5];
      if ((piVar15 != (int *)0x0) && (iVar11 = piVar15[1], piVar15[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)(*piVar15 + 8))();
        func_0x0c9c1c5c(piVar15);
      }
      func_0x0c393944(puVar12 + 3);
      if ((int)((uint)(byte)*puVar12 << 0x1f) < 0) {
        func_0x0c9c1eac(puVar12[2],*puVar12 & 0xfffffffe);
      }
      func_0x0c9c1eac(puVar12,0x18);
    }
    puVar12 = (uint *)puVar9[3];
    puVar9[3] = 0;
    if (puVar12 != (uint *)0x0) {
      piVar15 = (int *)puVar12[5];
      if ((piVar15 != (int *)0x0) && (iVar11 = piVar15[1], piVar15[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)(*piVar15 + 8))();
        func_0x0c9c1c5c(piVar15);
      }
      func_0x0c393944(puVar12 + 3);
      if ((int)((uint)(byte)*puVar12 << 0x1f) < 0) {
        func_0x0c9c1eac(puVar12[2],*puVar12 & 0xfffffffe);
      }
      func_0x0c9c1eac(puVar12,0x18);
    }
    if ((int)((uint)(byte)*puVar9 << 0x1f) < 0) {
      func_0x0c9c1eac(puVar9[2],*puVar9 & 0xfffffffe);
    }
    func_0x0c9c1eac(puVar9,0x14);
  }
  iVar11 = piVar10[0x3e];
  piVar10[0x3e] = 0;
  if (iVar11 != 0) {
    func_0x0c531140(iVar11);
    func_0x0c9c1eac(iVar11,0x28);
  }
  piVar15 = (int *)piVar10[0x3d];
  piVar10[0x3d] = 0;
  if (piVar15 != (int *)0x0) {
    (**(code **)(*piVar15 + 4))();
  }
  piVar15 = (int *)piVar10[0x3c];
  piVar10[0x3c] = 0;
  if (piVar15 != (int *)0x0) {
    (**(code **)(*piVar15 + 4))();
  }
  iVar11 = piVar10[0x3b];
  piVar10[0x3b] = 0;
  if (iVar11 != 0) {
    func_0x0c507a8c(iVar11);
    func_0x0c9c1eac(iVar11,0x14);
  }
  piVar15 = (int *)piVar10[0x3a];
  if ((piVar15 != (int *)0x0) && (iVar11 = piVar15[1], piVar15[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)(*piVar15 + 8))(piVar15);
    func_0x0c9c1c5c(piVar15);
  }
  func_0x0c9c1e4c(piVar10 + 0x32);
  piVar15 = (int *)piVar10[0x2e];
  if (piVar15 != (int *)0x0) {
    piVar14 = (int *)piVar10[0x2f];
    if (piVar15 != piVar14) {
      do {
        while( true ) {
          piVar14 = piVar14 + -1;
          piVar3 = (int *)*piVar14;
          *piVar14 = 0;
          if (piVar3 == (int *)0x0) break;
          (**(code **)(*piVar3 + 4))();
          if (piVar15 == piVar14) goto LAB_0c4ec728;
        }
      } while (piVar15 != piVar14);
LAB_0c4ec728:
      piVar14 = (int *)piVar10[0x2e];
    }
    piVar10[0x2f] = (int)piVar15;
    func_0x0c9c1eac(piVar14,piVar10[0x30] - (int)piVar14);
  }
  piVar15 = (int *)piVar10[0x2b];
  if (piVar15 != (int *)0x0) {
    piVar14 = (int *)piVar10[0x2c];
    if (piVar15 != piVar14) {
      do {
        while( true ) {
          piVar14 = piVar14 + -1;
          piVar3 = (int *)*piVar14;
          *piVar14 = 0;
          if (piVar3 == (int *)0x0) break;
          (**(code **)(*piVar3 + 4))();
          if (piVar15 == piVar14) goto LAB_0c4ec766;
        }
      } while (piVar15 != piVar14);
LAB_0c4ec766:
      piVar14 = (int *)piVar10[0x2b];
    }
    piVar10[0x2c] = (int)piVar15;
    func_0x0c9c1eac(piVar14,piVar10[0x2d] - (int)piVar14);
  }
  piVar15 = (int *)piVar10[0x2a];
  if ((piVar15 != (int *)0x0) && (iVar11 = piVar15[1], piVar15[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)(*piVar15 + 8))(piVar15);
    func_0x0c9c1c5c(piVar15);
  }
  piVar15 = (int *)piVar10[0x28];
  if ((piVar15 != (int *)0x0) && (iVar11 = piVar15[1], piVar15[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)(*piVar15 + 8))(piVar15);
    func_0x0c9c1c5c(piVar15);
  }
  piVar15 = (int *)piVar10[0x26];
  if ((piVar15 != (int *)0x0) && (iVar11 = piVar15[1], piVar15[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)(*piVar15 + 8))(piVar15);
    func_0x0c9c1c5c(piVar15);
  }
  piVar15 = (int *)piVar10[0x23];
  piVar10[0x23] = 0;
  if (piVar15 != (int *)0x0) {
    (**(code **)(*piVar15 + 4))();
  }
  if ((int)((uint)*(byte *)(piVar10 + 0x15) << 0x1f) < 0) {
    func_0x0c9c1eac(piVar10[0x17],piVar10[0x15] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(piVar10 + 0x12) << 0x1f) < 0) {
    func_0x0c9c1eac(piVar10[0x14],piVar10[0x12] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(piVar10 + 0xf) << 0x1f)) goto LAB_0c4ec7fe;
LAB_0c4ec9f0:
    func_0x0c9c1eac(piVar10[0x11],piVar10[0xf] & 0xfffffffe);
    bVar1 = *(byte *)(piVar10 + 0xb);
  }
  else {
    if ((int)((uint)*(byte *)(piVar10 + 0xf) << 0x1f) < 0) goto LAB_0c4ec9f0;
LAB_0c4ec7fe:
    bVar1 = *(byte *)(piVar10 + 0xb);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    func_0x0c9c1eac(piVar10[0xd],piVar10[0xb] & 0xfffffffe);
  }
  *(undefined4 *)(piVar10[9] + 4) = 0;
  piVar15 = (int *)piVar10[10];
  if ((piVar15 != (int *)0x0) && (iVar11 = piVar15[1], piVar15[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)(*piVar15 + 8))(piVar15);
    func_0x0c9c1c5c(piVar15);
  }
  iVar11 = _DAT_0c4ecb98;
  piVar10[5] = _DAT_0c4ecb98;
  if ((piVar10[6] != 0) && (piVar15 = (int *)piVar10[7], piVar15 != (int *)0x0)) {
    *(int **)(piVar10[6] + 4) = piVar15;
    *piVar15 = piVar10[6];
  }
  pcVar2 = _DAT_0c4ecb9c;
  piVar15 = piVar10 + 3;
  piVar14 = (int *)*piVar15;
  piVar3 = (int *)*piVar14;
  if (piVar15 == piVar14) {
    piVar10[2] = iVar11;
  }
  else {
    while( true ) {
      piVar13 = (int *)piVar14[1];
      piVar3[1] = (int)piVar13;
      *piVar13 = *piVar14;
      *piVar14 = 0;
      piVar14[1] = 0;
      if (*(code **)(piVar14[-1] + 0xc) == pcVar2) {
        piVar13 = (int *)*piVar3;
      }
      else {
        (**(code **)(piVar14[-1] + 0xc))(piVar14 + -1,piVar10 + 2);
        piVar13 = (int *)*piVar3;
      }
      if (piVar3 == piVar15) break;
      piVar14 = piVar3;
      piVar3 = piVar13;
    }
    piVar14 = (int *)piVar10[3];
    piVar10[2] = iVar11;
    if (piVar14 == (int *)0x0) goto LAB_0c4ec896;
  }
  piVar15 = (int *)piVar10[4];
  if (piVar15 != (int *)0x0) {
    piVar14[1] = (int)piVar15;
    *piVar15 = piVar10[3];
  }
LAB_0c4ec896:
  func_0x0c4efc00(piVar10);
  return piVar10;
LAB_0c4ec546:
  piVar10 = _DAT_0c4ec58c;
  iVar11 = _DAT_0c4ec588;
  puVar9 = (uint *)0x60;
  func_0x0ca4ef40(3,0,_DAT_0c4ec590,_DAT_0c4ec594,0x60,_DAT_0c4ec58c,_DAT_0c4ec588,_DAT_0c4ec584,
                  _DAT_0c4ec580);
  piVar13 = (int *)func_0x0ca3dfe4(_DAT_0c4ec598,0x60,0);
LAB_0c4ec570:
  (**(code **)(*piVar13 + 8))();
  func_0x0c9c1c5c(piVar13);
  piVar3 = piVar15;
  goto LAB_0c4ec2e6;
}


