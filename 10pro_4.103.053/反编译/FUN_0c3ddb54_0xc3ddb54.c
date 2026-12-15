// FUN_0c3ddb54 @ 0xc3ddb54  (thumb)

undefined4 FUN_0c3ddb54(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  undefined1 uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  int *piVar17;
  int *piVar18;
  byte *pbVar19;
  uint uVar20;
  uint uVar21;
  uint *puVar22;
  uint uVar23;
  bool bVar24;
  uint uStack_4c;
  uint uStack_40;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  if (*(int *)(param_1 + 0xc) == 0) {
LAB_0c3ddb6a:
    iVar3 = FUN_0c3db404(param_2);
    if (iVar3 == 0) {
      iVar3 = FUN_0ca4eea8(param_2,0x2cc1a5d4,0xc);
      if (iVar3 == 0) {
        FUN_0c3db6bc(3,0x2cc1a640,0x2cc1a634,0xed,param_2);
        return 0xffffffff;
      }
      puVar4 = (undefined4 *)FUN_0c9c1e5c(0x18);
      if (puVar4 == (undefined4 *)0x0) goto LAB_0c3ddba0;
      iVar3 = FUN_0c3db468();
      uVar16 = *(undefined4 *)(iVar3 + 4);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      FUN_0c9c2d70(puVar4,param_2);
      puVar4[3] = uVar16;
      puVar4[4] = puVar4 + 4;
      puVar4[5] = puVar4 + 4;
      uVar5 = func_0x0c5975d8(param_2);
      if (uVar5 < 0xb) goto LAB_0c3ddbae;
LAB_0c3ddff6:
      uVar23 = uVar5 + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c9c1e5c(uVar23);
      uStack_34 = uVar23 | 1;
      uStack_30 = uVar5;
      iStack_2c = iVar3;
LAB_0c3de010:
      iVar3 = func_0x0c595e30(iVar3,param_2,uVar5);
      *(undefined1 *)(iVar3 + uVar5) = 0;
      piVar17 = *(int **)(param_1 + 8);
    }
    else {
      puVar4 = (undefined4 *)FUN_0c9c1e5c(0x18);
      if (puVar4 != (undefined4 *)0x0) {
        uVar16 = *(undefined4 *)(iVar3 + 4);
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        FUN_0c9c2d70(puVar4,param_2);
        puVar4[3] = uVar16;
        puVar4[4] = puVar4 + 4;
        puVar4[5] = puVar4 + 4;
      }
LAB_0c3ddba0:
      uVar5 = func_0x0c5975d8(param_2);
      if (10 < uVar5) goto LAB_0c3ddff6;
LAB_0c3ddbae:
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar5 << 1));
      iVar3 = (int)&uStack_34 + 1;
      if (uVar5 != 0) goto LAB_0c3de010;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_34._1_1_ = 0;
      piVar17 = *(int **)(param_1 + 8);
    }
    if (piVar17 == (int *)0x0) {
      piVar14 = (int *)(param_1 + 8);
      piVar18 = piVar14;
    }
    else {
      uStack_4c = uStack_34 & 1;
      bVar24 = (uStack_34 & 1) == 0;
      uVar5 = uStack_30;
      if (bVar24) {
        uVar5 = uStack_34 >> 1 & 0x7f;
      }
      piVar18 = (int *)(param_1 + 8);
      iVar3 = iStack_2c;
      if (bVar24) {
        iVar3 = (int)&uStack_34 + 1;
      }
LAB_0c3ddbf4:
      do {
        piVar14 = piVar17;
        bVar1 = *(byte *)(piVar14 + 4);
        bVar24 = (bVar1 & 1) == 0;
        if (bVar24) {
          bVar1 = bVar1 >> 1;
        }
        uVar23 = (uint)bVar1;
        if (bVar24) {
          iVar8 = (int)piVar14 + 0x11;
        }
        else {
          uVar23 = piVar14[5];
          iVar8 = piVar14[6];
        }
        uVar20 = uVar23;
        if (uVar5 <= uVar23) {
          uVar20 = uVar5;
        }
        iVar8 = FUN_0ca4ed90(iVar3,iVar8,uVar20);
        if (iVar8 == 0) {
          if (uVar23 <= uVar5) {
LAB_0c3ddc28:
            bVar1 = *(byte *)(piVar14 + 4);
            bVar24 = (bVar1 & 1) == 0;
            if (bVar24) {
              bVar1 = bVar1 >> 1;
            }
            uVar23 = (uint)bVar1;
            if (bVar24) {
              iVar8 = (int)piVar14 + 0x11;
            }
            else {
              uVar23 = piVar14[5];
              iVar8 = piVar14[6];
            }
            uVar20 = uVar5;
            if (uVar23 <= uVar5) {
              uVar20 = uVar23;
            }
            iVar8 = FUN_0ca4ed90(iVar8,iVar3,uVar20);
            if (iVar8 == 0) {
              if (uVar5 <= uVar23) {
LAB_0c3ddc56:
                if (*piVar18 != 0) {
                  puVar22 = (uint *)(*piVar18 + 0x10);
                  goto LAB_0c3ddc68;
                }
                break;
              }
            }
            else if (-1 < iVar8) goto LAB_0c3ddc56;
            if ((int *)piVar14[1] == (int *)0x0) {
              piVar18 = piVar14 + 1;
              break;
            }
            piVar17 = (int *)piVar14[1];
            piVar18 = piVar14 + 1;
            goto LAB_0c3ddbf4;
          }
        }
        else if (-1 < iVar8) goto LAB_0c3ddc28;
        piVar17 = (int *)*piVar14;
        piVar18 = piVar14;
      } while ((int *)*piVar14 != (int *)0x0);
    }
    piVar17 = (int *)FUN_0c9c1e5c(0x20);
    puVar22 = (uint *)(piVar17 + 4);
    if (puVar22 == (uint *)0x0) {
      uStack_4c = uStack_34 & 1;
    }
    else {
      *puVar22 = uStack_34;
      piVar17[5] = uStack_30;
      piVar17[6] = iStack_2c;
      uStack_34 = 0;
      uStack_30 = 0;
      iStack_2c = 0;
      piVar17[7] = 0;
      uStack_4c = 0;
    }
    piVar17[2] = (int)piVar14;
    *piVar17 = 0;
    piVar17[1] = 0;
    *piVar18 = (int)piVar17;
    iVar3 = **(int **)(param_1 + 4);
    if (iVar3 != 0) {
      *(int *)(param_1 + 4) = iVar3;
      piVar17 = (int *)*piVar18;
    }
    piVar18 = *(int **)(param_1 + 8);
    bVar24 = piVar18 == piVar17;
    if (bVar24) {
      iVar3 = 1;
    }
    uVar10 = (undefined1)iVar3;
    if (!bVar24) {
      uVar10 = 0;
    }
    *(undefined1 *)(piVar17 + 3) = uVar10;
    if (!bVar24) {
      do {
        piVar14 = (int *)piVar17[2];
        if ((char)piVar14[3] != '\0') break;
        piVar12 = (int *)piVar14[2];
        piVar11 = (int *)*piVar12;
        if (piVar14 == piVar11) {
          piVar11 = (int *)piVar12[1];
          if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
            if ((int *)*piVar14 != piVar17) {
              piVar17 = (int *)piVar14[1];
              iVar3 = *piVar17;
              piVar14[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar14;
                piVar12 = (int *)piVar14[2];
              }
              piVar17[2] = (int)piVar12;
              piVar18 = (int *)*piVar12;
              if (piVar14 == piVar18) {
                *piVar12 = (int)piVar17;
              }
              if (piVar14 != piVar18) {
                piVar12[1] = (int)piVar17;
              }
              *piVar17 = (int)piVar14;
              piVar14[2] = (int)piVar17;
              piVar12 = (int *)piVar17[2];
              piVar14 = piVar17;
            }
            *(undefined1 *)(piVar14 + 3) = 1;
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar8 = *piVar12;
            iVar3 = *(int *)(iVar8 + 4);
            *piVar12 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar12;
            }
            piVar17 = (int *)piVar12[2];
            *(int **)(iVar8 + 8) = piVar17;
            piVar18 = (int *)*piVar17;
            if (piVar18 == piVar12) {
              *piVar17 = iVar8;
            }
            if (piVar18 != piVar12) {
              piVar17[1] = iVar8;
            }
            *(int **)(iVar8 + 4) = piVar12;
            piVar12[2] = iVar8;
            break;
          }
        }
        else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          if ((int *)*piVar14 == piVar17) {
            iVar3 = piVar17[1];
            *piVar14 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar14;
              piVar12 = (int *)piVar14[2];
            }
            piVar17[2] = (int)piVar12;
            piVar18 = (int *)*piVar12;
            if (piVar14 == piVar18) {
              *piVar12 = (int)piVar17;
            }
            if (piVar14 != piVar18) {
              piVar12[1] = (int)piVar17;
            }
            piVar17[1] = (int)piVar14;
            piVar14[2] = (int)piVar17;
            piVar12 = (int *)piVar17[2];
            piVar14 = piVar17;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          *(undefined1 *)(piVar12 + 3) = 0;
          piVar17 = (int *)piVar12[1];
          iVar3 = *piVar17;
          piVar12[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar12;
          }
          puVar7 = (undefined4 *)piVar12[2];
          piVar17[2] = (int)puVar7;
          piVar18 = (int *)*puVar7;
          if (piVar12 == piVar18) {
            *puVar7 = piVar17;
          }
          if (piVar12 != piVar18) {
            puVar7[1] = piVar17;
          }
          *piVar17 = (int)piVar12;
          piVar12[2] = (int)piVar17;
          break;
        }
        *(undefined1 *)(piVar14 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar18 == piVar12;
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar17 = piVar12;
      } while (piVar18 != piVar12);
    }
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
LAB_0c3ddc68:
    puVar22[3] = (uint)puVar4;
    if (uStack_4c != 0) {
      FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
    }
  }
  else {
    uVar5 = func_0x0c5975d8(param_2);
    if (uVar5 < 0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar5 << 1));
      iVar3 = (int)&uStack_34 + 1;
      if (uVar5 != 0) goto LAB_0c3de15a;
    }
    else {
      uVar23 = uVar5 + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c9c1e5c(uVar23);
      uStack_34 = uVar23 | 1;
      uStack_30 = uVar5;
      iStack_2c = iVar3;
LAB_0c3de15a:
      iVar3 = func_0x0c595e30(iVar3,param_2,uVar5);
    }
    uStack_40 = uStack_34;
    *(undefined1 *)(iVar3 + uVar5) = 0;
    iVar3 = iStack_2c;
    uVar5 = uStack_30;
    piVar17 = (int *)(param_1 + 8);
    piVar18 = (int *)*piVar17;
    if (piVar18 == (int *)0x0) {
LAB_0c3de184:
      uStack_40 = uStack_40 & 1;
      if (uStack_40 != 0) {
        FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
      }
      goto LAB_0c3ddb6a;
    }
    uVar20 = uStack_34 & 1;
    piVar14 = piVar17;
    uVar23 = uStack_30;
    iVar8 = iStack_2c;
    if ((uStack_34 & 1) == 0) {
      uVar23 = uStack_34 >> 1 & 0x7f;
      iVar8 = (int)&uStack_34 + 1;
    }
    do {
      while( true ) {
        piVar11 = piVar18;
        if ((int)((uint)*(byte *)(piVar11 + 4) << 0x1f) < 0) {
          uVar21 = piVar11[5];
          iVar6 = piVar11[6];
        }
        else {
          uVar21 = (uint)(*(byte *)(piVar11 + 4) >> 1);
          iVar6 = (int)piVar11 + 0x11;
        }
        uVar9 = uVar23;
        if (uVar21 <= uVar23) {
          uVar9 = uVar21;
        }
        iVar6 = FUN_0ca4ed90(iVar6,iVar8,uVar9);
        if (iVar6 != 0) break;
        if (uVar21 < uVar23) goto LAB_0c3ddf9e;
LAB_0c3ddf3e:
        piVar18 = (int *)*piVar11;
        piVar14 = piVar11;
        if ((int *)*piVar11 == (int *)0x0) goto LAB_0c3ddf46;
      }
      if (-1 < iVar6) goto LAB_0c3ddf3e;
LAB_0c3ddf9e:
      piVar18 = (int *)piVar11[1];
    } while ((int *)piVar11[1] != (int *)0x0);
