// FUN_0c3dc638 @ 0xc3dc638  (thumb)

void FUN_0c3dc638(undefined4 param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined1 uVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  char cVar14;
  uint uVar15;
  uint *puVar16;
  int *piVar17;
  uint uVar18;
  bool bVar19;
  uint uStack_3c;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  if (iRam201034c4 == 0) {
    return;
  }
  uVar2 = func_0x0c5975d8();
  if (uVar2 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar2 << 1));
    iVar4 = (int)&uStack_34 + 1;
    if (uVar2 != 0) goto LAB_0c3dcab0;
  }
  else {
    uVar18 = uVar2 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c9c1e5c(uVar18);
    uStack_34 = uVar18 | 1;
    uStack_30 = uVar2;
    iStack_2c = iVar4;
LAB_0c3dcab0:
    iVar4 = func_0x0c595e30(iVar4,param_1,uVar2);
  }
  *(undefined1 *)(iVar4 + uVar2) = 0;
  iVar4 = iStack_2c;
  uVar2 = uStack_30;
  if (piRam201034c0 == (int *)0x0) {
    uStack_3c = uStack_34 & 1;
    goto LAB_0c3dca5a;
  }
  uStack_3c = uStack_34 & 1;
  iVar6 = iStack_2c;
  uVar18 = uStack_30;
  if ((uStack_34 & 1) == 0) {
    iVar6 = (int)&uStack_34 + 1;
    uVar18 = uStack_34 >> 1 & 0x7f;
  }
  piVar11 = piRam201034c0;
  piVar10 = (int *)0x201034c0;
  do {
    while( true ) {
      piVar17 = piVar11;
      if ((int)((uint)*(byte *)(piVar17 + 4) << 0x1f) < 0) {
        uVar15 = piVar17[5];
        iVar3 = piVar17[6];
      }
      else {
        uVar15 = (uint)(*(byte *)(piVar17 + 4) >> 1);
        iVar3 = (int)piVar17 + 0x11;
      }
      uVar9 = uVar18;
      if (uVar15 <= uVar18) {
        uVar9 = uVar15;
      }
      iVar3 = FUN_0ca4ed90(iVar3,iVar6,uVar9);
      if (iVar3 != 0) break;
      if (uVar15 < uVar18) goto LAB_0c3dca7a;
LAB_0c3dc6d4:
      piVar11 = (int *)*piVar17;
      piVar10 = piVar17;
      if ((int *)*piVar17 == (int *)0x0) goto LAB_0c3dc6dc;
    }
    if (-1 < iVar3) goto LAB_0c3dc6d4;
LAB_0c3dca7a:
    piVar11 = (int *)piVar17[1];
  } while ((int *)piVar17[1] != (int *)0x0);
