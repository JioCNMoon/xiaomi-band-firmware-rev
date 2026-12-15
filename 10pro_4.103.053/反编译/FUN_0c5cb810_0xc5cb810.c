// FUN_0c5cb810 @ 0xc5cb810  (thumb)

void FUN_0c5cb810(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  bool bVar14;
  float fVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(param_1 + 0x10c);
  uVar3 = uRam20104198;
  *(undefined2 *)(param_1 + 0x154) = *(undefined2 *)(param_1 + 0x110);
  *(undefined2 *)(param_1 + 0x148) = *(undefined2 *)(param_1 + 0x104);
  uVar6 = (uint)(byte)*(undefined2 *)(param_1 + 0x110);
  *(undefined4 *)(param_1 + 0x14c) = *(undefined4 *)(param_1 + 0x108);
  *(undefined1 *)(param_1 + 0x14a) = *(undefined1 *)(param_1 + 0x106);
  if (uVar3 == 0) {
    uVar3 = FUN_0c9c1e5c(0x98);
    if (uVar3 != 0) {
      FUN_0c55d7f8(uVar3,0x2cc2f334);
    }
    uRam20104198 = uVar3;
    if (piRam20104224 == (int *)0x0) {
      piVar5 = (int *)0x20104224;
      piVar13 = piVar5;
    }
    else {
      uVar6 = piRam20104224[4];
      piVar13 = (int *)0x20104224;
      bVar14 = uVar6 <= uVar3;
      piVar5 = piRam20104224;
      if (bVar14) goto LAB_0c5cbb90;
      while (piVar7 = (int *)*piVar5, piVar13 = piVar5, piVar7 != (int *)0x0) {
        while( true ) {
          uVar6 = piVar7[4];
          bVar14 = uVar6 <= uVar3;
          piVar5 = piVar7;
          if (!bVar14) break;
LAB_0c5cbb90:
          if (!bVar14 || uVar3 == uVar6) {
            if (*piVar13 == 0) goto LAB_0c5cbbaa;
            uVar6 = (uint)*(byte *)(param_1 + 0x154);
            goto LAB_0c5cb84e;
          }
          piVar7 = (int *)piVar5[1];
          piVar13 = piVar5 + 1;
          if (piVar7 == (int *)0x0) {
            piVar13 = piVar5 + 1;
            goto LAB_0c5cbbaa;
          }
        }
      }
    }
LAB_0c5cbbaa:
    piVar7 = (int *)FUN_0c9c1e5c(0x14);
    *piVar7 = 0;
    piVar7[1] = 0;
    piVar7[4] = uVar3;
    piVar7[2] = (int)piVar5;
    *piVar13 = (int)piVar7;
    piVar5 = piRam20104224;
    piVar9 = (int *)*piRam20104220;
    if (piVar9 != (int *)0x0) {
      piVar7 = (int *)*piVar13;
      piRam20104220 = piVar9;
    }
    bVar14 = piRam20104224 == piVar7;
    if (bVar14) {
      piVar9 = (int *)0x1;
    }
    uVar1 = SUB41(piVar9,0);
    if (!bVar14) {
      uVar1 = 0;
    }
    *(undefined1 *)(piVar7 + 3) = uVar1;
    if (!bVar14) {
      do {
        piVar13 = (int *)piVar7[2];
        if ((char)piVar13[3] != '\0') break;
        piVar10 = (int *)piVar13[2];
        piVar9 = (int *)*piVar10;
        if (piVar13 == piVar9) {
          piVar9 = (int *)piVar10[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if ((int *)*piVar13 != piVar7) {
              piVar5 = (int *)piVar13[1];
              iVar4 = *piVar5;
              piVar13[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar13;
                piVar10 = (int *)piVar13[2];
              }
              piVar5[2] = (int)piVar10;
              piVar7 = (int *)*piVar10;
              if (piVar13 == piVar7) {
                *piVar10 = (int)piVar5;
              }
              if (piVar13 != piVar7) {
                piVar10[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar13;
              piVar13[2] = (int)piVar5;
              piVar10 = (int *)piVar5[2];
              piVar13 = piVar5;
            }
            *(undefined1 *)(piVar13 + 3) = 1;
            iVar2 = *piVar10;
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar4 = *(int *)(iVar2 + 4);
            *piVar10 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar10;
            }
            piVar13 = (int *)piVar10[2];
            *(int **)(iVar2 + 8) = piVar13;
            piVar5 = (int *)*piVar13;
            if (piVar5 == piVar10) {
              *piVar13 = iVar2;
            }
            if (piVar5 != piVar10) {
              piVar13[1] = iVar2;
            }
            *(int **)(iVar2 + 4) = piVar10;
            piVar10[2] = iVar2;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar13 == piVar7) {
            iVar4 = piVar7[1];
            *piVar13 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar13;
              piVar10 = (int *)piVar13[2];
            }
            piVar7[2] = (int)piVar10;
            piVar5 = (int *)*piVar10;
            if (piVar13 == piVar5) {
              *piVar10 = (int)piVar7;
            }
            if (piVar13 != piVar5) {
              piVar10[1] = (int)piVar7;
            }
            piVar7[1] = (int)piVar13;
            piVar13[2] = (int)piVar7;
            piVar10 = (int *)piVar7[2];
            piVar13 = piVar7;
          }
          *(undefined1 *)(piVar13 + 3) = 1;
          piVar5 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar4 = *piVar5;
          piVar10[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar10;
          }
          puVar8 = (undefined4 *)piVar10[2];
          piVar5[2] = (int)puVar8;
          piVar13 = (int *)*puVar8;
          if (piVar13 == piVar10) {
            *puVar8 = piVar5;
          }
          if (piVar13 != piVar10) {
            puVar8[1] = piVar5;
          }
          *piVar5 = (int)piVar10;
          piVar10[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar13 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar5 == piVar10;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar7 = piVar10;
      } while (piVar5 != piVar10);
    }
    uVar6 = (uint)*(byte *)(param_1 + 0x154);
    iRam20104228 = iRam20104228 + 1;
    uVar3 = uRam20104198;
  }
LAB_0c5cb84e:
  uVar11 = 0;
  FUN_0c55ead4(uVar3,0x1c,uVar6 * 0xe10);
  *(undefined1 *)(param_1 + 0xb6) = *(undefined1 *)(param_1 + 0x14a);
  *(undefined2 *)(param_1 + 0xb8) = *(undefined2 *)(param_1 + 0x148);
  uStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  uStack_2c = 0;
  uVar12 = *(uint *)(param_1 + 0xcc);
  FUN_0ca61a5c(1,&uStack_38);
  iVar4 = iStack_34;
  uVar3 = uStack_38;
  iVar2 = FUN_0c56197c();
  uVar6 = iVar2 * 900;
  iVar2 = uVar6 + uVar3;
  iVar4 = iVar4 + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,uVar3);
  if (iVar4 < (int)(uint)(iVar2 == 0)) {
    FUN_0c56197c();
LAB_0c5cbaca:
    iVar4 = 6;
LAB_0c5cbacc:
    iVar4 = param_1 + iVar4 * 2;
    *(short *)(iVar4 + 0x7c) = *(short *)(iVar4 + 0x7c) + *(short *)(param_1 + 0x148);
  }
  else {
    uVar3 = FUN_0ca9dcb8(iVar2,iVar4,0x15180,0);
    iVar4 = FUN_0c56197c();
    uVar6 = iVar4 * 900;
    iVar4 = uVar6 + uVar12;
    iVar2 = ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,uVar12);
    if ((int)(uint)(iVar4 == 0) <= iVar2) {
      uVar11 = FUN_0ca9dcb8(iVar4,iVar2,0x15180,0);
    }
    if (uVar3 <= uVar11) goto LAB_0c5cbaca;
    if (uVar3 - uVar11 < 7) {
      iVar4 = (uVar11 - uVar3) + 6;
      goto LAB_0c5cbacc;
    }
  }
  uVar1 = FUN_0cafe9b4(param_1 + 0x7c);
  *(undefined1 *)(param_1 + 0xb7) = uVar1;
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0x14c);
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_1 + 0x150);
  *(undefined1 *)(param_1 + 0x8a) = *(undefined1 *)(param_1 + 0x155);
  *(uint *)(param_1 + 0x8c) = (uint)*(byte *)(param_1 + 0x154) * 0xe10;
  iVar4 = FUN_0c924c18(*(undefined2 *)(param_1 + 0x130),0xf);
  if ((iVar4 != 0) && (*(float *)(param_1 + 0x114) != 0.0)) {
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0x118);
    *(undefined4 *)(param_1 + 0x168) = *(undefined4 *)(param_1 + 0x118);
    *(undefined4 *)(param_1 + 0x16c) = *(undefined4 *)(param_1 + 0x11c);
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0x11c);
  }
  iVar4 = FUN_0c924c18(*(undefined2 *)(param_1 + 0x130),0x11);
  if ((iVar4 != 0) && (*(char *)(param_1 + 0xf1) != '\0')) {
    uStack_38 = 0;
    iStack_34 = 0;
    iStack_30 = 0;
    uStack_2c = 0;
    FUN_0ca61a5c(1,&uStack_38);
    *(uint *)(param_1 + 0x50) = uStack_38;
    *(int *)(param_1 + 0x54) = iStack_34;
    FUN_0ca4ef40(6,0,0x2cc3b824,0x2cc3b414,uStack_38,iStack_34);
  }
  iVar4 = FUN_0c924c18(*(undefined2 *)(param_1 + 0x130),0x12);
  if ((iVar4 == 0) || (fVar15 = *(float *)(param_1 + 0x114), fVar15 == 0.0)) {
    FUN_0ca4ef40(6,0,0x2cc3b844,0x2cc3b414);
    goto LAB_0c5cb974;
  }
  *(float *)(param_1 + 0x164) = fVar15;
  *(float *)(param_1 + 0x98) = fVar15;
  if (fVar15 < 10.0 == NAN(fVar15)) {
    if ((int)((uint)(fVar15 < 20.0) << 0x1f) < 0) {
      uVar1 = 1;
    }
    else if ((int)((uint)(fVar15 < 30.0) << 0x1f) < 0) {
      uVar1 = 2;
    }
    else if ((int)((uint)(fVar15 < 40.0) << 0x1f) < 0) {
      uVar1 = 3;
    }
    else if ((int)((uint)(fVar15 < 65.0) << 0x1f) < 0) {
      uVar1 = 4;
    }
    else {
      if (-1 < (int)((uint)(fVar15 < 80.0) << 0x1f)) goto LAB_0c5cba72;
      uVar1 = 5;
    }
  }
  else {
LAB_0c5cba72:
    uVar17 = FUN_0ca9d35c(fVar15);
    FUN_0ca4ef40(3,0,0x2cc3b868,0x2cc3b414,uVar17);
    uVar1 = 0;
    fVar15 = *(float *)(param_1 + 0x164);
  }
  *(undefined1 *)(param_1 + 0xa0) = uVar1;
  uVar16 = FUN_0c5623b4(fVar15,uRam201041ad);
  *(undefined4 *)(param_1 + 0x9c) = uVar16;
  uVar1 = FUN_0c56197c();
  uVar3 = uRam20104198;
  *(undefined1 *)(param_1 + 0x41) = uVar1;
  if (uVar3 == 0) {
    uVar3 = FUN_0c9c1e5c(0x98);
    if (uVar3 != 0) {
      FUN_0c55d7f8(uVar3,0x2cc2f334);
    }
    uRam20104198 = uVar3;
    if (piRam20104224 == (int *)0x0) {
      piVar5 = (int *)0x20104224;
      piVar13 = piVar5;
    }
    else {
      uVar6 = piRam20104224[4];
      piVar13 = (int *)0x20104224;
      bVar14 = uVar6 <= uVar3;
      piVar5 = piRam20104224;
      if (bVar14) goto LAB_0c5cbcea;
      while (piVar7 = (int *)*piVar5, piVar13 = piVar5, piVar7 != (int *)0x0) {
        while( true ) {
          uVar6 = piVar7[4];
          bVar14 = uVar6 <= uVar3;
          piVar5 = piVar7;
          if (!bVar14) break;
LAB_0c5cbcea:
          if (!bVar14 || uVar3 == uVar6) {
            if (*piVar13 == 0) goto LAB_0c5cbcfc;
            goto LAB_0c5cbab0;
          }
          piVar7 = (int *)piVar5[1];
          piVar13 = piVar5 + 1;
          if (piVar7 == (int *)0x0) {
            piVar13 = piVar5 + 1;
            goto LAB_0c5cbcfc;
          }
        }
      }
    }
LAB_0c5cbcfc:
    piVar7 = (int *)FUN_0c9c1e5c(0x14);
    *piVar7 = 0;
    piVar7[1] = 0;
    piVar7[4] = uVar3;
    piVar7[2] = (int)piVar5;
    *piVar13 = (int)piVar7;
    piVar5 = piRam20104224;
    piVar9 = (int *)*piRam20104220;
    if (piVar9 != (int *)0x0) {
      piVar7 = (int *)*piVar13;
      piRam20104220 = piVar9;
    }
    bVar14 = piRam20104224 == piVar7;
    if (bVar14) {
      piVar9 = (int *)0x1;
    }
    uVar1 = SUB41(piVar9,0);
    if (!bVar14) {
      uVar1 = 0;
    }
    *(undefined1 *)(piVar7 + 3) = uVar1;
    if (!bVar14) {
      do {
        piVar13 = (int *)piVar7[2];
        if ((char)piVar13[3] != '\0') break;
        piVar10 = (int *)piVar13[2];
        piVar9 = (int *)*piVar10;
        if (piVar13 == piVar9) {
          piVar9 = (int *)piVar10[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if ((int *)*piVar13 != piVar7) {
              piVar5 = (int *)piVar13[1];
              iVar4 = *piVar5;
              piVar13[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar13;
                piVar10 = (int *)piVar13[2];
              }
              piVar5[2] = (int)piVar10;
              piVar7 = (int *)*piVar10;
              if (piVar13 == piVar7) {
                *piVar10 = (int)piVar5;
              }
              if (piVar13 != piVar7) {
                piVar10[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar13;
              piVar13[2] = (int)piVar5;
              piVar7 = piVar13;
            }
            piVar5 = *(int **)(piVar7[2] + 8);
            *(undefined1 *)(piVar7[2] + 0xc) = 1;
            iVar2 = *piVar5;
            *(undefined1 *)(piVar5 + 3) = 0;
            iVar4 = *(int *)(iVar2 + 4);
            *piVar5 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar5;
            }
            piVar7 = (int *)piVar5[2];
            *(int **)(iVar2 + 8) = piVar7;
            piVar13 = (int *)*piVar7;
            if (piVar5 == piVar13) {
              *piVar7 = iVar2;
            }
            if (piVar5 != piVar13) {
              piVar7[1] = iVar2;
            }
            *(int **)(iVar2 + 4) = piVar5;
            piVar5[2] = iVar2;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar13 == piVar7) {
            iVar4 = piVar7[1];
            *piVar13 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar13;
              piVar10 = (int *)piVar13[2];
            }
            piVar7[2] = (int)piVar10;
            piVar5 = (int *)*piVar10;
            if (piVar13 == piVar5) {
              *piVar10 = (int)piVar7;
            }
            if (piVar13 != piVar5) {
              piVar10[1] = (int)piVar7;
            }
            piVar7[1] = (int)piVar13;
            piVar13[2] = (int)piVar7;
            piVar10 = (int *)piVar7[2];
            piVar13 = piVar7;
          }
          *(undefined1 *)(piVar13 + 3) = 1;
          piVar5 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar4 = *piVar5;
          piVar10[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar10;
          }
          puVar8 = (undefined4 *)piVar10[2];
          piVar5[2] = (int)puVar8;
          piVar13 = (int *)*puVar8;
          if (piVar13 == piVar10) {
            *puVar8 = piVar5;
          }
          if (piVar13 != piVar10) {
            puVar8[1] = piVar5;
          }
          *piVar5 = (int)piVar10;
          piVar10[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar13 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar5 == piVar10;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar7 = piVar10;
      } while (piVar5 != piVar10);
    }
    iRam20104228 = iRam20104228 + 1;
    uVar3 = uRam20104198;
  }
LAB_0c5cbab0:
  FUN_0c55ead4(uVar3,0x1a,
               (uint)(0.0 < *(float *)(param_1 + 0x164)) * (int)*(float *)(param_1 + 0x164));
LAB_0c5cb974:
  uStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  uStack_2c = 0;
  FUN_0ca61a5c(1,&uStack_38);
  iVar4 = iStack_34 +
          ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
           (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
  uVar3 = iStack_30 / 1000;
  *(uint *)(param_1 + 0x48) = uStack_38 * 1000000 + uVar3;
  *(uint *)(param_1 + 0x4c) =
       iStack_34 +
       (((iVar4 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar4) -
       (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
       (uint)CARRY4(uStack_38 * 999999,uStack_38) +
       ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar3);
  uVar1 = *(undefined1 *)(param_1 + 0xa1);
  if (*(char *)(param_1 + 0xd0) != '\0') {
    *(undefined1 *)(param_1 + 0xa1) = 0;
  }
  FUN_0c5cad74(param_1,1);
  FUN_0c287554(*(undefined4 *)(param_1 + 0x3c),param_1 + 0x40,uRam2ce0a83c);
  *(undefined1 *)(param_1 + 0xa1) = uVar1;
  return;
}


