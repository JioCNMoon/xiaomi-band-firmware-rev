// FUN_0c78f97c @ 0xc78f97c  (thumb)

int * FUN_0c78f97c(int *param_1)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  short sVar7;
  undefined2 uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  undefined4 uVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  undefined4 uVar17;
  uint uVar18;
  uint uVar19;
  ushort *puVar20;
  ushort *puVar21;
  int iVar23;
  uint uVar24;
  int iVar25;
  float fVar26;
  float fVar27;
  int iVar28;
  ushort *puVar22;
  
  iVar23 = *param_1;
  uVar16 = (uint)*(ushort *)(iVar23 + 0x48);
  if (uVar16 < 0x208) {
    if (uVar16 < 0x206) {
      if (uVar16 != 0x202) {
        if (uVar16 != 0x204) {
          return param_1;
        }
        iVar25 = param_1[1];
        *(undefined4 *)(iVar23 + 0x20) = 0;
        *(undefined4 *)(iVar23 + 0x24) = 0;
        *(undefined4 *)(iVar23 + 0x28) = *(undefined4 *)(iVar25 + 0x5e);
        *(undefined4 *)(iVar23 + 0x2c) = 0;
        if (*(char *)(iVar23 + 0x30) != '\0') {
          return param_1;
        }
        uVar13 = *(undefined4 *)(iVar25 + 0x6c);
        *(undefined4 *)(iVar23 + 0xc) = uVar13;
        uVar17 = *(undefined4 *)(iVar25 + 0x68);
        *(undefined4 *)(iVar23 + 0x10) = uVar17;
        *(undefined4 *)(iVar23 + 0x14) = uVar13;
        *(undefined4 *)(iVar23 + 0x18) = uVar17;
        uVar13 = FUN_0c78f93c(0x204,iVar25 + 0x54);
        *(undefined4 *)(iVar23 + 8) = uVar13;
        uRam200e4300 = 0x7fffffff;
        iVar9 = FUN_0c78bcf4();
        iVar10 = (**(code **)(iVar9 + 4))(iVar25);
        if (iVar10 != 0) {
          (**(code **)(iVar9 + 0xc))
                    (iVar23 + 8,3,*(undefined2 *)(iVar23 + 0x48),*(undefined4 *)(iVar25 + 0x6c),
                     *(undefined4 *)(iVar25 + 0x68),*(undefined4 *)(iVar25 + 0xcf));
        }
        piVar11 = *(int **)(iVar23 + 0x38);
        uVar6 = *(ushort *)(iVar23 + 0x34);
        if (piVar11 == (int *)0x0) {
          iVar9 = FUN_0c901054();
          if (*(char *)(iVar9 + 0x120) == '\0') {
            piVar11 = *(int **)(iVar23 + 0x38);
          }
          else {
            piVar11 = (int *)func_0x0c596910(0x5f8);
            *(int **)(iVar23 + 0x38) = piVar11;
          }
        }
        uVar16 = uRam200e4300;
        if (uVar6 != 0) {
          bVar2 = false;
          uVar19 = uRam200e4300;
          uVar14 = 0;
          do {
            uVar18 = (uint)*(short *)((int)piVar11 + uVar14 * 2 + 2);
            uVar24 = uVar14 + 1 & 0xff;
            if ((uVar18 == 0) || (uVar18 == 0x7fff)) {
              sVar7 = (short)*(undefined4 *)(iVar25 + 0x6c);
              uVar18 = (uint)sVar7;
              *(short *)((int)piVar11 + uVar14 * 2 + 2) = sVar7;
            }
            if ((int)uVar18 < (int)uVar19) {
              bVar2 = true;
              uVar19 = uVar18;
            }
            uVar14 = uVar24;
          } while (uVar24 < uVar6);
          if (bVar2) {
            uVar16 = uVar19;
            uRam200e4300 = uVar19;
          }
        }
        uVar19 = *(uint *)(iVar25 + 0x68);
        if (uVar16 <= *(uint *)(iVar25 + 0x68)) {
          uVar19 = uVar16;
        }
        goto LAB_0c78fbca;
      }
LAB_0c78fc40:
      iVar25 = param_1[1];
      *(undefined4 *)(iVar23 + 0x20) = 0;
      *(undefined4 *)(iVar23 + 0x24) = 0;
      *(undefined4 *)(iVar23 + 0x28) = *(undefined4 *)(iVar25 + 0x5e);
      *(undefined4 *)(iVar23 + 0x2c) = 0;
      piVar11 = (int *)FUN_0ca4ef40(6,0,0x2cc9521c,0x2cc946f0,0x2cde0b70,
                                    *(undefined2 *)(iVar23 + 0x34));
      if (*(char *)(iVar23 + 0x30) != '\0') {
        return piVar11;
      }
      bVar3 = *(byte *)(iVar25 + 0x7e);
      *(uint *)(iVar23 + 0xc) = (uint)bVar3;
      bVar4 = *(byte *)(iVar25 + 0x7d);
      *(uint *)(iVar23 + 0x10) = (uint)bVar4;
      bVar5 = *(byte *)(iVar25 + 0x7c);
      *(uint *)(iVar23 + 0x18) = (uint)bVar4;
      *(uint *)(iVar23 + 0x14) = (uint)bVar3;
      *(uint *)(iVar23 + 8) = (uint)bVar5;
      iVar9 = FUN_0c78bcf4();
      piVar11 = (int *)(**(code **)(iVar9 + 4))(iVar25);
      if (piVar11 != (int *)0x0) {
        piVar11 = (int *)(**(code **)(iVar9 + 0xc))
                                   (iVar23 + 8,0,*(undefined2 *)(iVar23 + 0x48),
                                    *(undefined1 *)(iVar25 + 0x7e),*(undefined1 *)(iVar25 + 0x7d),
                                    *(undefined1 *)(iVar25 + 0x7c));
      }
LAB_0c78fcbc:
      *(undefined1 *)(iVar23 + 0x30) = 1;
      return piVar11;
    }
    iVar9 = param_1[1];
    iVar25 = FUN_0c77861c(*(undefined2 *)(iVar9 + 0x54));
    if (iVar25 == 0) {
      uVar8 = *(undefined2 *)(iVar23 + 0x48);
    }
    else {
      uVar8 = 10;
      *(undefined2 *)(iVar23 + 0x48) = 10;
    }
    *(undefined4 *)(iVar23 + 0x20) = 0;
    *(undefined4 *)(iVar23 + 0x24) = 0;
    *(undefined4 *)(iVar23 + 0x28) = *(undefined4 *)(iVar9 + 0x5e);
    *(undefined4 *)(iVar23 + 0x2c) = 0;
    if (*(char *)(iVar23 + 0x30) != '\0') goto LAB_0c78fc0a;
    *(undefined4 *)(iVar23 + 0xc) = 0;
    *(undefined4 *)(iVar23 + 0x10) = *(undefined4 *)(iVar9 + 0x70);
    uVar13 = FUN_0c78f93c(uVar8,iVar9 + 0x54);
    *(undefined4 *)(iVar23 + 8) = uVar13;
    if (*(int *)(iVar23 + 0x38) == 0) {
      iVar25 = FUN_0c901054();
      if (*(char *)(iVar25 + 0x120) == '\0') {
        iVar25 = *(int *)(iVar23 + 0x38);
      }
      else {
        iVar25 = func_0x0c596910(0x5f8);
        *(int *)(iVar23 + 0x38) = iVar25;
      }
      if (iVar25 != 0) goto LAB_0c78ffb0;
    }
    else {
LAB_0c78ffb0:
      iVar25 = FUN_0c78bcf4();
      iVar10 = (**(code **)(iVar25 + 4))(iVar9);
      if (iVar10 != 0) {
        (**(code **)(iVar25 + 0xc))
                  (iVar23 + 8,6,*(undefined2 *)(iVar23 + 0x48),(int)*(float *)(iVar9 + 0x8f),
                   (int)*(float *)(iVar9 + 0x8b),(int)*(float *)(iVar9 + 0x87));
      }
      iVar25 = *(int *)(iVar23 + 0x38);
      uVar6 = *(ushort *)(iVar23 + 0x34);
      if (iVar25 == 0) {
        iVar25 = FUN_0c901054();
        if (*(char *)(iVar25 + 0x120) == '\0') {
          iVar25 = *(int *)(iVar23 + 0x38);
        }
        else {
          iVar25 = func_0x0c596910(0x5f8);
          *(int *)(iVar23 + 0x38) = iVar25;
        }
      }
      if (uVar6 != 0) {
        uVar16 = 0;
        do {
          iVar10 = iVar25 + uVar16 * 4;
          fVar27 = *(float *)(iVar10 + 4);
          if ((int)((uint)(fVar27 < 2.1474837e+08) << 0x1f) < 0) {
            fVar26 = -2.1474836e+09;
            if (fVar27 != -2.1474837e+08 && fVar27 < -2.1474837e+08 == NAN(fVar27)) {
              fVar26 = fVar27 * 10.0;
            }
          }
          else {
            bVar2 = fVar27 < 0.0 == NAN(fVar27);
            fVar26 = (float)((uint)(fVar27 != 0.0 && bVar2) * 0x4f000000 +
                            (uint)(fVar27 == 0.0 || !bVar2) * -0x31000000);
          }
          uVar16 = uVar16 + 1 & 0xff;
          *(float *)(iVar10 + 4) = fVar26;
        } while (uVar16 < uVar6);
      }
    }
    uVar8 = *(undefined2 *)(iVar23 + 0x48);
    *(undefined1 *)(iVar23 + 0x30) = 1;
LAB_0c78fc0a:
    fVar27 = *(float *)(iVar23 + 0xc);
    if ((int)((uint)(fVar27 < 2.1474837e+08) << 0x1f) < 0) {
      if (fVar27 == -2.1474837e+08 || fVar27 < -2.1474837e+08 != NAN(fVar27)) {
        iVar25 = -0x80000000;
      }
      else {
        iVar25 = (int)(fVar27 * 10.0);
      }
    }
    else if (fVar27 == 0.0 || fVar27 < 0.0 != NAN(fVar27)) {
      iVar25 = -0x80000000;
    }
    else {
      iVar25 = 0x7fffffff;
    }
    fVar27 = *(float *)(iVar23 + 0x10);
    if ((int)((uint)(fVar27 < 2.1474837e+08) << 0x1f) < 0) {
      if (fVar27 == -2.1474837e+08 || fVar27 < -2.1474837e+08 != NAN(fVar27)) {
        iVar10 = -0x80000000;
      }
      else {
        iVar10 = (int)(fVar27 * 10.0);
      }
    }
    else if (fVar27 == 0.0 || fVar27 < 0.0 != NAN(fVar27)) {
      iVar10 = -0x80000000;
    }
    else {
      iVar10 = 0x7fffffff;
    }
    fVar27 = *(float *)(iVar23 + 8);
    *(int *)(iVar23 + 0x10) = iVar10;
    if ((int)((uint)(fVar27 < 2.1474837e+08) << 0x1f) < 0) {
      if (fVar27 == -2.1474837e+08 || fVar27 < -2.1474837e+08 != NAN(fVar27)) {
        iVar28 = -0x80000000;
      }
      else {
        iVar28 = (int)(fVar27 * 10.0);
      }
    }
    else if (fVar27 == 0.0 || fVar27 < 0.0 != NAN(fVar27)) {
      iVar28 = -0x80000000;
    }
    else {
      iVar28 = 0x7fffffff;
    }
    *(int *)(iVar23 + 0x14) = iVar25;
    *(int *)(iVar23 + 8) = iVar28;
    *(int *)(iVar23 + 0x18) = iVar10;
    *(undefined4 *)(iVar23 + 0xc) = 0;
    *(undefined4 *)(iVar23 + 0x10) = *(undefined4 *)(iVar9 + 0x70);
    piVar11 = (int *)FUN_0c78f93c(uVar8,iVar9 + 0x54);
    *(int **)(iVar23 + 8) = piVar11;
    return piVar11;
  }
  uVar19 = uVar16 - 0x208 & 0xffff;
  if (0xe < uVar19) {
    return param_1;
  }
  if ((1 << (uVar16 - 0x208 & 0xff) & 0x395U) != 0) {
    iVar25 = param_1[1];
    if (iVar25 == 0) {
      piVar11 = (int *)FUN_0ca4ef40(3,0,0x2cc95204,0x2cc946f0,0x2cde0b84);
      return piVar11;
    }
    *(undefined4 *)(iVar23 + 0x20) = 0;
    *(undefined4 *)(iVar23 + 0x24) = 0;
    *(undefined4 *)(iVar23 + 0x28) = *(undefined4 *)(iVar25 + 0x5e);
    *(undefined4 *)(iVar23 + 0x2c) = 0;
    if (*(char *)(iVar23 + 0x30) != '\0') {
      return param_1;
    }
    iVar9 = FUN_0c78bcf4();
    piVar11 = (int *)(**(code **)(iVar9 + 4))(iVar25);
    if (piVar11 != (int *)0x0) {
      piVar11 = (int *)(**(code **)(iVar9 + 0xc))
                                 (iVar23 + 8,2,*(undefined2 *)(iVar23 + 0x48),0x32,200,0xb4);
    }
    puVar20 = *(ushort **)(iVar23 + 0x3c);
    if ((puVar20 != (ushort *)0x0) && (*(ushort *)(iVar23 + 0x34) != 0)) {
      piVar12 = (int *)0x80000000;
      piVar11 = (int *)0x7fffffff;
      puVar21 = puVar20;
      do {
        puVar22 = puVar21 + 1;
        piVar15 = (int *)(uint)*puVar21;
        if (piVar15 <= piVar11) {
          piVar11 = piVar15;
        }
        if ((int)piVar12 < (int)piVar15) {
          piVar12 = piVar15;
        }
        puVar21 = puVar22;
      } while (puVar22 != puVar20 + *(ushort *)(iVar23 + 0x34));
      *(int **)(iVar23 + 0xc) = piVar11;
      *(int **)(iVar23 + 0x10) = piVar12;
      *(int **)(iVar23 + 0x14) = piVar11;
      *(int **)(iVar23 + 0x18) = piVar12;
    }
    goto LAB_0c78fcbc;
  }
  if (uVar19 == 0xe) goto LAB_0c78fc40;
  if (uVar19 != 5) {
    return param_1;
  }
  iVar25 = param_1[1];
  *(undefined4 *)(iVar23 + 0x20) = 0;
  *(undefined4 *)(iVar23 + 0x24) = 0;
  *(undefined4 *)(iVar23 + 0x28) = *(undefined4 *)(iVar25 + 0x5e);
  *(undefined4 *)(iVar23 + 0x2c) = 0;
  if (*(char *)(iVar23 + 0x30) == '\0') {
    *(undefined4 *)(iVar23 + 0xc) = *(undefined4 *)(iVar25 + 0x8f);
    *(undefined4 *)(iVar23 + 0x10) = *(undefined4 *)(iVar25 + 0x8b);
    *(undefined4 *)(iVar23 + 8) = *(undefined4 *)(iVar25 + 0x87);
    if (*(int *)(iVar23 + 0x38) == 0) {
      iVar9 = FUN_0c901054();
      if (*(char *)(iVar9 + 0x120) == '\0') {
        iVar9 = *(int *)(iVar23 + 0x38);
      }
      else {
        iVar9 = func_0x0c596910(0x5f8);
        *(int *)(iVar23 + 0x38) = iVar9;
      }
      if (iVar9 != 0) goto LAB_0c78feb2;
      uVar19 = 0x80000000;
      uVar16 = 0x7fffffff;
    }
    else {
LAB_0c78feb2:
      iVar9 = FUN_0c78bcf4();
      iVar10 = (**(code **)(iVar9 + 4))(iVar25);
      if (iVar10 != 0) {
        (**(code **)(iVar9 + 0xc))
                  (iVar23 + 8,6,*(undefined2 *)(iVar23 + 0x48),(int)*(float *)(iVar25 + 0x8f),
                   (int)*(float *)(iVar25 + 0x8b),(int)*(float *)(iVar25 + 0x87));
      }
      iVar9 = *(int *)(iVar23 + 0x38);
      uVar6 = *(ushort *)(iVar23 + 0x34);
      iVar10 = *(int *)(iVar23 + 0x3c);
      if (iVar9 == 0) {
        iVar9 = FUN_0c901054();
        if (*(char *)(iVar9 + 0x120) == '\0') {
          iVar9 = *(int *)(iVar23 + 0x38);
        }
        else {
          iVar9 = func_0x0c596910(0x5f8);
          *(int *)(iVar23 + 0x38) = iVar9;
        }
      }
      if (uVar6 == 0) {
        uVar19 = 0x80000000;
        uVar16 = 0x7fffffff;
      }
      else {
        uVar19 = 0x80000000;
        uVar16 = 0x7fffffff;
        uVar14 = 0;
        do {
          fVar27 = *(float *)(iVar10 + uVar14 * 4);
          if ((int)((uint)(fVar27 < 2.1474837e+08) << 0x1f) < 0) {
            if (fVar27 == -2.1474837e+08 || fVar27 < -2.1474837e+08 != NAN(fVar27)) {
              uVar16 = 0x80000000;
              fVar27 = -2.1474836e+09;
            }
            else {
              fVar27 = fVar27 * 10.0;
              uVar18 = (uint)fVar27;
              if ((int)uVar18 <= (int)uVar16) {
                uVar16 = uVar18;
              }
              if ((int)uVar19 < (int)uVar18) {
                uVar19 = uVar18;
              }
            }
          }
          else {
            if (fVar27 == 0.0 || fVar27 < 0.0 != NAN(fVar27)) {
              uVar16 = 0x80000000;
            }
            else {
              uVar19 = 0x7fffffff;
            }
            bVar2 = fVar27 != 0.0;
            bVar1 = fVar27 < 0.0 == NAN(fVar27);
            fVar27 = (float)((uint)(bVar2 && bVar1) * 0x4f000000 +
                            (uint)(!bVar2 || !bVar1) * -0x31000000);
          }
          *(float *)(iVar9 + uVar14 * 4 + 4) = fVar27;
          uVar14 = uVar14 + 1 & 0xff;
        } while (uVar14 < uVar6);
        iVar9 = *(int *)(iVar23 + 0x38);
      }
      *(int *)(iVar23 + 0x3c) = iVar9;
    }
    *(undefined1 *)(iVar23 + 0x30) = 1;
  }
  else {
    uVar19 = 0x80000000;
    uVar16 = 0x7fffffff;
  }
  fVar27 = *(float *)(iVar25 + 0x8f);
  if ((int)((uint)(fVar27 < 2.1474837e+08) << 0x1f) < 0) {
    if (fVar27 == -2.1474837e+08 || fVar27 < -2.1474837e+08 != NAN(fVar27)) {
LAB_0c78fae6:
      uVar14 = 0x80000000;
      uVar16 = 0x80000000;
    }
    else {
      uVar14 = (uint)(fVar27 * 10.0);
      if ((int)uVar14 <= (int)uVar16) {
        uVar16 = uVar14;
      }
    }
  }
  else {
    if (fVar27 == 0.0 || fVar27 < 0.0 != NAN(fVar27)) goto LAB_0c78fae6;
    uVar14 = 0x7fffffff;
  }
  *(uint *)(iVar23 + 0xc) = uVar14;
  fVar27 = *(float *)(iVar25 + 0x8b);
  if ((int)((uint)(fVar27 < 2.1474837e+08) << 0x1f) < 0) {
    if (fVar27 == -2.1474837e+08 || fVar27 < -2.1474837e+08 != NAN(fVar27)) {
LAB_0c78fb16:
      uVar14 = 0x80000000;
    }
    else {
      uVar14 = (uint)(fVar27 * 10.0);
      if ((int)uVar19 < (int)uVar14) {
        uVar19 = uVar14;
      }
    }
  }
  else {
    if (fVar27 == 0.0 || fVar27 < 0.0 != NAN(fVar27)) goto LAB_0c78fb16;
    uVar14 = 0x7fffffff;
    uVar19 = uVar14;
  }
  *(uint *)(iVar23 + 0x10) = uVar14;
  fVar27 = *(float *)(iVar25 + 0x87);
  if ((int)((uint)(fVar27 < 2.1474837e+08) << 0x1f) < 0) {
    if (fVar27 == -2.1474837e+08 || fVar27 < -2.1474837e+08 != NAN(fVar27)) {
      iVar25 = -0x80000000;
    }
    else {
      iVar25 = (int)(fVar27 * 10.0);
    }
  }
  else if (fVar27 == 0.0 || fVar27 < 0.0 != NAN(fVar27)) {
    iVar25 = -0x80000000;
  }
  else {
    iVar25 = 0x7fffffff;
  }
  uVar14 = (int)uVar16 >> 0x1f;
  if ((int)uVar16 < 1) {
    if (0x4444444 < (uVar16 * -0x11111111 + 0x8888888 >> 2 | uVar16 * -0x40000000)) {
      uVar14 = ~uVar16 >> 0x1f;
      goto LAB_0c78fb74;
    }
  }
  else {
LAB_0c78fb74:
    uVar16 = (((int)uVar16 / 0x3c + ((int)uVar16 >> 0x1f)) - uVar14) * 0x3c;
  }
  *(int *)(iVar23 + 8) = iVar25;
  *(uint *)(iVar23 + 0x14) = uVar16;
  if ((int)uVar19 < 1) {
    piVar11 = (int *)0xeeeeeeef;
    if ((uVar19 * -0x11111111 + 0x8888888 >> 2 | uVar19 * -0x40000000) < 0x4444445)
    goto LAB_0c78fbca;
  }
  else {
    piVar11 = (int *)(uVar19 * -0x77777777);
    fVar27 = (float)(longlong)(int)uVar19 / 60.0;
    fVar26 = (float)(longlong)((int)uVar19 / 0x3c);
    if (fVar27 != fVar26 && fVar27 < fVar26 == (NAN(fVar27) || NAN(fVar26))) {
      uVar19 = ((int)uVar19 / 0x3c + 1) * 0x3c;
      goto LAB_0c78fbca;
    }
  }
  piVar11 = (int *)(uVar19 * -0x77777777);
  uVar19 = ((int)uVar19 / 0x3c) * 0x3c;
LAB_0c78fbca:
  *(uint *)(iVar23 + 0x18) = uVar19;
  return piVar11;
}