LAB_0c3ddf46:
    if (piVar17 == piVar14) goto LAB_0c3de184;
    if ((int)((uint)*(byte *)(piVar14 + 4) << 0x1f) < 0) {
      uVar21 = piVar14[5];
      iVar8 = piVar14[6];
    }
    else {
      iVar8 = (int)piVar14 + 0x11;
      uVar21 = (uint)(*(byte *)(piVar14 + 4) >> 1);
    }
    iVar6 = iVar3;
    if (uVar20 == 0) {
      iVar6 = (int)&uStack_34 + 1;
      uVar5 = uVar23;
    }
    uVar23 = uVar21;
    if (uVar5 <= uVar21) {
      uVar23 = uVar5;
    }
    iVar8 = FUN_0ca4ed90(iVar6,iVar8,uVar23);
    if (iVar8 == 0) {
      if (uVar5 < uVar21) goto LAB_0c3de184;
    }
    else if (iVar8 < 0) goto LAB_0c3de184;
    if (uVar20 != 0) {
      FUN_0c9c1eac(iVar3,uStack_34 & 0xfffffffe);
    }
  }
  piVar17 = (int *)(param_1 + 8);
  uVar5 = func_0x0c5975d8(param_2);
  if (uVar5 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar5 << 1));
    iVar3 = (int)&uStack_34 + 1;
    if (uVar5 != 0) goto LAB_0c3ddd94;
    piVar18 = *(int **)(param_1 + 8);
                    /* WARNING: Ignoring partial resolution of indirect */
    uStack_34._1_1_ = 0;
  }
  else {
    uVar23 = uVar5 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c9c1e5c(uVar23);
    uStack_34 = uVar23 | 1;
    uStack_30 = uVar5;
    iStack_2c = iVar3;
LAB_0c3ddd94:
    iVar3 = func_0x0c595e30(iVar3,param_2,uVar5);
    piVar18 = *(int **)(param_1 + 8);
    *(undefined1 *)(iVar3 + uVar5) = 0;
  }
  piVar14 = piVar17;
  if (piVar18 != (int *)0x0) {
    uVar23 = uStack_34 & 1;
    bVar24 = (uStack_34 & 1) == 0;
    uVar5 = uStack_30;
    if (bVar24) {
      uVar5 = uStack_34 >> 1 & 0x7f;
    }
    iVar3 = iStack_2c;
    if (bVar24) {
      iVar3 = (int)&uStack_34 + 1;
    }
    do {
      while( true ) {
        piVar17 = piVar18;
        if ((int)((uint)*(byte *)(piVar17 + 4) << 0x1f) < 0) {
          uVar20 = piVar17[5];
          iVar8 = piVar17[6];
        }
        else {
          uVar20 = (uint)(*(byte *)(piVar17 + 4) >> 1);
          iVar8 = (int)piVar17 + 0x11;
        }
        uVar21 = uVar20;
        if (uVar5 <= uVar20) {
          uVar21 = uVar5;
        }
        iVar8 = FUN_0ca4ed90(iVar3,iVar8,uVar21);
        if (iVar8 == 0) break;
        if (-1 < iVar8) goto LAB_0c3ddcec;
LAB_0c3ddd4a:
        piVar18 = (int *)*piVar17;
        piVar14 = piVar17;
        if ((int *)*piVar17 == (int *)0x0) goto LAB_0c3dddb2;
      }
      if (uVar5 < uVar20) goto LAB_0c3ddd4a;
LAB_0c3ddcec:
      if ((int)((uint)*(byte *)(piVar17 + 4) << 0x1f) < 0) {
        uVar20 = piVar17[5];
        iVar8 = piVar17[6];
      }
      else {
        uVar20 = (uint)(*(byte *)(piVar17 + 4) >> 1);
        iVar8 = (int)piVar17 + 0x11;
      }
      uVar21 = uVar5;
      if (uVar20 <= uVar5) {
        uVar21 = uVar20;
      }
      iVar8 = FUN_0ca4ed90(iVar8,iVar3,uVar21);
      if (iVar8 == 0) {
        if (uVar5 <= uVar20) {
LAB_0c3ddd10:
          if (*piVar14 != 0) {
            pbVar19 = *(byte **)(*piVar14 + 0x1c);
            goto joined_r0x0c3ddd26;
          }
          break;
        }
      }
      else if (-1 < iVar8) goto LAB_0c3ddd10;
      piVar18 = (int *)piVar17[1];
      piVar14 = piVar17 + 1;
    } while ((int *)piVar17[1] != (int *)0x0);
  }
