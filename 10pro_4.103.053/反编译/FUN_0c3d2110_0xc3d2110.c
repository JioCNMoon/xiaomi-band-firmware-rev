// FUN_0c3d2110 @ 0xc3d2110  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c3a4368) */
/* WARNING: Removing unreachable block (ram,0x0c3a10d0) */

undefined4 FUN_0c3d2110(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined1 uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  bool bVar16;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  iVar6 = iRam2cda6424;
  if (param_1 == (int *)0x0) {
    FUN_0c3a0318(3,0x2cc0b1cc,0x2cc0b188,899);
    return 0;
  }
  if (iRam2cda6424 == 0) {
    return 0;
  }
  uVar1 = func_0x0c5975d8(iRam2cda6424);
  if (uVar1 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar1 << 1));
    iVar4 = (int)&uStack_34 + 1;
    if (uVar1 == 0) {
      piVar11 = (int *)param_1[1];
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_34._1_1_ = 0;
      goto joined_r0x0c3a43b2;
    }
  }
  else {
    uVar13 = uVar1 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c9c1e5c(uVar13);
    uStack_34 = uVar13 | 1;
    uStack_30 = uVar1;
    iStack_2c = iVar4;
  }
  iVar6 = func_0x0c595c58(iVar4,iVar6,uVar1);
  piVar11 = (int *)param_1[1];
  *(undefined1 *)(iVar6 + uVar1) = 0;
