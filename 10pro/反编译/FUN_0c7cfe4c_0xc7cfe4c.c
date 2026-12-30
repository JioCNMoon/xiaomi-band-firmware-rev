// FUN_0c7cfe4c @ 0xc7cfe4c  (thumb)

void FUN_0c7cfe4c(undefined4 param_1)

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
  
  if (iRam2013ce54 == 0) {
    return;
  }
  uVar2 = func_0x0c4c85b0();
  if (uVar2 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar2 << 1));
    iVar4 = (int)&uStack_34 + 1;
    if (uVar2 != 0) goto LAB_0c7d02be;
  }
  else {
    uVar18 = uVar2 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c689664(uVar18);
    uStack_34 = uVar18 | 1;
    uStack_30 = uVar2;
    iStack_2c = iVar4;
LAB_0c7d02be:
    iVar4 = func_0x0c4c8db0(iVar4,param_1,uVar2);
  }
  *(undefined1 *)(iVar4 + uVar2) = 0;
  iVar4 = iStack_2c;
  uVar2 = uStack_30;
  if (piRam2013ce50 == (int *)0x0) {
    uStack_3c = uStack_34 & 1;
    goto LAB_0c7d026e;
  }
  uStack_3c = uStack_34 & 1;
  iVar6 = iStack_2c;
  uVar18 = uStack_30;
  if ((uStack_34 & 1) == 0) {
    iVar6 = (int)&uStack_34 + 1;
    uVar18 = uStack_34 >> 1 & 0x7f;
  }
  piVar11 = piRam2013ce50;
  piVar10 = (int *)0x2013ce50;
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
      iVar3 = FUN_0c130b48(iVar3,iVar6,uVar9);
      if (iVar3 != 0) break;
      if (uVar15 < uVar18) goto LAB_0c7d0288;
LAB_0c7cfee8:
      piVar11 = (int *)*piVar17;
      piVar10 = piVar17;
      if ((int *)*piVar17 == (int *)0x0) goto LAB_0c7cfef0;
    }
    if (-1 < iVar3) goto LAB_0c7cfee8;
LAB_0c7d0288:
    piVar11 = (int *)piVar17[1];
  } while ((int *)piVar17[1] != (int *)0x0);
LAB_0c7cfef0:
  if (piVar10 == (int *)0x2013ce50) goto LAB_0c7d026e;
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
  iVar6 = FUN_0c130b48(iVar3,iVar6,uVar18);
  if (iVar6 == 0) {
    if (uVar2 < uVar15) goto LAB_0c7d026e;
  }
  else if (iVar6 < 0) goto LAB_0c7d026e;
  if (uStack_3c != 0) {
    FUN_0c688864(iVar4,uStack_34 & 0xfffffffe);
  }
  uVar2 = func_0x0c4c85b0(param_1);
  if (uVar2 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar2 << 1));
    iVar4 = (int)&uStack_34 + 1;
    if (uVar2 != 0) goto LAB_0c7d033a;
  }
  else {
    uVar18 = uVar2 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c689664(uVar18);
    uStack_34 = uVar18 | 1;
    uStack_30 = uVar2;
    iStack_2c = iVar4;
LAB_0c7d033a:
    iVar4 = func_0x0c4c8db0(iVar4,param_1,uVar2);
  }
  *(undefined1 *)(iVar4 + uVar2) = 0;
  if (piRam2013ce50 == (int *)0x0) {
    piVar17 = (int *)0x2013ce50;
    piVar10 = (int *)0x2013ce50;
  }
  else {
    uVar18 = uStack_34 & 1;
    bVar19 = (uStack_34 & 1) == 0;
    uVar2 = uStack_30;
    if (bVar19) {
      uVar2 = uStack_34 >> 1 & 0x7f;
    }
    piVar11 = piRam2013ce50;
    piVar10 = (int *)0x2013ce50;
    iVar4 = iStack_2c;
    if (bVar19) {
      iVar4 = (int)&uStack_34 + 1;
    }
LAB_0c7cff8e:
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
      iVar6 = FUN_0c130b48(iVar4,iVar6,uVar9);
      if (iVar6 == 0) {
        if (uVar15 <= uVar2) goto LAB_0c7cffc2;
      }
      else if (-1 < iVar6) {
LAB_0c7cffc2:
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
        iVar6 = FUN_0c130b48(iVar6,iVar4,uVar9);
        if (iVar6 == 0) {
          if (uVar2 <= uVar15) {
LAB_0c7cfff0:
            if (*piVar10 != 0) {
              puVar16 = (uint *)(*piVar10 + 0x10);
              goto LAB_0c7d0002;
            }
            break;
          }
        }
        else if (-1 < iVar6) goto LAB_0c7cfff0;
        if ((int *)piVar17[1] == (int *)0x0) {
          piVar10 = piVar17 + 1;
          break;
        }
        piVar11 = (int *)piVar17[1];
        piVar10 = piVar17 + 1;
        goto LAB_0c7cff8e;
      }
      piVar11 = (int *)*piVar17;
      piVar10 = piVar17;
    } while ((int *)*piVar17 != (int *)0x0);
  }
  piVar11 = (int *)FUN_0c689664(0x20);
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
  piVar17 = piRam2013ce50;
  piVar13 = (int *)*piRam2013ce4c;
  if (piVar13 != (int *)0x0) {
    piVar11 = (int *)*piVar10;
    piRam2013ce4c = piVar13;
  }
  bVar19 = piRam2013ce50 == piVar11;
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
  iRam2013ce54 = iRam2013ce54 + 1;