LAB_0c3dc6dc:
  if (piVar10 == (int *)0x201034c0) goto LAB_0c3dca5a;
  if ((int)((uint)*(byte *)(piVar10 + 4) << 0x1f) < 0) {
    uVar15 = piVar10[5];
    iVar6 = piVar10[6];
  }
  else {
    iVar6 = (int)piVar10 + 0x11;
    uVar15 = (uint)(*(byte *)(piVar10 + 4) >> 1);
  }
  iVar3 = iVar4;
  if (uStack_3c == 0) {
    iVar3 = (int)&uStack_34 + 1;
    uVar2 = uVar18;
  }
  uVar18 = uVar15;
  if (uVar2 <= uVar15) {
    uVar18 = uVar2;
  }
  iVar6 = FUN_0ca4ed90(iVar3,iVar6,uVar18);
  if (iVar6 == 0) {
    if (uVar2 < uVar15) goto LAB_0c3dca5a;
  }
  else if (iVar6 < 0) goto LAB_0c3dca5a;
  if (uStack_3c != 0) {
    FUN_0c9c1eac(iVar4,uStack_34 & 0xfffffffe);
  }
  uVar2 = func_0x0c5975d8(param_1);
  if (uVar2 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar2 << 1));
    iVar4 = (int)&uStack_34 + 1;
    if (uVar2 != 0) goto LAB_0c3dcb2c;
  }
  else {
    uVar18 = uVar2 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c9c1e5c(uVar18);
    uStack_34 = uVar18 | 1;
    uStack_30 = uVar2;
    iStack_2c = iVar4;
LAB_0c3dcb2c:
    iVar4 = func_0x0c595e30(iVar4,param_1,uVar2);
  }
  *(undefined1 *)(iVar4 + uVar2) = 0;
  if (piRam201034c0 == (int *)0x0) {
    piVar17 = (int *)0x201034c0;
    piVar10 = (int *)0x201034c0;
  }
  else {
    uVar18 = uStack_34 & 1;
    bVar19 = (uStack_34 & 1) == 0;
    uVar2 = uStack_30;
    if (bVar19) {
      uVar2 = uStack_34 >> 1 & 0x7f;
    }
    piVar11 = piRam201034c0;
    piVar10 = (int *)0x201034c0;
    iVar4 = iStack_2c;
    if (bVar19) {
      iVar4 = (int)&uStack_34 + 1;
    }
LAB_0c3dc77a:
    do {
      piVar17 = piVar11;
      bVar1 = *(byte *)(piVar17 + 4);
      bVar19 = (bVar1 & 1) == 0;
      if (bVar19) {
        bVar1 = bVar1 >> 1;
      }
      uVar15 = (uint)bVar1;
      if (bVar19) {
        iVar6 = (int)piVar17 + 0x11;
      }
      else {
        uVar15 = piVar17[5];
        iVar6 = piVar17[6];
      }
      uVar9 = uVar15;
      if (uVar2 <= uVar15) {
        uVar9 = uVar2;
      }
      iVar6 = FUN_0ca4ed90(iVar4,iVar6,uVar9);
      if (iVar6 == 0) {
        if (uVar15 <= uVar2) goto LAB_0c3dc7ae;
      }
      else if (-1 < iVar6) {
LAB_0c3dc7ae:
        bVar1 = *(byte *)(piVar17 + 4);
        bVar19 = (bVar1 & 1) == 0;
        if (bVar19) {
          bVar1 = bVar1 >> 1;
        }
        uVar15 = (uint)bVar1;
        if (bVar19) {
          iVar6 = (int)piVar17 + 0x11;
        }
        else {
          uVar15 = piVar17[5];
          iVar6 = piVar17[6];
        }
        uVar9 = uVar2;
        if (uVar15 <= uVar2) {
          uVar9 = uVar15;
        }
        iVar6 = FUN_0ca4ed90(iVar6,iVar4,uVar9);
        if (iVar6 == 0) {
          if (uVar2 <= uVar15) {
LAB_0c3dc7dc:
            if (*piVar10 != 0) {
              puVar16 = (uint *)(*piVar10 + 0x10);
              goto LAB_0c3dc7ee;
            }
            break;
          }
        }
        else if (-1 < iVar6) goto LAB_0c3dc7dc;
        if ((int *)piVar17[1] == (int *)0x0) {
          piVar10 = piVar17 + 1;
          break;
        }
        piVar11 = (int *)piVar17[1];
        piVar10 = piVar17 + 1;
        goto LAB_0c3dc77a;
      }
      piVar11 = (int *)*piVar17;
      piVar10 = piVar17;
    } while ((int *)*piVar17 != (int *)0x0);
  }
  piVar11 = (int *)FUN_0c9c1e5c(0x20);
  puVar16 = (uint *)(piVar11 + 4);
  if (puVar16 == (uint *)0x0) {
    uVar18 = uStack_34 & 1;
  }
  else {
    uVar18 = 0;
    *puVar16 = uStack_34;
    piVar11[5] = uStack_30;
    piVar11[6] = iStack_2c;
    uStack_34 = 0;
    uStack_30 = 0;
    iStack_2c = 0;
    piVar11[7] = 0;
  }
  piVar11[2] = (int)piVar17;
  *piVar11 = 0;
  piVar11[1] = 0;
  *piVar10 = (int)piVar11;
  piVar17 = piRam201034c0;
  piVar13 = (int *)*piRam201034bc;
  if (piVar13 != (int *)0x0) {
    piVar11 = (int *)*piVar10;
    piRam201034bc = piVar13;
  }
  bVar19 = piRam201034c0 == piVar11;
  if (bVar19) {
    piVar13 = (int *)0x1;
  }
  uVar8 = SUB41(piVar13,0);
  if (!bVar19) {
    uVar8 = 0;
  }
  *(undefined1 *)(piVar11 + 3) = uVar8;
  if (!bVar19) {
    do {
      piVar10 = (int *)piVar11[2];
      if ((char)piVar10[3] != '\0') break;
      piVar7 = (int *)piVar10[2];
      piVar13 = (int *)*piVar7;
      if (piVar10 == piVar13) {
        piVar13 = (int *)piVar7[1];
        if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
          if ((int *)*piVar10 != piVar11) {
            piVar11 = (int *)piVar10[1];
            iVar4 = *piVar11;
            piVar10[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar10;
              piVar7 = (int *)piVar10[2];
            }
            piVar11[2] = (int)piVar7;
            piVar17 = (int *)*piVar7;
            if (piVar10 == piVar17) {
              *piVar7 = (int)piVar11;
            }
            if (piVar10 != piVar17) {
              piVar7[1] = (int)piVar11;
            }
            *piVar11 = (int)piVar10;
            piVar10[2] = (int)piVar11;
            piVar7 = (int *)piVar11[2];
            piVar10 = piVar11;
          }
          *(undefined1 *)(piVar10 + 3) = 1;
          *(undefined1 *)(piVar7 + 3) = 0;
          iVar6 = *piVar7;
          iVar4 = *(int *)(iVar6 + 4);
          *piVar7 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar7;
          }
          piVar11 = (int *)piVar7[2];
          *(int **)(iVar6 + 8) = piVar11;
          piVar10 = (int *)*piVar11;
          if (piVar10 == piVar7) {
            *piVar11 = iVar6;
          }
          if (piVar10 != piVar7) {
            piVar11[1] = iVar6;
          }
          *(int **)(iVar6 + 4) = piVar7;
          piVar7[2] = iVar6;
          break;
        }
      }
      else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
        if ((int *)*piVar10 == piVar11) {
          iVar4 = piVar11[1];
          *piVar10 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar10;
            piVar7 = (int *)piVar10[2];
          }
          piVar11[2] = (int)piVar7;
          piVar17 = (int *)*piVar7;
          if (piVar10 == piVar17) {
            *piVar7 = (int)piVar11;
          }
          if (piVar10 != piVar17) {
            piVar7[1] = (int)piVar11;
          }
          piVar11[1] = (int)piVar10;
          piVar10[2] = (int)piVar11;
          piVar7 = (int *)piVar11[2];
          piVar10 = piVar11;
        }
        *(undefined1 *)(piVar10 + 3) = 1;
        *(undefined1 *)(piVar7 + 3) = 0;
        piVar11 = (int *)piVar7[1];
        iVar4 = *piVar11;
        piVar7[1] = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar7;
        }
        puVar5 = (undefined4 *)piVar7[2];
        piVar11[2] = (int)puVar5;
        piVar10 = (int *)*puVar5;
        if (piVar10 == piVar7) {
          *puVar5 = piVar11;
        }
        if (piVar10 != piVar7) {
          puVar5[1] = piVar11;
        }
        *piVar11 = (int)piVar7;
        piVar7[2] = (int)piVar11;
        break;
      }
      *(undefined1 *)(piVar10 + 3) = 1;
      *(bool *)(piVar7 + 3) = piVar17 == piVar7;
      *(undefined1 *)(piVar13 + 3) = 1;
      piVar11 = piVar7;
    } while (piVar17 != piVar7);
  }
  iRam201034c4 = iRam201034c4 + 1;