LAB_0c3dddb2:
  piVar18 = (int *)FUN_0c9c1e5c(0x20);
  if ((uint *)(piVar18 + 4) == (uint *)0x0) {
    uVar23 = uStack_34 & 1;
  }
  else {
    uVar23 = 0;
    piVar18[4] = uStack_34;
    piVar18[5] = uStack_30;
    piVar18[6] = iStack_2c;
    uStack_34 = 0;
    uStack_30 = 0;
    iStack_2c = 0;
    piVar18[7] = 0;
  }
  piVar18[2] = (int)piVar17;
  *piVar18 = 0;
  piVar18[1] = 0;
  *piVar14 = (int)piVar18;
  piVar17 = piVar18;
  if (**(int **)(param_1 + 4) != 0) {
    *(int *)(param_1 + 4) = **(int **)(param_1 + 4);
    piVar17 = (int *)*piVar14;
  }
  piVar11 = *(int **)(param_1 + 8);
  bVar24 = piVar11 == piVar17;
  piVar14 = piVar18;
  if (bVar24) {
    piVar14 = (int *)0x1;
  }
  uVar10 = SUB41(piVar14,0);
  if (!bVar24) {
    uVar10 = 0;
  }
  *(undefined1 *)(piVar17 + 3) = uVar10;
  if (!bVar24) {
    do {
      piVar14 = (int *)piVar17[2];
      if ((char)piVar14[3] != '\0') break;
      piVar13 = (int *)piVar14[2];
      piVar12 = (int *)*piVar13;
      if (piVar14 == piVar12) {
        piVar12 = (int *)piVar13[1];
        if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          if ((int *)*piVar14 != piVar17) {
            piVar17 = (int *)piVar14[1];
            iVar3 = *piVar17;
            piVar14[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar14;
              piVar13 = (int *)piVar14[2];
            }
            piVar17[2] = (int)piVar13;
            piVar11 = (int *)*piVar13;
            if (piVar14 == piVar11) {
              *piVar13 = (int)piVar17;
            }
            if (piVar14 != piVar11) {
              piVar13[1] = (int)piVar17;
            }
            *piVar17 = (int)piVar14;
            piVar14[2] = (int)piVar17;
            piVar13 = (int *)piVar17[2];
            piVar14 = piVar17;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          iVar8 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar3 = *(int *)(iVar8 + 4);
          *piVar13 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar13;
          }
          piVar17 = (int *)piVar13[2];
          *(int **)(iVar8 + 8) = piVar17;
          piVar14 = (int *)*piVar17;
          if (piVar14 == piVar13) {
            *piVar17 = iVar8;
          }
          if (piVar14 != piVar13) {
            piVar17[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar13;
          piVar13[2] = iVar8;
          break;
        }
      }
      else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
        if ((int *)*piVar14 == piVar17) {
          iVar3 = piVar17[1];
          *piVar14 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar14;
            piVar13 = (int *)piVar14[2];
          }
          piVar17[2] = (int)piVar13;
          piVar11 = (int *)*piVar13;
          if (piVar14 == piVar11) {
            *piVar13 = (int)piVar17;
          }
          if (piVar14 != piVar11) {
            piVar13[1] = (int)piVar17;
          }
          piVar17[1] = (int)piVar14;
          piVar14[2] = (int)piVar17;
          piVar13 = (int *)piVar17[2];
          piVar14 = piVar17;
        }
        *(undefined1 *)(piVar14 + 3) = 1;
        piVar17 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar3 = *piVar17;
        piVar13[1] = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar13;
        }
        puVar4 = (undefined4 *)piVar13[2];
        piVar17[2] = (int)puVar4;
        piVar14 = (int *)*puVar4;
        if (piVar14 == piVar13) {
          *puVar4 = piVar17;
        }
        if (piVar14 != piVar13) {
          puVar4[1] = piVar17;
        }
        *piVar17 = (int)piVar13;
        piVar13[2] = (int)piVar17;
        break;
      }
      *(undefined1 *)(piVar14 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar11 == piVar13;
      *(undefined1 *)(piVar12 + 3) = 1;
      piVar17 = piVar13;
    } while (piVar11 != piVar13);
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  pbVar19 = (byte *)piVar18[7];
joined_r0x0c3ddd26:
  if (uVar23 != 0) {
    FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
  }
  puVar4 = (undefined4 *)FUN_0ca57fd4(0x10);
  iVar8 = iRam201034d0;
  piVar17 = piRam201034cc;
  iVar3 = iRam201034b8;
  puVar7 = puVar4 + 2;
  iRam201034b8 = iRam201034b8 + 1;
  *puVar4 = param_3;
  puVar4[1] = iVar3;
  puVar4[2] = puVar7;
  puVar4[3] = puVar7;
  if (iVar8 == 0) {
    if (piVar17 == (int *)0x0) goto LAB_0c3dd42a;
    piVar18 = (int *)0x201034cc;
  }
  else {
    if (piVar17 == (int *)0x0) {
LAB_0c3dd42a:
      piVar14 = (int *)0x201034cc;
      piVar18 = piVar14;
      goto LAB_0c3dd430;
    }
    piVar18 = (int *)0x201034cc;
    piVar14 = piVar17;
    do {
      if (piVar14[4] < iVar3) {
        piVar11 = (int *)piVar14[1];
      }
      else {
        piVar11 = (int *)*piVar14;
        piVar18 = piVar14;
      }
      piVar14 = piVar11;
    } while (piVar11 != (int *)0x0);
    if (piVar18 != (int *)0x201034cc) {
      if (piVar18[4] <= iVar3) {
        uStack_30 = iVar3;
        FUN_0c3db6bc(3,0x2cc1a5fc,0x2cc1a5e4,0x2e);
        iVar3 = puVar4[2];
        *(int *)puVar4[3] = iVar3;
        *(undefined4 *)(iVar3 + 4) = puVar4[3];
        FUN_0ca57f88(puVar4);
        return 0xffffffff;
      }
      piVar18 = (int *)0x201034cc;
    }
  }
  do {
    while (piVar14 = piVar17, piVar14[4] <= iVar3) {
      if (iVar3 <= piVar14[4]) {
        if (*piVar18 != 0) {
          piVar17 = (int *)(*piVar18 + 0x10);
          goto LAB_0c3dd520;
        }
        goto LAB_0c3dd430;
      }
      piVar18 = piVar14 + 1;
      piVar17 = (int *)piVar14[1];
      if ((int *)piVar14[1] == (int *)0x0) {
        piVar18 = piVar14 + 1;
        goto LAB_0c3dd430;
      }
    }
    piVar17 = (int *)*piVar14;
    piVar18 = piVar14;
  } while ((int *)*piVar14 != (int *)0x0);