LAB_0c7d0002:
  puVar16[3] = puVar16[3] - 1;
  if (uVar18 == 0) {
    uVar2 = func_0x0c4c85b0(param_1);
    if (10 < uVar2) goto LAB_0c7d0362;
LAB_0c7d001e:
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar2 << 1));
    iVar4 = (int)&uStack_34 + 1;
    if (uVar2 != 0) goto LAB_0c7d037c;
  }
  else {
    FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
    uVar2 = func_0x0c4c85b0(param_1);
    if (uVar2 < 0xb) goto LAB_0c7d001e;
LAB_0c7d0362:
    uVar18 = uVar2 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c689664(uVar18);
    uStack_34 = uVar18 | 1;
    uStack_30 = uVar2;
    iStack_2c = iVar4;
LAB_0c7d037c:
    iVar4 = func_0x0c4c8db0(iVar4,param_1,uVar2);
  }
  *(undefined1 *)(iVar4 + uVar2) = 0;
  if (piRam2013ce50 == (int *)0x0) {
    piVar17 = (int *)0x2013ce50;
    piVar10 = (int *)0x2013ce50;
  }
  else {
    uVar18 = uStack_34 & 1;
    bVar19 = (uStack_34 & 1) == 0;
    uVar2 = uStack_30;
    if (bVar19) {
      uVar2 = uStack_34 >> 1 & 0x7f;
    }
    piVar11 = piRam2013ce50;
    piVar10 = (int *)0x2013ce50;
    iVar4 = iStack_2c;
    if (bVar19) {
      iVar4 = (int)&uStack_34 + 1;
    }
LAB_0c7d0064:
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
      iVar6 = FUN_0c130b48(iVar4,iVar6,uVar9);
      if (iVar6 == 0) {
        if (uVar15 <= uVar2) goto LAB_0c7d0098;
      }
      else if (-1 < iVar6) {
LAB_0c7d0098:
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
        iVar6 = FUN_0c130b48(iVar6,iVar4,uVar9);
        if (iVar6 == 0) {
          if (uVar2 <= uVar15) {
LAB_0c7d00c6:
            if (*piVar10 != 0) {
              puVar16 = (uint *)(*piVar10 + 0x10);
              goto LAB_0c7d00d8;
            }
            break;
          }
        }
        else if (-1 < iVar6) goto LAB_0c7d00c6;
        if ((int *)piVar17[1] == (int *)0x0) {
          piVar10 = piVar17 + 1;
          break;
        }
        piVar11 = (int *)piVar17[1];
        piVar10 = piVar17 + 1;
        goto LAB_0c7d0064;
      }
      piVar11 = (int *)*piVar17;
      piVar10 = piVar17;
    } while ((int *)*piVar17 != (int *)0x0);
  }
  piVar11 = (int *)FUN_0c689664(0x20);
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
  piVar17 = piRam2013ce50;
  piVar13 = (int *)*piRam2013ce4c;
  if (piVar13 != (int *)0x0) {
    piVar11 = (int *)*piVar10;
    piRam2013ce4c = piVar13;
  }
  bVar19 = piRam2013ce50 == piVar11;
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
  iRam2013ce54 = iRam2013ce54 + 1;
