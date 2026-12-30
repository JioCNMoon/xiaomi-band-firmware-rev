// FUN_0c7d1790 @ 0xc7d1790  (thumb)

undefined4 FUN_0c7d1790(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  undefined1 uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  undefined4 uVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  uint uVar20;
  bool bVar21;
  uint uStack_4c;
  uint uStack_40;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  if (*(int *)(param_1 + 0xc) == 0) {
LAB_0c7d17a6:
    iVar2 = FUN_0c7cec40(param_2);
    if (iVar2 == 0) {
      iVar2 = FUN_0c130c48(param_2,0x2cc94c30,0xc);
      if (iVar2 == 0) {
        FUN_0c7ceee0(3,0x2cc94c9c,0x2cc94c90,0xed,param_2);
        return 0xffffffff;
      }
      puVar3 = (undefined4 *)FUN_0c689664(0x18);
      if (puVar3 == (undefined4 *)0x0) goto LAB_0c7d17dc;
      iVar2 = FUN_0c7cec8c();
      uVar13 = *(undefined4 *)(iVar2 + 4);
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      FUN_0c15d974(puVar3,param_2);
      puVar3[3] = uVar13;
      puVar3[4] = puVar3 + 4;
      puVar3[5] = puVar3 + 4;
      uVar4 = func_0x0c4c85b0(param_2);
      if (10 < uVar4) goto LAB_0c7d19d2;
LAB_0c7d17ea:
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar4 << 1));
      iVar2 = (int)&uStack_34 + 1;
      if (uVar4 != 0) goto LAB_0c7d19ec;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_34._1_1_ = 0;
      piVar14 = *(int **)(param_1 + 8);
    }
    else {
      puVar3 = (undefined4 *)FUN_0c689664(0x18);
      if (puVar3 != (undefined4 *)0x0) {
        uVar13 = *(undefined4 *)(iVar2 + 4);
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        FUN_0c15d974(puVar3,param_2);
        puVar3[3] = uVar13;
        puVar3[4] = puVar3 + 4;
        puVar3[5] = puVar3 + 4;
      }
LAB_0c7d17dc:
      uVar4 = func_0x0c4c85b0(param_2);
      if (uVar4 < 0xb) goto LAB_0c7d17ea;
LAB_0c7d19d2:
      uVar20 = uVar4 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar20);
      uStack_34 = uVar20 | 1;
      uStack_30 = uVar4;
      iStack_2c = iVar2;
