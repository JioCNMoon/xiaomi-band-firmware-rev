// FUN_0c3a10ac @ 0xc3a10ac  (thumb)

undefined4 FUN_0c3a10ac(int *param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined1 uVar8;
  code *pcVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  bool bVar17;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  if (param_2 == 0) {
    FUN_0c3a0318(3,0x2cc0b1a0,0x2cc0b188,0x380);
    return 0;
  }
  if (param_1 == (int *)0x0) {
    FUN_0c3a0318(3,0x2cc0b1cc,0x2cc0b188,899);
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  iVar11 = *(int *)(param_2 + 4);
  if (iVar11 == 0) {
    return 0;
  }
  uVar1 = func_0x0c5975d8(iVar11);
  if (uVar1 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar1 << 1));
    iVar4 = (int)&uStack_34 + 1;
    if (uVar1 == 0) {
      piVar12 = (int *)param_1[1];
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_34._1_1_ = 0;
      goto joined_r0x0c3a43b2;
    }
  }
  else {
    uVar14 = uVar1 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c9c1e5c(uVar14);
    uStack_34 = uVar14 | 1;
    uStack_30 = uVar1;
    iStack_2c = iVar4;
  }
  iVar11 = func_0x0c595c58(iVar4,iVar11,uVar1);
  piVar12 = (int *)param_1[1];
  *(undefined1 *)(iVar11 + uVar1) = 0;