LAB_0c3dc7ee:
  puVar16[3] = puVar16[3] - 1;
  if (uVar18 == 0) {
    uVar2 = func_0x0c5975d8(param_1);
    if (10 < uVar2) goto LAB_0c3dcb54;
LAB_0c3dc80a:
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar2 << 1));
    iVar4 = (int)&uStack_34 + 1;
    if (uVar2 != 0) goto LAB_0c3dcb6e;
  }
  else {
    FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
    uVar2 = func_0x0c5975d8(param_1);
    if (uVar2 < 0xb) goto LAB_0c3dc80a;
LAB_0c3dcb54:
    uVar18 = uVar2 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c9c1e5c(uVar18);
    uStack_34 = uVar18 | 1;
    uStack_30 = uVar2;
    iStack_2c = iVar4;
LAB_0c3dcb6e:
    iVar4 = func_0x0c595e30(iVar4,param_1,uVar2);
  }
  *(undefined1 *)(iVar4 + uVar2) = 0;
  if (piRam201034c0 == (int *)0x0) {
    piVar17 = (int *)0x201034c0;
    piVar10 = (int *)0x201034c0;
  }
  else {
    uVar18 = uStack_34 & 1;
    bVar19 = (uStack_34 & 1) == 0;
    uVar2 = uStack_30;
    if (bVar19) {
      uVar2 = uStack_34 >> 1 & 0x7f;
    }
    piVar11 = piRam201034c0;
    piVar10 = (int *)0x201034c0;
    iVar4 = iStack_2c;
    if (bVar19) {
      iVar4 = (int)&uStack_34 + 1;
    }
LAB_0c3dc850:
    do {
      piVar17 = piVar11;
      bVar1 = *(byte *)(piVar17 + 4);
      bVar19 = (bVar1 & 1) == 0;
      if (bVar19) {
        bVar1 = bVar1 >> 1;
      }
      uVar15 = (uint)bVar1;
      if (bVar19) {
        iVar6 = (int)piVar17 + 0x11;
      }
      else {
        uVar15 = piVar17[5];
        iVar6 = piVar17[6];
      }
      uVar9 = uVar15;
      if (uVar2 <= uVar15) {
        uVar9 = uVar2;
      }
      iVar6 = FUN_0ca4ed90(iVar4,iVar6,uVar9);
      if (iVar6 == 0) {
        if (uVar15 <= uVar2) goto LAB_0c3dc884;
      }
      else if (-1 < iVar6) {
LAB_0c3dc884:
        bVar1 = *(byte *)(piVar17 + 4);
        bVar19 = (bVar1 & 1) == 0;
        if (bVar19) {
          bVar1 = bVar1 >> 1;
        }
        uVar15 = (uint)bVar1;
        if (bVar19) {
          iVar6 = (int)piVar17 + 0x11;
        }
        else {
          uVar15 = piVar17[5];
          iVar6 = piVar17[6];
        }
        uVar9 = uVar2;
        if (uVar15 <= uVar2) {
          uVar9 = uVar15;
        }
        iVar6 = FUN_0ca4ed90(iVar6,iVar4,uVar9);
        if (iVar6 == 0) {
          if (uVar2 <= uVar15) {
LAB_0c3dc8b2:
            if (*piVar10 != 0) {
              puVar16 = (uint *)(*piVar10 + 0x10);
              goto LAB_0c3dc8c4;
            }
            break;
          }
        }
        else if (-1 < iVar6) goto LAB_0c3dc8b2;
        if ((int *)piVar17[1] == (int *)0x0) {
          piVar10 = piVar17 + 1;
          break;
        }
        piVar11 = (int *)piVar17[1];
        piVar10 = piVar17 + 1;
        goto LAB_0c3dc850;
      }
      piVar11 = (int *)*piVar17;
      piVar10 = piVar17;
    } while ((int *)*piVar17 != (int *)0x0);
  }
  piVar11 = (int *)FUN_0c9c1e5c(0x20);
  puVar16 = (uint *)(piVar11 + 4);
  if (puVar16 == (uint *)0x0) {
    uVar18 = uStack_34 & 1;
  }
  else {
    uVar18 = 0;
    *puVar16 = uStack_34;
    piVar11[5] = uStack_30;
    piVar11[6] = iStack_2c;
    uStack_34 = 0;
    uStack_30 = 0;
    iStack_2c = 0;
    piVar11[7] = 0;
  }
  piVar11[2] = (int)piVar17;
  *piVar11 = 0;
  piVar11[1] = 0;
  *piVar10 = (int)piVar11;
  piVar17 = piRam201034c0;
  piVar13 = (int *)*piRam201034bc;
  if (piVar13 != (int *)0x0) {
    piVar11 = (int *)*piVar10;
    piRam201034bc = piVar13;
  }
  bVar19 = piRam201034c0 == piVar11;
  if (bVar19) {
    piVar13 = (int *)0x1;
  }
  uVar8 = SUB41(piVar13,0);
  if (!bVar19) {
    uVar8 = 0;
  }
  *(undefined1 *)(piVar11 + 3) = uVar8;
  if (!bVar19) {
    do {
      piVar10 = (int *)piVar11[2];
      if ((char)piVar10[3] != '\0') break;
      piVar7 = (int *)piVar10[2];
      piVar13 = (int *)*piVar7;
      if (piVar10 == piVar13) {
        piVar13 = (int *)piVar7[1];
        if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
          if ((int *)*piVar10 != piVar11) {
            piVar11 = (int *)piVar10[1];
            iVar4 = *piVar11;
            piVar10[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar10;
              piVar7 = (int *)piVar10[2];
            }
            piVar11[2] = (int)piVar7;
            piVar17 = (int *)*piVar7;
            if (piVar10 == piVar17) {
              *piVar7 = (int)piVar11;
            }
            if (piVar10 != piVar17) {
              piVar7[1] = (int)piVar11;
            }
            *piVar11 = (int)piVar10;
            piVar10[2] = (int)piVar11;
            piVar7 = (int *)piVar11[2];
            piVar10 = piVar11;
          }
          *(undefined1 *)(piVar10 + 3) = 1;
          *(undefined1 *)(piVar7 + 3) = 0;
          iVar6 = *piVar7;
          iVar4 = *(int *)(iVar6 + 4);
          *piVar7 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar7;
          }
          piVar11 = (int *)piVar7[2];
          *(int **)(iVar6 + 8) = piVar11;
          piVar10 = (int *)*piVar11;
          if (piVar10 == piVar7) {
            *piVar11 = iVar6;
          }
          if (piVar10 != piVar7) {
            piVar11[1] = iVar6;
          }
          *(int **)(iVar6 + 4) = piVar7;
          piVar7[2] = iVar6;
          break;
        }
      }
      else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
        if ((int *)*piVar10 == piVar11) {
          iVar4 = piVar11[1];
          *piVar10 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar10;
            piVar7 = (int *)piVar10[2];
          }
          piVar11[2] = (int)piVar7;
          piVar17 = (int *)*piVar7;
          if (piVar10 == piVar17) {
            *piVar7 = (int)piVar11;
          }
          if (piVar10 != piVar17) {
            piVar7[1] = (int)piVar11;
          }
          piVar11[1] = (int)piVar10;
          piVar10[2] = (int)piVar11;
          piVar7 = (int *)piVar11[2];
          piVar10 = piVar11;
        }
        *(undefined1 *)(piVar10 + 3) = 1;
        *(undefined1 *)(piVar7 + 3) = 0;
        piVar11 = (int *)piVar7[1];
        iVar4 = *piVar11;
        piVar7[1] = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar7;
        }
        puVar5 = (undefined4 *)piVar7[2];
        piVar11[2] = (int)puVar5;
        piVar10 = (int *)*puVar5;
        if (piVar10 == piVar7) {
          *puVar5 = piVar11;
        }
        if (piVar10 != piVar7) {
          puVar5[1] = piVar11;
        }
        *piVar11 = (int)piVar7;
        piVar7[2] = (int)piVar11;
        break;
      }
      *(undefined1 *)(piVar10 + 3) = 1;
      *(bool *)(piVar7 + 3) = piVar17 == piVar7;
      *(undefined1 *)(piVar13 + 3) = 1;
      piVar11 = piVar7;
    } while (piVar17 != piVar7);
  }
  iRam201034c4 = iRam201034c4 + 1;