LAB_0c7d19ec:
      iVar2 = func_0x0c4c8db0(iVar2,param_2,uVar4);
      *(undefined1 *)(iVar2 + uVar4) = 0;
      piVar14 = *(int **)(param_1 + 8);
    }
    if (piVar14 == (int *)0x0) {
      piVar11 = (int *)(param_1 + 8);
      piVar15 = piVar11;
    }
    else {
      uStack_4c = uStack_34 & 1;
      bVar21 = (uStack_34 & 1) == 0;
      uVar4 = uStack_30;
      if (bVar21) {
        uVar4 = uStack_34 >> 1 & 0x7f;
      }
      piVar15 = (int *)(param_1 + 8);
      iVar2 = iStack_2c;
      if (bVar21) {
        iVar2 = (int)&uStack_34 + 1;
      }
LAB_0c7d1830:
      do {
        piVar11 = piVar14;
        bVar1 = *(byte *)(piVar11 + 4);
        bVar21 = (bVar1 & 1) == 0;
        if (bVar21) {
          bVar1 = bVar1 >> 1;
        }
        uVar20 = (uint)bVar1;
        if (bVar21) {
          iVar7 = (int)piVar11 + 0x11;
        }
        else {
          uVar20 = piVar11[5];
          iVar7 = piVar11[6];
        }
        uVar17 = uVar20;
        if (uVar4 <= uVar20) {
          uVar17 = uVar4;
        }
        iVar7 = FUN_0c130b48(iVar2,iVar7,uVar17);
        if (iVar7 == 0) {
          if (uVar20 <= uVar4) {
LAB_0c7d1864:
            bVar1 = *(byte *)(piVar11 + 4);
            bVar21 = (bVar1 & 1) == 0;
            if (bVar21) {
              bVar1 = bVar1 >> 1;
            }
            uVar20 = (uint)bVar1;
            if (bVar21) {
              iVar7 = (int)piVar11 + 0x11;
            }
            else {
              uVar20 = piVar11[5];
              iVar7 = piVar11[6];
            }
            uVar17 = uVar4;
            if (uVar20 <= uVar4) {
              uVar17 = uVar20;
            }
            iVar7 = FUN_0c130b48(iVar7,iVar2,uVar17);
            if (iVar7 == 0) {
              if (uVar4 <= uVar20) {
LAB_0c7d1892:
                if (*piVar15 != 0) {
                  puVar19 = (uint *)(*piVar15 + 0x10);
                  goto LAB_0c7d18a4;
                }
                break;
              }
            }
            else if (-1 < iVar7) goto LAB_0c7d1892;
            if ((int *)piVar11[1] == (int *)0x0) {
              piVar15 = piVar11 + 1;
              break;
            }
            piVar14 = (int *)piVar11[1];
            piVar15 = piVar11 + 1;
            goto LAB_0c7d1830;
          }
        }
        else if (-1 < iVar7) goto LAB_0c7d1864;
        piVar14 = (int *)*piVar11;
        piVar15 = piVar11;
      } while ((int *)*piVar11 != (int *)0x0);
    }
    piVar14 = (int *)FUN_0c689664(0x20);
    puVar19 = (uint *)(piVar14 + 4);
    if (puVar19 == (uint *)0x0) {
      uStack_4c = uStack_34 & 1;
    }
    else {
      *puVar19 = uStack_34;
      piVar14[5] = uStack_30;
      piVar14[6] = iStack_2c;
      uStack_34 = 0;
      uStack_30 = 0;
      iStack_2c = 0;
      piVar14[7] = 0;
      uStack_4c = 0;
    }
    piVar14[2] = (int)piVar11;
    *piVar14 = 0;
    piVar14[1] = 0;
    *piVar15 = (int)piVar14;
    iVar2 = **(int **)(param_1 + 4);
    if (iVar2 != 0) {
      *(int *)(param_1 + 4) = iVar2;
      piVar14 = (int *)*piVar15;
    }
    piVar15 = *(int **)(param_1 + 8);
    bVar21 = piVar15 == piVar14;
    if (bVar21) {
      iVar2 = 1;
    }
    uVar9 = (undefined1)iVar2;
    if (!bVar21) {
      uVar9 = 0;
    }
    *(undefined1 *)(piVar14 + 3) = uVar9;
    if (!bVar21) {
      do {
        piVar11 = (int *)piVar14[2];
        if ((char)piVar11[3] != '\0') break;
        piVar8 = (int *)piVar11[2];
        piVar16 = (int *)*piVar8;
        if (piVar11 == piVar16) {
          piVar16 = (int *)piVar8[1];
          if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
            if ((int *)*piVar11 != piVar14) {
              piVar14 = (int *)piVar11[1];
              iVar2 = *piVar14;
              piVar11[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar11;
                piVar8 = (int *)piVar11[2];
              }
              piVar14[2] = (int)piVar8;
              piVar15 = (int *)*piVar8;
              if (piVar11 == piVar15) {
                *piVar8 = (int)piVar14;
              }
              if (piVar11 != piVar15) {
                piVar8[1] = (int)piVar14;
              }
              *piVar14 = (int)piVar11;
              piVar11[2] = (int)piVar14;
              piVar8 = (int *)piVar14[2];
              piVar11 = piVar14;
            }
            *(undefined1 *)(piVar11 + 3) = 1;
            *(undefined1 *)(piVar8 + 3) = 0;
            iVar7 = *piVar8;
            iVar2 = *(int *)(iVar7 + 4);
            *piVar8 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar8;
            }
            piVar14 = (int *)piVar8[2];
            *(int **)(iVar7 + 8) = piVar14;
            piVar15 = (int *)*piVar14;
            if (piVar15 == piVar8) {
              *piVar14 = iVar7;
            }
            if (piVar15 != piVar8) {
              piVar14[1] = iVar7;
            }
            *(int **)(iVar7 + 4) = piVar8;
            piVar8[2] = iVar7;
            break;
          }
        }
        else if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
          if ((int *)*piVar11 == piVar14) {
            iVar2 = piVar14[1];
            *piVar11 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar11;
              piVar8 = (int *)piVar11[2];
            }
            piVar14[2] = (int)piVar8;
            piVar15 = (int *)*piVar8;
            if (piVar11 == piVar15) {
              *piVar8 = (int)piVar14;
            }
            if (piVar11 != piVar15) {
              piVar8[1] = (int)piVar14;
            }
            piVar14[1] = (int)piVar11;
            piVar11[2] = (int)piVar14;
            piVar8 = (int *)piVar14[2];
            piVar11 = piVar14;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          *(undefined1 *)(piVar8 + 3) = 0;
          piVar14 = (int *)piVar8[1];
          iVar2 = *piVar14;
          piVar8[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar8;
          }
          puVar6 = (undefined4 *)piVar8[2];
          piVar14[2] = (int)puVar6;
          piVar15 = (int *)*puVar6;
          if (piVar8 == piVar15) {
            *puVar6 = piVar14;
          }
          if (piVar8 != piVar15) {
            puVar6[1] = piVar14;
          }
          *piVar14 = (int)piVar8;
          piVar8[2] = (int)piVar14;
          break;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        *(bool *)(piVar8 + 3) = piVar15 == piVar8;
        *(undefined1 *)(piVar16 + 3) = 1;
        piVar14 = piVar8;
      } while (piVar15 != piVar8);
    }
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
LAB_0c7d18a4:
    puVar19[3] = (uint)puVar3;
    if (uStack_4c != 0) {
      FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
    }
  }
  else {
    uVar4 = func_0x0c4c85b0(param_2);
    if (uVar4 < 0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar4 << 1));
      iVar2 = (int)&uStack_34 + 1;
      if (uVar4 != 0) goto LAB_0c7d1d9e;
    }
    else {
      uVar20 = uVar4 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar20);
      uStack_34 = uVar20 | 1;
      uStack_30 = uVar4;
      iStack_2c = iVar2;