joined_r0x0c3a43b2:
  if (piVar12 == (int *)0x0) {
    piVar6 = param_1 + 1;
    piVar13 = piVar6;
  }
  else {
    uVar14 = uStack_34 & 1;
    bVar17 = (uStack_34 & 1) == 0;
    uVar1 = uStack_30;
    if (bVar17) {
      uVar1 = uStack_34 >> 1 & 0x7f;
    }
    piVar13 = param_1 + 1;
    iVar11 = iStack_2c;
    if (bVar17) {
      iVar11 = (int)&uStack_34 + 1;
    }
LAB_0c3a42a8:
    do {
      piVar6 = piVar12;
      if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
        uVar15 = piVar6[5];
        iVar4 = piVar6[6];
      }
      else {
        uVar15 = (uint)(*(byte *)(piVar6 + 4) >> 1);
        iVar4 = (int)piVar6 + 0x11;
      }
      uVar7 = uVar15;
      if (uVar1 <= uVar15) {
        uVar7 = uVar1;
      }
      iVar4 = FUN_0ca4ed90(iVar11,iVar4,uVar7);
      if (iVar4 == 0) {
        if (uVar15 <= uVar1) {
LAB_0c3a42d2:
          if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
            uVar15 = piVar6[5];
            iVar4 = piVar6[6];
          }
          else {
            uVar15 = (uint)(*(byte *)(piVar6 + 4) >> 1);
            iVar4 = (int)piVar6 + 0x11;
          }
          uVar7 = uVar1;
          if (uVar15 <= uVar1) {
            uVar7 = uVar15;
          }
          iVar4 = FUN_0ca4ed90(iVar4,iVar11,uVar7);
          if (iVar4 == 0) {
            if (uVar1 <= uVar15) {
LAB_0c3a42f6:
              if (*piVar13 != 0) {
                puVar16 = (uint *)(*piVar13 + 0x10);
                goto LAB_0c3a4306;
              }
              break;
            }
          }
          else if (-1 < iVar4) goto LAB_0c3a42f6;
          if ((int *)piVar6[1] == (int *)0x0) {
            piVar13 = piVar6 + 1;
            break;
          }
          piVar12 = (int *)piVar6[1];
          piVar13 = piVar6 + 1;
          goto LAB_0c3a42a8;
        }
      }
      else if (-1 < iVar4) goto LAB_0c3a42d2;
      piVar12 = (int *)*piVar6;
      piVar13 = piVar6;
    } while ((int *)*piVar6 != (int *)0x0);
  }
  piVar12 = (int *)FUN_0c9c1e5c(0x20);
  puVar16 = (uint *)(piVar12 + 4);
  if (puVar16 == (uint *)0x0) {
    uVar14 = uStack_34 & 1;
  }
  else {
    uVar14 = 0;
    *puVar16 = uStack_34;
    piVar12[5] = uStack_30;
    piVar12[6] = iStack_2c;
    uStack_34 = 0;
    uStack_30 = 0;
    iStack_2c = 0;
    piVar12[7] = 0;
  }
  piVar12[2] = (int)piVar6;
  *piVar12 = 0;
  piVar12[1] = 0;
  *piVar13 = (int)piVar12;
  piVar6 = piVar12;
  if (*(int *)*param_1 != 0) {
    *param_1 = *(int *)*param_1;
    piVar6 = (int *)*piVar13;
  }
  piVar13 = (int *)param_1[1];
  bVar17 = piVar6 == piVar13;
  if (bVar17) {
    piVar12 = (int *)0x1;
  }
  uVar8 = SUB41(piVar12,0);
  if (!bVar17) {
    uVar8 = 0;
  }
  *(undefined1 *)(piVar6 + 3) = uVar8;
  if (!bVar17) {
    do {
      piVar12 = (int *)piVar6[2];
      if ((char)piVar12[3] != '\0') break;
      piVar10 = (int *)piVar12[2];
      piVar5 = (int *)*piVar10;
      if (piVar12 == piVar5) {
        piVar5 = (int *)piVar10[1];
        if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          if ((int *)*piVar12 != piVar6) {
            piVar13 = (int *)piVar12[1];
            iVar11 = *piVar13;
            piVar12[1] = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar12;
              piVar10 = (int *)piVar12[2];
            }
            piVar13[2] = (int)piVar10;
            piVar6 = (int *)*piVar10;
            if (piVar12 == piVar6) {
              *piVar10 = (int)piVar13;
            }
            if (piVar12 != piVar6) {
              piVar10[1] = (int)piVar13;
            }
            *piVar13 = (int)piVar12;
            piVar12[2] = (int)piVar13;
            piVar10 = (int *)piVar13[2];
            piVar12 = piVar13;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          iVar4 = *piVar10;
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar11 = *(int *)(iVar4 + 4);
          *piVar10 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar10;
          }
          piVar12 = (int *)piVar10[2];
          *(int **)(iVar4 + 8) = piVar12;
          piVar13 = (int *)*piVar12;
          if (piVar13 == piVar10) {
            *piVar12 = iVar4;
          }
          if (piVar13 != piVar10) {
            piVar12[1] = iVar4;
          }
          *(int **)(iVar4 + 4) = piVar10;
          piVar10[2] = iVar4;
          break;
        }
      }
      else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
        if ((int *)*piVar12 == piVar6) {
          iVar11 = piVar6[1];
          *piVar12 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar12;
            piVar10 = (int *)piVar12[2];
          }
          piVar6[2] = (int)piVar10;
          piVar13 = (int *)*piVar10;
          if (piVar12 == piVar13) {
            *piVar10 = (int)piVar6;
          }
          if (piVar12 != piVar13) {
            piVar10[1] = (int)piVar6;
          }
          piVar6[1] = (int)piVar12;
          piVar12[2] = (int)piVar6;
          piVar10 = (int *)piVar6[2];
          piVar12 = piVar6;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        piVar12 = (int *)piVar10[1];
        *(undefined1 *)(piVar10 + 3) = 0;
        iVar11 = *piVar12;
        piVar10[1] = iVar11;
        if (iVar11 != 0) {
          *(int **)(iVar11 + 8) = piVar10;
        }
        puVar3 = (undefined4 *)piVar10[2];
        piVar12[2] = (int)puVar3;
        piVar13 = (int *)*puVar3;
        if (piVar13 == piVar10) {
          *puVar3 = piVar12;
        }
        if (piVar13 != piVar10) {
          puVar3[1] = piVar12;
        }
        *piVar12 = (int)piVar10;
        piVar10[2] = (int)piVar12;
        break;
      }
      *(undefined1 *)(piVar12 + 3) = 1;
      *(bool *)(piVar10 + 3) = piVar13 == piVar10;
      *(undefined1 *)(piVar5 + 3) = 1;
      piVar6 = piVar10;
    } while (piVar13 != piVar10);
  }
  param_1[2] = param_1[2] + 1;
LAB_0c3a4306:
  puVar16[3] = param_2;
  if (uVar14 != 0) {
    FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
  }
  if ((*(undefined4 **)(param_2 + 0x10) != (undefined4 *)0x0) &&
     (pcVar9 = (code *)**(undefined4 **)(param_2 + 0x10), pcVar9 != (code *)0x0)) {
    (*pcVar9)(*(undefined4 *)(param_2 + 4));
  }
  piVar12 = (int *)param_1[10];
  if (piVar12 == (int *)0x0) {
    return 1;
  }
  uStack_34 = param_2;
  uVar2 = (**(code **)(*piVar12 + 0x18))(piVar12,&uStack_34);
  return uVar2;
}