LAB_0c7d00d8:
  uVar2 = puVar16[3];
  if (uVar18 != 0) {
    FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
  }
  if (uVar2 != 0) {
    return;
  }
  uVar2 = func_0x0c4c85b0(param_1);
  if (uVar2 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar2 << 1));
    iVar4 = (int)&uStack_34 + 1;
    if (uVar2 != 0) goto LAB_0c7d0614;
  }
  else {
    uVar18 = uVar2 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c689664(uVar18);
    uStack_34 = uVar18 | 1;
    uStack_30 = uVar2;
    iStack_2c = iVar4;
LAB_0c7d0614:
    iVar4 = func_0x0c4c8db0(iVar4,param_1,uVar2);
  }
  piVar11 = piRam2013ce50;
  *(undefined1 *)(iVar4 + uVar2) = 0;
  iVar4 = iStack_2c;
  uVar2 = uStack_30;
  if (piRam2013ce50 == (int *)0x0) {
    uStack_3c = uStack_34 & 1;
    goto LAB_0c7d026e;
  }
  uStack_3c = uStack_34 & 1;
  iVar6 = (int)&uStack_34 + 1;
  uVar18 = uStack_34 >> 1 & 0x7f;
  if ((uStack_34 & 1) != 0) {
    iVar6 = iStack_2c;
    uVar18 = uStack_30;
  }
  piVar17 = (int *)0x2013ce50;
  piVar10 = piRam2013ce50;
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
    iVar3 = FUN_0c130b48(iVar3,iVar6,uVar9);
    if (iVar3 == 0) {
      if (uVar15 < uVar18) goto LAB_0c7d031c;
LAB_0c7d0166:
      piVar13 = (int *)*piVar10;
      piVar17 = piVar10;
    }
    else {
      if (-1 < iVar3) goto LAB_0c7d0166;
LAB_0c7d031c:
      piVar13 = (int *)piVar10[1];
    }
    piVar10 = piVar13;
  } while (piVar13 != (int *)0x0);
  if (piVar17 == (int *)0x2013ce50) goto LAB_0c7d026e;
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
  iVar4 = FUN_0c130b48(iVar4,iVar6,uVar18);
  if (iVar4 == 0) {
    if (uVar2 < uVar15) goto LAB_0c7d026e;
  }
  else if (iVar4 < 0) goto LAB_0c7d026e;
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
  if (piRam2013ce4c == piVar17) {
    piRam2013ce4c = piVar12;
  }
  iRam2013ce54 = iRam2013ce54 + -1;
  piVar7 = (int *)*piVar17;
  piVar10 = piVar17;
  if (piVar7 == (int *)0x0) {
LAB_0c7d01fc:
    piVar7 = (int *)piVar10[1];
    if (piVar7 != (int *)0x0) goto LAB_0c7d0200;
  }
  else {
    piVar12 = (int *)piVar17[1];
    if ((int *)piVar17[1] != (int *)0x0) {
      do {
        piVar7 = (int *)*piVar12;
        piVar10 = piVar12;
        piVar12 = piVar7;
      } while (piVar7 != (int *)0x0);
      goto LAB_0c7d01fc;
    }
LAB_0c7d0200:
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
      if (bVar19) goto LAB_0c7d0224;
    }
    else {
      piVar13 = *(int **)(piVar10[2] + 4);
      cVar14 = (char)piVar10[3];
      if (piVar17 == piVar10) goto joined_r0x0c7d05c8;
LAB_0c7d0224:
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
      if (piVar11 == piVar17) goto joined_r0x0c7d05c8;
    }
    if ((cVar14 != '\0') && (piVar11 != (int *)0x0)) goto LAB_0c7d05ce;
  }
  else {
    puVar5[1] = piVar7;
    piVar13 = *(int **)piVar10[2];
    cVar14 = (char)piVar10[3];
    if (piVar17 != piVar10) goto LAB_0c7d0224;
joined_r0x0c7d05c8:
    piVar11 = piVar12;
    if (cVar14 != '\0') {
LAB_0c7d05ce:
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
            if (iVar6 != 0) goto LAB_0c7d07f0;
LAB_0c7d0824:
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
LAB_0c7d07f6:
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
            goto LAB_0c7d025c;
          }
          iVar6 = piVar13[1];
          if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) {
LAB_0c7d07f0:
            if (*(char *)(iVar6 + 0xc) != '\0') goto LAB_0c7d0824;
            goto LAB_0c7d07f6;
          }
          piVar10 = (int *)piVar13[2];
          *(undefined1 *)(piVar13 + 3) = 0;
          if ((piVar10 == piVar11) || ((char)piVar10[3] == '\0')) goto LAB_0c7d0790;
LAB_0c7d0736:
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
LAB_0c7d0874:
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
          goto LAB_0c7d025c;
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
          goto LAB_0c7d0874;
        }
        piVar10 = (int *)piVar13[2];
        *(undefined1 *)(piVar13 + 3) = 0;
        if (((char)piVar10[3] != '\0') && (piVar10 != piVar11)) goto LAB_0c7d0736;
LAB_0c7d0790:
        *(undefined1 *)(piVar10 + 3) = 1;
      }
      else {
        *(undefined1 *)(piVar7 + 3) = 1;
      }
    }
  }
LAB_0c7d025c:
  if ((int)((uint)(byte)piVar17[4] << 0x1f) < 0) {
    FUN_0c688864(piVar17[6],piVar17[4] & 0xfffffffe);
  }
  FUN_0c688864(piVar17,0x20);
LAB_0c7d026e:
  if (uStack_3c != 0) {
    FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
  }
  return;
}