LAB_0c7d1d9e:
      iVar2 = func_0x0c4c8db0(iVar2,param_2,uVar4);
    }
    uStack_40 = uStack_34;
    *(undefined1 *)(iVar2 + uVar4) = 0;
    iVar2 = iStack_2c;
    uVar4 = uStack_30;
    piVar14 = (int *)(param_1 + 8);
    piVar15 = (int *)*piVar14;
    if (piVar15 == (int *)0x0) {
LAB_0c7d1dc6:
      uStack_40 = uStack_40 & 1;
      if (uStack_40 != 0) {
        FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
      }
      goto LAB_0c7d17a6;
    }
    uVar17 = uStack_34 & 1;
    piVar11 = piVar14;
    uVar20 = uStack_30;
    iVar7 = iStack_2c;
    if ((uStack_34 & 1) == 0) {
      uVar20 = uStack_34 >> 1 & 0x7f;
      iVar7 = (int)&uStack_34 + 1;
    }
    do {
      while( true ) {
        piVar16 = piVar15;
        if ((int)((uint)*(byte *)(piVar16 + 4) << 0x1f) < 0) {
          uVar18 = piVar16[5];
          iVar5 = piVar16[6];
        }
        else {
          uVar18 = (uint)(*(byte *)(piVar16 + 4) >> 1);
          iVar5 = (int)piVar16 + 0x11;
        }
        uVar10 = uVar20;
        if (uVar18 <= uVar20) {
          uVar10 = uVar18;
        }
        iVar5 = FUN_0c130b48(iVar5,iVar7,uVar10);
        if (iVar5 == 0) break;
        if (iVar5 < 0) goto LAB_0c7d1d6e;
LAB_0c7d1d18:
        piVar15 = (int *)*piVar16;
        piVar11 = piVar16;
        if ((int *)*piVar16 == (int *)0x0) goto LAB_0c7d1d20;
      }
      if (uVar20 <= uVar18) goto LAB_0c7d1d18;
LAB_0c7d1d6e:
      piVar15 = (int *)piVar16[1];
    } while ((int *)piVar16[1] != (int *)0x0);