LAB_0c3dd430:
  piVar11 = (int *)FUN_0c9c1e5c(0x18);
  piVar17 = piVar11 + 4;
  if (piVar17 != (int *)0x0) {
    piVar11[4] = puVar4[1];
    piVar11[5] = 0;
  }
  piVar11[2] = (int)piVar14;
  *piVar11 = 0;
  piVar11[1] = 0;
  *piVar18 = (int)piVar11;
  piVar14 = piRam201034cc;
  piVar12 = (int *)*piRam201034c8;
  if (piVar12 != (int *)0x0) {
    piVar11 = (int *)*piVar18;
    piRam201034c8 = piVar12;
  }
  bVar24 = piRam201034cc == piVar11;
  if (bVar24) {
    piVar12 = (int *)0x1;
  }
  uVar10 = SUB41(piVar12,0);
  if (!bVar24) {
    uVar10 = 0;
  }
  *(undefined1 *)(piVar11 + 3) = uVar10;
  if (!bVar24) {
    do {
      piVar18 = (int *)piVar11[2];
      if ((char)piVar18[3] != '\0') break;
      piVar13 = (int *)piVar18[2];
      piVar12 = (int *)*piVar13;
      if (piVar18 == piVar12) {
        piVar12 = (int *)piVar13[1];
        if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          if ((int *)*piVar18 != piVar11) {
            piVar14 = (int *)piVar18[1];
            iVar3 = *piVar14;
            piVar18[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar18;
              piVar13 = (int *)piVar18[2];
            }
            piVar14[2] = (int)piVar13;
            piVar11 = (int *)*piVar13;
            if (piVar18 == piVar11) {
              *piVar13 = (int)piVar14;
            }
            if (piVar18 != piVar11) {
              piVar13[1] = (int)piVar14;
            }
            *piVar14 = (int)piVar18;
            piVar18[2] = (int)piVar14;
            piVar13 = (int *)piVar14[2];
            piVar18 = piVar14;
          }
          *(undefined1 *)(piVar18 + 3) = 1;
          iVar3 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar8 = *(int *)(iVar3 + 4);
          *piVar13 = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar13;
          }
          piVar14 = (int *)piVar13[2];
          *(int **)(iVar3 + 8) = piVar14;
          piVar18 = (int *)*piVar14;
          if (piVar18 == piVar13) {
            *piVar14 = iVar3;
          }
          if (piVar18 != piVar13) {
            piVar14[1] = iVar3;
          }
          *(int **)(iVar3 + 4) = piVar13;
          piVar13[2] = iVar3;
          break;
        }
      }
      else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
        if ((int *)*piVar18 == piVar11) {
          iVar3 = piVar11[1];
          *piVar18 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar18;
            piVar13 = (int *)piVar18[2];
          }
          piVar11[2] = (int)piVar13;
          piVar14 = (int *)*piVar13;
          if (piVar18 == piVar14) {
            *piVar13 = (int)piVar11;
          }
          if (piVar18 != piVar14) {
            piVar13[1] = (int)piVar11;
          }
          piVar11[1] = (int)piVar18;
          piVar18[2] = (int)piVar11;
          piVar13 = (int *)piVar11[2];
          piVar18 = piVar11;
        }
        *(undefined1 *)(piVar18 + 3) = 1;
        piVar18 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar3 = *piVar18;
        piVar13[1] = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar13;
        }
        puVar15 = (undefined4 *)piVar13[2];
        piVar18[2] = (int)puVar15;
        piVar14 = (int *)*puVar15;
        if (piVar14 == piVar13) {
          *puVar15 = piVar18;
        }
        if (piVar14 != piVar13) {
          puVar15[1] = piVar18;
        }
        *piVar18 = (int)piVar13;
        piVar13[2] = (int)piVar18;
        break;
      }
      *(undefined1 *)(piVar18 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar14 == piVar13;
      *(undefined1 *)(piVar12 + 3) = 1;
      piVar11 = piVar13;
    } while (piVar14 != piVar13);
  }
  iRam201034d0 = iRam201034d0 + 1;
LAB_0c3dd520:
  piVar17[1] = (int)puVar4;
  if ((int)((uint)*pbVar19 << 0x1f) < 0) {
    pbVar2 = *(byte **)(pbVar19 + 8);
  }
  else {
    pbVar2 = pbVar19 + 1;
  }
  FUN_0c3dbfe8(pbVar2);
  iVar3 = *(int *)(pbVar19 + 0x10);
  puVar4[2] = iVar3;
  puVar4[3] = pbVar19 + 0x10;
  *(undefined4 **)(iVar3 + 4) = puVar7;
  uVar16 = puVar4[1];
  *(undefined4 **)(pbVar19 + 0x10) = puVar7;
  return uVar16;
}