joined_r0x0c3a43b2:
  if (piVar11 == (int *)0x0) {
    piVar7 = param_1 + 1;
    piVar12 = piVar7;
  }
  else {
    uVar13 = uStack_34 & 1;
    bVar16 = (uStack_34 & 1) == 0;
    uVar1 = uStack_30;
    if (bVar16) {
      uVar1 = uStack_34 >> 1 & 0x7f;
    }
    piVar12 = param_1 + 1;
    iVar6 = iStack_2c;
    if (bVar16) {
      iVar6 = (int)&uStack_34 + 1;
    }
LAB_0c3a42a8:
    do {
      piVar7 = piVar11;
      if ((int)((uint)*(byte *)(piVar7 + 4) << 0x1f) < 0) {
        uVar14 = piVar7[5];
        iVar4 = piVar7[6];
      }
      else {
        uVar14 = (uint)(*(byte *)(piVar7 + 4) >> 1);
        iVar4 = (int)piVar7 + 0x11;
      }
      uVar8 = uVar14;
      if (uVar1 <= uVar14) {
        uVar8 = uVar1;
      }
      iVar4 = FUN_0ca4ed90(iVar6,iVar4,uVar8);
      if (iVar4 == 0) {
        if (uVar14 <= uVar1) {
LAB_0c3a42d2:
          if ((int)((uint)*(byte *)(piVar7 + 4) << 0x1f) < 0) {
            uVar14 = piVar7[5];
            iVar4 = piVar7[6];
          }
          else {
            uVar14 = (uint)(*(byte *)(piVar7 + 4) >> 1);
            iVar4 = (int)piVar7 + 0x11;
          }
          uVar8 = uVar1;
          if (uVar14 <= uVar1) {
            uVar8 = uVar14;
          }
          iVar4 = FUN_0ca4ed90(iVar4,iVar6,uVar8);
          if (iVar4 == 0) {
            if (uVar1 <= uVar14) {
LAB_0c3a42f6:
              if (*piVar12 != 0) {
                puVar15 = (uint *)(*piVar12 + 0x10);
                goto LAB_0c3a4306;
              }
              break;
            }
          }
          else if (-1 < iVar4) goto LAB_0c3a42f6;
          if ((int *)piVar7[1] == (int *)0x0) {
            piVar12 = piVar7 + 1;
            break;
          }
          piVar11 = (int *)piVar7[1];
          piVar12 = piVar7 + 1;
          goto LAB_0c3a42a8;
        }
      }
      else if (-1 < iVar4) goto LAB_0c3a42d2;
      piVar11 = (int *)*piVar7;
      piVar12 = piVar7;
    } while ((int *)*piVar7 != (int *)0x0);
  }
  piVar11 = (int *)FUN_0c9c1e5c(0x20);
  puVar15 = (uint *)(piVar11 + 4);
  if (puVar15 == (uint *)0x0) {
    uVar13 = uStack_34 & 1;
  }
  else {
    uVar13 = 0;
    *puVar15 = uStack_34;
    piVar11[5] = uStack_30;
    piVar11[6] = iStack_2c;
    uStack_34 = 0;
    uStack_30 = 0;
    iStack_2c = 0;
    piVar11[7] = 0;
  }
  piVar11[2] = (int)piVar7;
  *piVar11 = 0;
  piVar11[1] = 0;
  *piVar12 = (int)piVar11;
  piVar7 = piVar11;
  if (*(int *)*param_1 != 0) {
    *param_1 = *(int *)*param_1;
    piVar7 = (int *)*piVar12;
  }
  piVar12 = (int *)param_1[1];
  bVar16 = piVar7 == piVar12;
  if (bVar16) {
    piVar11 = (int *)0x1;
  }
  uVar9 = SUB41(piVar11,0);
  if (!bVar16) {
    uVar9 = 0;
  }
  *(undefined1 *)(piVar7 + 3) = uVar9;
  if (!bVar16) {
    do {
      piVar11 = (int *)piVar7[2];
      if ((char)piVar11[3] != '\0') break;
      piVar10 = (int *)piVar11[2];
      piVar5 = (int *)*piVar10;
      if (piVar11 == piVar5) {
        piVar5 = (int *)piVar10[1];
        if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          if ((int *)*piVar11 != piVar7) {
            piVar12 = (int *)piVar11[1];
            iVar6 = *piVar12;
            piVar11[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar11;
              piVar10 = (int *)piVar11[2];
            }
            piVar12[2] = (int)piVar10;
            piVar7 = (int *)*piVar10;
            if (piVar11 == piVar7) {
              *piVar10 = (int)piVar12;
            }
            if (piVar11 != piVar7) {
              piVar10[1] = (int)piVar12;
            }
            *piVar12 = (int)piVar11;
            piVar11[2] = (int)piVar12;
            piVar10 = (int *)piVar12[2];
            piVar11 = piVar12;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          iVar4 = *piVar10;
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar6 = *(int *)(iVar4 + 4);
          *piVar10 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar10;
          }
          piVar11 = (int *)piVar10[2];
          *(int **)(iVar4 + 8) = piVar11;
          piVar12 = (int *)*piVar11;
          if (piVar12 == piVar10) {
            *piVar11 = iVar4;
          }
          if (piVar12 != piVar10) {
            piVar11[1] = iVar4;
          }
          *(int **)(iVar4 + 4) = piVar10;
          piVar10[2] = iVar4;
          break;
        }
      }
      else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
        if ((int *)*piVar11 == piVar7) {
          iVar6 = piVar7[1];
          *piVar11 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar11;
            piVar10 = (int *)piVar11[2];
          }
          piVar7[2] = (int)piVar10;
          piVar12 = (int *)*piVar10;
          if (piVar11 == piVar12) {
            *piVar10 = (int)piVar7;
          }
          if (piVar11 != piVar12) {
            piVar10[1] = (int)piVar7;
          }
          piVar7[1] = (int)piVar11;
          piVar11[2] = (int)piVar7;
          piVar10 = (int *)piVar7[2];
          piVar11 = piVar7;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar11 = (int *)piVar10[1];
        *(undefined1 *)(piVar10 + 3) = 0;
        iVar6 = *piVar11;
        piVar10[1] = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar10;
        }
        puVar3 = (undefined4 *)piVar10[2];
        piVar11[2] = (int)puVar3;
        piVar12 = (int *)*puVar3;
        if (piVar12 == piVar10) {
          *puVar3 = piVar11;
        }
        if (piVar12 != piVar10) {
          puVar3[1] = piVar11;
        }
        *piVar11 = (int)piVar10;
        piVar10[2] = (int)piVar11;
        break;
      }
      *(undefined1 *)(piVar11 + 3) = 1;
      *(bool *)(piVar10 + 3) = piVar12 == piVar10;
      *(undefined1 *)(piVar5 + 3) = 1;
      piVar7 = piVar10;
    } while (piVar12 != piVar10);
  }
  param_1[2] = param_1[2] + 1;
LAB_0c3a4306:
  puVar15[3] = 0x2cda6420;
  if (uVar13 != 0) {
    FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
  }
  if ((puRam2cda6430 != (undefined4 *)0x0) && ((code *)*puRam2cda6430 != (code *)0x0)) {
    (*(code *)*puRam2cda6430)(iRam2cda6424);
  }
  piVar11 = (int *)param_1[10];
  if (piVar11 == (int *)0x0) {
    return 1;
  }
  uStack_34 = 0x2cda6420;
  uVar2 = (**(code **)(*piVar11 + 0x18))(piVar11,&uStack_34);
  return uVar2;
}