LAB_0c7d1d20:
    if (piVar14 == piVar11) goto LAB_0c7d1dc6;
    if ((int)((uint)*(byte *)(piVar11 + 4) << 0x1f) < 0) {
      uVar18 = piVar11[5];
      iVar7 = piVar11[6];
    }
    else {
      iVar7 = (int)piVar11 + 0x11;
      uVar18 = (uint)(*(byte *)(piVar11 + 4) >> 1);
    }
    iVar5 = iVar2;
    if (uVar17 == 0) {
      iVar5 = (int)&uStack_34 + 1;
      uVar4 = uVar20;
    }
    uVar20 = uVar18;
    if (uVar4 <= uVar18) {
      uVar20 = uVar4;
    }
    iVar7 = FUN_0c130b48(iVar5,iVar7,uVar20);
    if (iVar7 == 0) {
      if (uVar4 < uVar18) goto LAB_0c7d1dc6;
    }
    else if (iVar7 < 0) goto LAB_0c7d1dc6;
    if (uVar17 != 0) {
      FUN_0c688864(iVar2,uStack_34 & 0xfffffffe);
    }
  }
  piVar14 = (int *)(param_1 + 8);
  uVar4 = func_0x0c4c85b0(param_2);
  if (uVar4 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar4 << 1));
    iVar2 = (int)&uStack_34 + 1;
    if (uVar4 == 0) {
      piVar15 = *(int **)(param_1 + 8);
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_34._1_1_ = 0;
      goto joined_r0x0c7d1b84;
    }
  }
  else {
    uVar20 = uVar4 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c689664(uVar20);
    uStack_34 = uVar20 | 1;
    uStack_30 = uVar4;
    iStack_2c = iVar2;
  }
  iVar2 = func_0x0c4c8db0(iVar2,param_2,uVar4);
  piVar15 = *(int **)(param_1 + 8);
  *(undefined1 *)(iVar2 + uVar4) = 0;
joined_r0x0c7d1b84:
  piVar11 = piVar14;
  if (piVar15 != (int *)0x0) {
    uVar20 = uStack_34 & 1;
    bVar21 = (uStack_34 & 1) == 0;
    uVar4 = uStack_30;
    if (bVar21) {
      uVar4 = uStack_34 >> 1 & 0x7f;
    }
    iVar2 = iStack_2c;
    if (bVar21) {
      iVar2 = (int)&uStack_34 + 1;
    }
    do {
      while( true ) {
        piVar14 = piVar15;
        if ((int)((uint)*(byte *)(piVar14 + 4) << 0x1f) < 0) {
          uVar17 = piVar14[5];
          iVar7 = piVar14[6];
        }
        else {
          uVar17 = (uint)(*(byte *)(piVar14 + 4) >> 1);
          iVar7 = (int)piVar14 + 0x11;
        }
        uVar18 = uVar17;
        if (uVar4 <= uVar17) {
          uVar18 = uVar4;
        }
        iVar7 = FUN_0c130b48(iVar2,iVar7,uVar18);
        if (iVar7 != 0) break;
        if (uVar17 <= uVar4) goto LAB_0c7d192e;
LAB_0c7d1b22:
        piVar15 = (int *)*piVar14;
        piVar11 = piVar14;
        if ((int *)*piVar14 == (int *)0x0) goto LAB_0c7d1b8a;
      }
      if (iVar7 < 0) goto LAB_0c7d1b22;
LAB_0c7d192e:
      if ((int)((uint)*(byte *)(piVar14 + 4) << 0x1f) < 0) {
        uVar17 = piVar14[5];
        iVar7 = piVar14[6];
      }
      else {
        uVar17 = (uint)(*(byte *)(piVar14 + 4) >> 1);
        iVar7 = (int)piVar14 + 0x11;
      }
      uVar18 = uVar4;
      if (uVar17 <= uVar4) {
        uVar18 = uVar17;
      }
      iVar7 = FUN_0c130b48(iVar7,iVar2,uVar18);
      if (iVar7 == 0) {
        if (uVar4 <= uVar17) {
LAB_0c7d1956:
          if (*piVar11 != 0) {
            iVar2 = *(int *)(*piVar11 + 0x1c);
            goto joined_r0x0c7d196e;
          }
          break;
        }
      }
      else if (-1 < iVar7) goto LAB_0c7d1956;
      piVar15 = (int *)piVar14[1];
      piVar11 = piVar14 + 1;
    } while ((int *)piVar14[1] != (int *)0x0);
  }