LAB_0c3dc8c4:
  uVar2 = puVar16[3];
  if (uVar18 != 0) {
    FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
  }
  if (uVar2 != 0) {
    return;
  }
  uVar2 = func_0x0c5975d8(param_1);
  if (uVar2 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar2 << 1));
    iVar4 = (int)&uStack_34 + 1;
    if (uVar2 != 0) goto LAB_0c3dce06;
  }
  else {
    uVar18 = uVar2 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c9c1e5c(uVar18);
    uStack_34 = uVar18 | 1;
    uStack_30 = uVar2;
    iStack_2c = iVar4;
LAB_0c3dce06:
    iVar4 = func_0x0c595e30(iVar4,param_1,uVar2);
  }
  piVar11 = piRam201034c0;
  *(undefined1 *)(iVar4 + uVar2) = 0;
  iVar4 = iStack_2c;
  uVar2 = uStack_30;
  if (piRam201034c0 == (int *)0x0) {
    uStack_3c = uStack_34 & 1;
    goto LAB_0c3dca5a;
  }
  uStack_3c = uStack_34 & 1;
  iVar6 = (int)&uStack_34 + 1;
  uVar18 = uStack_34 >> 1 & 0x7f;
  if ((uStack_34 & 1) != 0) {
    iVar6 = iStack_2c;
    uVar18 = uStack_30;
  }
  piVar17 = (int *)0x201034c0;
  piVar10 = piRam201034c0;
  do {
    if ((int)((uint)*(byte *)(piVar10 + 4) << 0x1f) < 0) {
      uVar15 = piVar10[5];
      iVar3 = piVar10[6];
    }
    else {
      uVar15 = (uint)(*(byte *)(piVar10 + 4) >> 1);
      iVar3 = (int)piVar10 + 0x11;
    }
    uVar9 = uVar18;
    if (uVar15 <= uVar18) {
      uVar9 = uVar15;
    }
    iVar3 = FUN_0ca4ed90(iVar3,iVar6,uVar9);
    if (iVar3 == 0) {
      if (uVar15 < uVar18) goto LAB_0c3dcb0e;
LAB_0c3dc952:
      piVar13 = (int *)*piVar10;
      piVar17 = piVar10;
    }
    else {
      if (-1 < iVar3) goto LAB_0c3dc952;
LAB_0c3dcb0e:
      piVar13 = (int *)piVar10[1];
    }
    piVar10 = piVar13;
  } while (piVar13 != (int *)0x0);
  if (piVar17 == (int *)0x201034c0) goto LAB_0c3dca5a;
  if ((int)((uint)*(byte *)(piVar17 + 4) << 0x1f) < 0) {
    uVar15 = piVar17[5];
    iVar6 = piVar17[6];
  }
  else {
    uVar15 = (uint)(*(byte *)(piVar17 + 4) >> 1);
    iVar6 = (int)piVar17 + 0x11;
  }
  if (uStack_3c == 0) {
    uVar2 = uVar18;
  }
  if (uStack_3c == 0) {
    iVar4 = (int)&uStack_34 + 1;
  }
  uVar18 = uVar15;
  if (uVar2 <= uVar15) {
    uVar18 = uVar2;
  }
  iVar4 = FUN_0ca4ed90(iVar4,iVar6,uVar18);
  if (iVar4 == 0) {
    if (uVar2 < uVar15) goto LAB_0c3dca5a;
  }
  else if (iVar4 < 0) goto LAB_0c3dca5a;
  piVar10 = piVar17;
  piVar7 = (int *)piVar17[1];
  if ((int *)piVar17[1] == (int *)0x0) {
    do {
      piVar12 = (int *)piVar10[2];
      bVar19 = piVar10 != (int *)*piVar12;
      piVar10 = piVar12;
    } while (bVar19);
  }
  else {
    do {
      piVar12 = piVar7;
      piVar7 = (int *)*piVar12;
    } while ((int *)*piVar12 != (int *)0x0);
  }
  if (piRam201034bc == piVar17) {
    piRam201034bc = piVar12;
  }
  iRam201034c4 = iRam201034c4 + -1;
  piVar7 = (int *)*piVar17;
  piVar10 = piVar17;
  if (piVar7 == (int *)0x0) {
LAB_0c3dc9e8:
    piVar7 = (int *)piVar10[1];
    if (piVar7 != (int *)0x0) goto LAB_0c3dc9ec;
  }
  else {
    piVar12 = (int *)piVar17[1];
    if ((int *)piVar17[1] != (int *)0x0) {
      do {
        piVar7 = (int *)*piVar12;
        piVar10 = piVar12;
        piVar12 = piVar7;
      } while (piVar7 != (int *)0x0);
      goto LAB_0c3dc9e8;
    }
LAB_0c3dc9ec:
    piVar7[2] = piVar10[2];
  }
  puVar5 = (undefined4 *)piVar10[2];
  piVar12 = piVar11;
  if ((int *)*puVar5 == piVar10) {
    *puVar5 = piVar7;
    if (piVar11 == piVar10) {
      bVar19 = piVar17 != piVar11;
      cVar14 = (char)piVar11[3];
      piVar11 = piVar7;
      if (bVar19) goto LAB_0c3dca10;
    }
    else {
      piVar13 = *(int **)(piVar10[2] + 4);
      cVar14 = (char)piVar10[3];
      if (piVar17 == piVar10) goto joined_r0x0c3dcdba;
LAB_0c3dca10:
      puVar5 = (undefined4 *)piVar17[2];
      piVar10[2] = (int)puVar5;
      piVar12 = (int *)*puVar5;
      if (piVar12 == piVar17) {
        *puVar5 = piVar10;
      }
      if (piVar12 != piVar17) {
        puVar5[1] = piVar10;
      }
      iVar4 = *piVar17;
      *piVar10 = iVar4;
      *(int **)(iVar4 + 8) = piVar10;
      iVar4 = piVar17[1];
      piVar10[1] = iVar4;
      if (iVar4 != 0) {
        *(int **)(iVar4 + 8) = piVar10;
      }
      *(char *)(piVar10 + 3) = (char)piVar17[3];
      piVar12 = piVar10;
      if (piVar11 == piVar17) goto joined_r0x0c3dcdba;
    }
    if ((cVar14 != '\0') && (piVar11 != (int *)0x0)) goto LAB_0c3dcdc0;
  }
  else {
    puVar5[1] = piVar7;
    piVar13 = *(int **)piVar10[2];
    cVar14 = (char)piVar10[3];
    if (piVar17 != piVar10) goto LAB_0c3dca10;
joined_r0x0c3dcdba:
    piVar11 = piVar12;
    if (cVar14 != '\0') {
LAB_0c3dcdc0:
      if (piVar7 == (int *)0x0) {
        while( true ) {
          puVar5 = (undefined4 *)piVar13[2];
          if (piVar13 == (int *)*puVar5) break;
          if ((char)piVar13[3] == '\0') {
            *(undefined1 *)(piVar13 + 3) = 1;
            *(undefined1 *)(puVar5 + 3) = 0;
            iVar6 = piVar13[2];
            piVar10 = *(int **)(iVar6 + 4);
            iVar4 = *piVar10;
            *(int *)(iVar6 + 4) = iVar4;
            if (iVar4 != 0) {
              *(int *)(iVar4 + 8) = iVar6;
            }
            piVar7 = *(int **)(iVar6 + 8);
            piVar10[2] = (int)piVar7;
            iVar4 = *piVar7;
            if (iVar6 == iVar4) {
              *piVar7 = (int)piVar10;
            }
            if (iVar6 != iVar4) {
              piVar7[1] = (int)piVar10;
            }
            *piVar10 = iVar6;
            *(int **)(iVar6 + 8) = piVar10;
            if ((int *)*piVar13 == piVar11) {
              piVar11 = piVar13;
            }
            piVar13 = (int *)((int *)*piVar13)[1];
          }
          iVar4 = *piVar13;
          if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) {
            iVar6 = piVar13[1];
            if (iVar6 != 0) goto LAB_0c3dcfe4;
LAB_0c3dd018:
            *(undefined1 *)(iVar4 + 0xc) = 1;
            piVar11 = (int *)*piVar13;
            *(undefined1 *)(piVar13 + 3) = 0;
            iVar4 = piVar11[1];
            *piVar13 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar13;
            }
            puVar5 = (undefined4 *)piVar13[2];
            piVar11[2] = (int)puVar5;
            piVar10 = (int *)*puVar5;
            if (piVar13 == piVar10) {
              *puVar5 = piVar11;
            }
            if (piVar13 != piVar10) {
              puVar5[1] = piVar11;
            }
            piVar11[1] = (int)piVar13;
            piVar13[2] = (int)piVar11;
            piVar13 = piVar11;
LAB_0c3dcfea:
            *(undefined1 *)(piVar13 + 3) = *(undefined1 *)(piVar13[2] + 0xc);
            *(undefined1 *)(piVar13[2] + 0xc) = 1;
            *(undefined1 *)(piVar13[1] + 0xc) = 1;
            iVar6 = piVar13[2];
            piVar11 = *(int **)(iVar6 + 4);
            iVar4 = *piVar11;
            *(int *)(iVar6 + 4) = iVar4;
            if (iVar4 != 0) {
              *(int *)(iVar4 + 8) = iVar6;
            }
            piVar10 = *(int **)(iVar6 + 8);
            piVar11[2] = (int)piVar10;
            iVar4 = *piVar10;
            if (iVar6 == iVar4) {
              *piVar10 = (int)piVar11;
            }
            if (iVar6 != iVar4) {
              piVar10[1] = (int)piVar11;
            }
            *piVar11 = iVar6;
            *(int **)(iVar6 + 8) = piVar11;
            goto LAB_0c3dca48;
          }
          iVar6 = piVar13[1];
          if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) {
LAB_0c3dcfe4:
            if (*(char *)(iVar6 + 0xc) != '\0') goto LAB_0c3dd018;
            goto LAB_0c3dcfea;
          }
          piVar10 = (int *)piVar13[2];
          *(undefined1 *)(piVar13 + 3) = 0;
          if ((piVar10 == piVar11) || ((char)piVar10[3] == '\0')) goto LAB_0c3dcf84;
LAB_0c3dcf2a:
          piVar13 = *(int **)piVar10[2];
          if (piVar10 == piVar13) {
            piVar13 = (int *)((undefined4 *)piVar10[2])[1];
          }
        }
        if ((char)piVar13[3] == '\0') {
          *(undefined1 *)(piVar13 + 3) = 1;
          *(undefined1 *)(puVar5 + 3) = 0;
          piVar10 = (int *)piVar13[2];
          iVar4 = *piVar10;
          iVar6 = *(int *)(iVar4 + 4);
          *piVar10 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar10;
          }
          piVar12 = (int *)piVar10[2];
          *(int **)(iVar4 + 8) = piVar12;
          piVar7 = (int *)*piVar12;
          if (piVar10 == piVar7) {
            *piVar12 = iVar4;
          }
          if (piVar10 != piVar7) {
            piVar12[1] = iVar4;
          }
          *(int **)(iVar4 + 4) = piVar10;
          piVar10[2] = iVar4;
          if (piVar11 == (int *)piVar13[1]) {
            piVar11 = piVar13;
          }
          piVar13 = *(int **)piVar13[1];
        }
        iVar4 = *piVar13;
        if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) {
LAB_0c3dd068:
          *(undefined1 *)(piVar13 + 3) = *(undefined1 *)(piVar13[2] + 0xc);
          *(undefined1 *)(piVar13[2] + 0xc) = 1;
          *(undefined1 *)(*piVar13 + 0xc) = 1;
          piVar11 = (int *)piVar13[2];
          iVar6 = *piVar11;
          iVar4 = *(int *)(iVar6 + 4);
          *piVar11 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar11;
          }
          piVar13 = (int *)piVar11[2];
          *(int **)(iVar6 + 8) = piVar13;
          piVar10 = (int *)*piVar13;
          if (piVar11 == piVar10) {
            *piVar13 = iVar6;
          }
          if (piVar11 != piVar10) {
            piVar13[1] = iVar6;
          }
          *(int **)(iVar6 + 4) = piVar11;
          piVar11[2] = iVar6;
          goto LAB_0c3dca48;
        }
        iVar6 = piVar13[1];
        if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) {
          if ((iVar4 == 0) || (*(char *)(iVar4 + 0xc) != '\0')) {
            *(undefined1 *)(iVar6 + 0xc) = 1;
            piVar11 = (int *)piVar13[1];
            *(undefined1 *)(piVar13 + 3) = 0;
            iVar4 = *piVar11;
            piVar13[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar13;
            }
            puVar5 = (undefined4 *)piVar13[2];
            piVar11[2] = (int)puVar5;
            piVar10 = (int *)*puVar5;
            if (piVar13 == piVar10) {
              *puVar5 = piVar11;
            }
            if (piVar13 != piVar10) {
              puVar5[1] = piVar11;
            }
            *piVar11 = (int)piVar13;
            piVar13[2] = (int)piVar11;
            piVar13 = piVar11;
          }
          goto LAB_0c3dd068;
        }
        piVar10 = (int *)piVar13[2];
        *(undefined1 *)(piVar13 + 3) = 0;
        if (((char)piVar10[3] != '\0') && (piVar10 != piVar11)) goto LAB_0c3dcf2a;
LAB_0c3dcf84:
        *(undefined1 *)(piVar10 + 3) = 1;
      }
      else {
        *(undefined1 *)(piVar7 + 3) = 1;
      }
    }
  }
LAB_0c3dca48:
  if ((int)((uint)(byte)piVar17[4] << 0x1f) < 0) {
    FUN_0c9c1eac(piVar17[6],piVar17[4] & 0xfffffffe);
  }
  FUN_0c9c1eac(piVar17,0x20);
LAB_0c3dca5a:
  if (uStack_3c == 0) {
    return;
  }
  FUN_0c9c1e9c(iStack_2c,uStack_34 & 0xfffffffe);
  return;
}