LAB_0c7d1b8a:
  piVar15 = (int *)FUN_0c689664(0x20);
  if ((uint *)(piVar15 + 4) == (uint *)0x0) {
    uVar20 = uStack_34 & 1;
  }
  else {
    uVar20 = 0;
    piVar15[4] = uStack_34;
    piVar15[5] = uStack_30;
    piVar15[6] = iStack_2c;
    uStack_34 = 0;
    uStack_30 = 0;
    iStack_2c = 0;
    piVar15[7] = 0;
  }
  piVar15[2] = (int)piVar14;
  *piVar15 = 0;
  piVar15[1] = 0;
  *piVar11 = (int)piVar15;
  piVar14 = piVar15;
  if (**(int **)(param_1 + 4) != 0) {
    *(int *)(param_1 + 4) = **(int **)(param_1 + 4);
    piVar14 = (int *)*piVar11;
  }
  piVar16 = *(int **)(param_1 + 8);
  bVar21 = piVar16 == piVar14;
  piVar11 = piVar15;
  if (bVar21) {
    piVar11 = (int *)0x1;
  }
  uVar9 = SUB41(piVar11,0);
  if (!bVar21) {
    uVar9 = 0;
  }
  *(undefined1 *)(piVar14 + 3) = uVar9;
  if (!bVar21) {
    do {
      piVar11 = (int *)piVar14[2];
      if ((char)piVar11[3] != '\0') break;
      piVar12 = (int *)piVar11[2];
      piVar8 = (int *)*piVar12;
      if (piVar11 == piVar8) {
        piVar8 = (int *)piVar12[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar11 != piVar14) {
            piVar14 = (int *)piVar11[1];
            iVar2 = *piVar14;
            piVar11[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar11;
              piVar12 = (int *)piVar11[2];
            }
            piVar14[2] = (int)piVar12;
            piVar16 = (int *)*piVar12;
            if (piVar11 == piVar16) {
              *piVar12 = (int)piVar14;
            }
            if (piVar11 != piVar16) {
              piVar12[1] = (int)piVar14;
            }
            *piVar14 = (int)piVar11;
            piVar11[2] = (int)piVar14;
            piVar12 = (int *)piVar14[2];
            piVar11 = piVar14;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          iVar7 = *piVar12;
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar2 = *(int *)(iVar7 + 4);
          *piVar12 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar12;
          }
          piVar14 = (int *)piVar12[2];
          *(int **)(iVar7 + 8) = piVar14;
          piVar11 = (int *)*piVar14;
          if (piVar11 == piVar12) {
            *piVar14 = iVar7;
          }
          if (piVar11 != piVar12) {
            piVar14[1] = iVar7;
          }
          *(int **)(iVar7 + 4) = piVar12;
          piVar12[2] = iVar7;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        if ((int *)*piVar11 == piVar14) {
          iVar2 = piVar14[1];
          *piVar11 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar11;
            piVar12 = (int *)piVar11[2];
          }
          piVar14[2] = (int)piVar12;
          piVar16 = (int *)*piVar12;
          if (piVar11 == piVar16) {
            *piVar12 = (int)piVar14;
          }
          if (piVar11 != piVar16) {
            piVar12[1] = (int)piVar14;
          }
          piVar14[1] = (int)piVar11;
          piVar11[2] = (int)piVar14;
          piVar12 = (int *)piVar14[2];
          piVar11 = piVar14;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar14 = (int *)piVar12[1];
        *(undefined1 *)(piVar12 + 3) = 0;
        iVar2 = *piVar14;
        piVar12[1] = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar12;
        }
        puVar3 = (undefined4 *)piVar12[2];
        piVar14[2] = (int)puVar3;
        piVar11 = (int *)*puVar3;
        if (piVar11 == piVar12) {
          *puVar3 = piVar14;
        }
        if (piVar11 != piVar12) {
          puVar3[1] = piVar14;
        }
        *piVar14 = (int)piVar12;
        piVar12[2] = (int)piVar14;
        break;
      }
      *(undefined1 *)(piVar11 + 3) = 1;
      *(bool *)(piVar12 + 3) = piVar16 == piVar12;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar14 = piVar12;
    } while (piVar16 != piVar12);
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  iVar2 = piVar15[7];
joined_r0x0c7d196e:
  if (uVar20 != 0) {
    FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
  }
  uVar13 = FUN_0c7d0fc4(iVar2,param_3);
  return uVar13;
}


