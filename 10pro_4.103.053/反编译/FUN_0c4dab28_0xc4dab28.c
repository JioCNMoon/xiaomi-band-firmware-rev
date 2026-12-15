// FUN_0c4dab28 @ 0xc4dab28  (thumb)

uint * FUN_0c4dab28(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar7;
  uint *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint *puVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  undefined4 *puVar15;
  uint *puVar16;
  int *piVar17;
  int *piVar18;
  undefined4 *puVar19;
  int iVar20;
  undefined4 *puVar21;
  int iVar22;
  uint uVar23;
  int *piVar24;
  int *piVar25;
  bool bVar26;
  undefined8 uVar27;
  int *piStack_9c;
  int *piStack_54;
  
  if (param_2 != 0) {
    return (uint *)0x0;
  }
  iVar1 = FUN_0c4c476c();
  piVar18 = *(int **)(iVar1 + 0x5c);
  piVar17 = *(int **)(iVar1 + 0x60);
  iVar20 = (int)piVar17 - (int)piVar18;
  if (iVar20 == 0) {
    if (piVar18 == piVar17) {
      *(undefined1 *)(iVar1 + 0x68) = 0;
      return (uint *)0x0;
    }
    piVar2 = (int *)0x0;
    piVar5 = (int *)0x0;
    piStack_54 = (int *)0x0;
    goto LAB_0c4dabb6;
  }
  if (-1 < iVar20) {
    piVar2 = (int *)FUN_0c9c1e5c(iVar20);
    piStack_54 = (int *)(iVar20 + (int)piVar2);
    piVar5 = piStack_54;
    if (piVar18 == piVar17) {
      piVar18 = *(int **)(iVar1 + 0x5c);
      piVar17 = *(int **)(iVar1 + 0x60);
      piStack_54 = piVar2;
      if (piVar17 != piVar18) goto LAB_0c4dabb6;
    }
    else {
      piVar17 = piVar2;
      if (piVar2 == (int *)0x0) goto LAB_0c4dab86;
      do {
        *piVar17 = *piVar18;
        iVar20 = piVar18[1];
        piVar17[1] = iVar20;
        if (iVar20 != 0) {
          piVar12 = (int *)(iVar20 + 4);
          do {
            ExclusiveAccess(piVar12);
            bVar26 = (bool)hasExclusiveAccess(piVar12);
          } while (!bVar26);
          *piVar12 = *piVar12 + 1;
        }
LAB_0c4dab86:
        piVar17 = piVar17 + 2;
        piVar18 = piVar18 + 2;
      } while (piVar17 != piStack_54);
      piVar18 = *(int **)(iVar1 + 0x5c);
      piVar17 = *(int **)(iVar1 + 0x60);
      if (piVar17 != piVar18) {
LAB_0c4dabb6:
        do {
          while( true ) {
            piVar12 = (int *)piVar17[-1];
            piVar17 = piVar17 + -2;
            if ((piVar12 != (int *)0x0) &&
               (iVar20 = piVar12[1], piVar12[1] = iVar20 + -1, iVar20 == 0)) break;
            if (piVar17 == piVar18) goto LAB_0c4dabec;
          }
          (**(code **)(*piVar12 + 8))(piVar12);
          FUN_0c9c1c5c(piVar12);
        } while (piVar17 != piVar18);
      }
LAB_0c4dabec:
      *(int **)(iVar1 + 0x60) = piVar18;
      piVar17 = piVar2;
      if (piVar2 != piStack_54) {
        do {
          piVar18 = piVar17 + 2;
          iVar20 = (**(code **)(*(int *)*piVar17 + 0x10))();
          if (iVar20 == 1) {
            iVar22 = *piVar17;
            iVar20 = FUN_0c4c0ef4(*(undefined4 *)(iVar22 + 0x10),*(undefined4 *)(iVar22 + 0x14));
            if (iVar20 == 0) {
              FUN_0c4da590(iVar1);
              uVar27 = FUN_0c4c19b0(param_1,*(undefined4 *)(iVar22 + 0x1c),
                                    *(undefined4 *)(iVar22 + 0x10),*(undefined4 *)(iVar22 + 0x14));
              uVar6 = (undefined4)((ulonglong)uVar27 >> 0x20);
              FUN_0c4c1044(param_1,uVar6,(int)uVar27,uVar6);
              FUN_0c4c1044(param_1,extraout_r1,*(undefined4 *)(iVar22 + 0x18),
                           *(undefined4 *)(iVar22 + 0x1c));
              FUN_0c4c1044(param_1,extraout_r1_00,*(undefined4 *)(iVar22 + 0x20),
                           *(undefined4 *)(iVar22 + 0x24));
              *(undefined8 *)(iVar22 + 0x18) = 0x300000000;
              *(undefined8 *)(iVar22 + 0x20) = 0x300000000;
              FUN_0c4daac8(iVar1);
            }
          }
          piVar17 = piVar18;
        } while (piStack_54 != piVar18);
        *(undefined1 *)(iVar1 + 0x68) = 0;
        if (piVar2 == (int *)0x0) {
          return (uint *)0x0;
        }
        do {
          while( true ) {
            piVar17 = (int *)piStack_54[-1];
            piStack_54 = piStack_54 + -2;
            if ((piVar17 != (int *)0x0) && (iVar1 = piVar17[1], piVar17[1] = iVar1 + -1, iVar1 == 0)
               ) break;
            if (piVar2 == piStack_54) goto LAB_0c4dac58;
          }
          (**(code **)(*piVar17 + 8))(piVar17);
          FUN_0c9c1c5c(piVar17);
        } while (piVar2 != piStack_54);
        goto LAB_0c4dac58;
      }
    }
    *(undefined1 *)(iVar1 + 0x68) = 0;
    if (piVar2 == (int *)0x0) {
      return (uint *)0x0;
    }
LAB_0c4dac58:
    FUN_0c9c1eac(piVar2,(int)piVar5 - (int)piVar2);
    return (uint *)0x0;
  }
  puVar3 = (uint *)FUN_0ca47fd4();
  piVar17 = (int *)puVar3[1];
  piVar18 = (int *)puVar3[2];
  uVar23 = (int)piVar18 - (int)piVar17;
  uVar7 = puVar3[4];
  uVar13 = puVar3[5];
  puVar11 = (uint *)(uVar13 + uVar7);
  if (piVar18 == piVar17) {
    puVar4 = puVar3;
    if (puVar11 != (uint *)0x0) goto LAB_0c4dad6a;
LAB_0c4dad7e:
    piVar2 = (int *)puVar3[3];
    if (uVar7 < 0x1000) {
      if (uVar23 < (int)piVar2 - *puVar3) {
        if (piVar18 == piVar2) {
          puVar11 = (uint *)FUN_0c9c1e5c(0x1000);
          puVar15 = (undefined4 *)puVar3[1];
          puVar4 = puVar11;
          puVar19 = puVar15;
          if (puVar15 == (undefined4 *)*puVar3) {
            puVar9 = (undefined4 *)puVar3[2];
            puVar19 = (undefined4 *)puVar3[3];
            if (puVar9 < puVar19) {
              iVar1 = ((int)puVar19 - (int)puVar9 >> 2) + 1 >> 1;
              puVar19 = puVar15 + iVar1;
              if (puVar9 != puVar15) {
                puVar4 = (uint *)func_0x0c595c58(puVar19,puVar15);
                puVar9 = (undefined4 *)puVar3[2];
              }
              puVar3[1] = (uint)puVar19;
              puVar3[2] = (uint)(puVar9 + iVar1);
            }
            else {
              iVar1 = (int)puVar19 - (int)puVar15 >> 2;
              uVar7 = iVar1 * 2;
              if (uVar7 == 0) {
                uVar7 = 4;
                iVar1 = 4;
              }
              else {
                if (0x3fffffff < uVar7) goto LAB_0c4db25c;
                iVar1 = iVar1 << 3;
                uVar7 = uVar7 + 3 & 0xfffffffc;
              }
              uVar13 = FUN_0c9c1e5c(iVar1);
              puVar15 = (undefined4 *)puVar3[1];
              puVar19 = (undefined4 *)(uVar13 + uVar7);
              puVar9 = (undefined4 *)((int)puVar19 + (puVar3[2] - (int)puVar15));
              if (puVar19 != puVar9) {
                uVar7 = (puVar3[2] - (int)puVar15) - 4;
                if ((uVar7 < 0x19) || (puVar19 == puVar15 + 1)) {
                  puVar15 = puVar15 + -1;
                  puVar10 = puVar19;
                  do {
                    puVar15 = puVar15 + 1;
                    puVar21 = puVar10 + 1;
                    *puVar10 = *puVar15;
                    puVar10 = puVar21;
                  } while (puVar9 != puVar21);
                }
                else {
                  uVar7 = (uVar7 >> 2) + 1;
                  puVar10 = puVar19;
                  puVar21 = puVar15;
                  do {
                    uVar6 = puVar21[1];
                    *puVar10 = *puVar21;
                    puVar10[1] = uVar6;
                    puVar10 = puVar10 + 2;
                    puVar21 = puVar21 + 2;
                  } while (puVar10 != puVar19 + (uVar7 & 0xfffffffe));
                  if ((int)(uVar7 * -0x80000000) < 0) {
                    puVar19[uVar7 & 0xfffffffe] = puVar15[uVar7 & 0xfffffffe];
                  }
                }
              }
              puVar4 = (uint *)*puVar3;
              uVar7 = puVar3[3];
              puVar3[2] = (uint)puVar9;
              puVar3[1] = (uint)puVar19;
              puVar3[3] = iVar1 + uVar13;
              *puVar3 = uVar13;
              if (puVar4 != (uint *)0x0) {
                puVar4 = (uint *)FUN_0c9c1eac(puVar4,uVar7 - (int)puVar4);
                puVar19 = (undefined4 *)puVar3[1];
              }
            }
          }
          puVar19[-1] = puVar11;
          uVar7 = puVar3[1];
          piVar18 = (int *)puVar3[2];
          puVar3[1] = uVar7 - 4;
          puVar11 = *(uint **)(uVar7 - 4);
          puVar3[1] = uVar7;
          if (piVar18 != (int *)puVar3[3]) goto LAB_0c4dada8;
          uVar13 = *puVar3;
          if (uVar7 <= uVar13) {
            iVar1 = (int)((int)piVar18 - uVar13) >> 2;
            uVar7 = iVar1 << 1;
            if (uVar7 == 0) {
              iVar1 = 4;
              uVar7 = 0;
            }
            else {
              if (0x3fffffff < uVar7) goto LAB_0c4db25c;
              iVar1 = iVar1 << 3;
              uVar7 = uVar7 & 0xfffffffc;
            }
            uVar13 = FUN_0c9c1e5c(iVar1);
            piVar17 = (int *)puVar3[1];
            piVar5 = (int *)(uVar13 + uVar7);
            piVar18 = (int *)(((int)puVar3[2] - (int)piVar17) + (int)piVar5);
            bVar26 = piVar5 != piVar18;
            piVar2 = (int *)puVar3[2];
            if (bVar26) {
              piVar2 = piVar5;
            }
            uVar7 = iVar1 + uVar13;
            while (bVar26) {
              if (piVar2 != (int *)0x0) {
                *piVar2 = *piVar17;
              }
              piVar2 = piVar2 + 1;
              bVar26 = piVar18 != piVar2;
              piVar17 = piVar17 + 1;
            }
            goto LAB_0c4daf66;
          }
LAB_0c4db0f6:
          iVar1 = ((int)(uVar7 - uVar13) >> 2) + 1 >> 1;
          iVar20 = (int)piVar18 - uVar7;
          puVar16 = (uint *)(uVar7 + iVar1 * -4);
          puVar8 = puVar16;
          if (iVar20 != 0) {
            puVar4 = (uint *)func_0x0c595c58(puVar16,uVar7,iVar20);
            puVar16 = (uint *)(puVar3[1] + iVar1 * -4);
            puVar8 = puVar4;
          }
          piVar18 = (int *)(iVar20 + (int)puVar8);
          puVar3[1] = (uint)puVar16;
          puVar3[2] = (uint)piVar18;
LAB_0c4dadaa:
          *piVar18 = (int)puVar11;
          piVar18 = (int *)puVar3[2];
        }
        else {
          puVar4 = (uint *)FUN_0c9c1e5c(0x1000);
          piVar18 = (int *)puVar3[2];
          puVar11 = puVar4;
          if (piVar18 == (int *)puVar3[3]) {
            uVar13 = *puVar3;
            uVar7 = puVar3[1];
            if (uVar13 < uVar7) goto LAB_0c4db0f6;
            iVar1 = (int)((int)piVar18 - uVar13) >> 2;
            uVar7 = iVar1 << 1;
            if (uVar7 == 0) {
              iVar1 = 4;
              uVar7 = 0;
            }
            else {
              if (0x3fffffff < uVar7) goto LAB_0c4db25c;
              iVar1 = iVar1 << 3;
              uVar7 = uVar7 & 0xfffffffc;
            }
            uVar13 = FUN_0c9c1e5c(iVar1);
            piVar17 = (int *)puVar3[1];
            piVar5 = (int *)(uVar13 + uVar7);
            piVar18 = (int *)(((int)puVar3[2] - (int)piVar17) + (int)piVar5);
            bVar26 = piVar5 != piVar18;
            piVar2 = (int *)puVar3[2];
            if (bVar26) {
              piVar2 = piVar5;
            }
            uVar7 = iVar1 + uVar13;
            while (bVar26) {
              if (piVar2 != (int *)0x0) {
                *piVar2 = *piVar17;
              }
              piVar2 = piVar2 + 1;
              bVar26 = piVar2 != piVar18;
              piVar17 = piVar17 + 1;
            }
LAB_0c4daf66:
            puVar3[1] = (uint)piVar5;
            puVar4 = (uint *)*puVar3;
            uVar23 = puVar3[3];
            *puVar3 = uVar13;
            puVar3[2] = (uint)piVar18;
            puVar3[3] = uVar7;
            if (puVar4 == (uint *)0x0) goto LAB_0c4dada8;
            puVar4 = (uint *)FUN_0c9c1eac(puVar4,uVar23 - (int)puVar4);
            piVar18 = (int *)puVar3[2];
            if (piVar18 != (int *)0x0) goto LAB_0c4dadaa;
            piVar18 = (int *)0x0;
          }
          else {
LAB_0c4dada8:
            if (piVar18 != (int *)0x0) goto LAB_0c4dadaa;
          }
        }
        goto LAB_0c4dadc8;
      }
      iVar1 = (int)((int)piVar2 - *puVar3) >> 2;
      uVar7 = iVar1 << 1;
      if (uVar7 == 0) {
        iVar1 = 4;
      }
      else {
        if (0x3fffffff < uVar7) goto LAB_0c4db25c;
        iVar1 = iVar1 << 3;
      }
      piVar5 = (int *)FUN_0c9c1e5c(iVar1);
      piStack_9c = (int *)((int)piVar5 + iVar1);
      iVar20 = FUN_0c9c1e5c(0x1000);
      piVar17 = (int *)((int)piVar5 + uVar23);
      piVar2 = piVar5;
      if (piVar17 == piStack_9c) {
        if (piVar17 <= piVar5) {
          if (0x3fffffff < (uint)(iVar1 >> 1)) {
LAB_0c4db25c:
            iVar1 = FUN_0ca47fd4();
            return (uint *)(uint)*(byte *)(iVar1 + 0x18);
          }
          piVar2 = (int *)FUN_0c9c1e5c((iVar1 >> 2) * 8);
          piStack_9c = piVar2 + (iVar1 >> 2) * 2;
          FUN_0c9c1eac(piVar5,iVar1);
          piVar17 = (int *)((iVar1 >> 1 & 0xfffffffcU) + (int)piVar2);
          goto LAB_0c4dae7a;
        }
        piVar17 = piVar17 + -(((int)uVar23 >> 2) + 1 >> 1);
LAB_0c4dae80:
        piVar18 = piVar17 + 1;
        *piVar17 = iVar20;
        piVar2 = piVar5;
      }
      else {
LAB_0c4dae7a:
        piVar5 = piVar2;
        if (piVar17 != (int *)0x0) goto LAB_0c4dae80;
        piVar18 = (int *)0x4;
      }
      piVar25 = (int *)puVar3[1];
      piVar5 = (int *)puVar3[2];
      piVar12 = piVar2;
      if (piVar5 != piVar25) {
        do {
          piVar24 = piVar17;
          piVar12 = piVar2;
          if (piVar2 == piVar17) {
            if (piVar18 < piStack_9c) {
              iVar1 = ((int)piStack_9c - (int)piVar18 >> 2) + 1 >> 1;
              piVar24 = piVar2 + iVar1;
              if (piVar18 == piVar2) {
                piVar18 = piVar18 + iVar1;
              }
              else {
                func_0x0c595c58(piVar24,piVar2);
                piVar18 = piVar18 + iVar1;
              }
            }
            else {
              iVar20 = (int)piStack_9c - (int)piVar2;
              iVar1 = iVar20 >> 2;
              uVar7 = iVar1 * 2;
              if (uVar7 == 0) {
                uVar7 = 4;
                iVar1 = 4;
              }
              else {
                if (0x3fffffff < uVar7) goto LAB_0c4db25c;
                iVar1 = iVar1 << 3;
                uVar7 = uVar7 + 3 & 0xfffffffc;
              }
              piVar12 = (int *)FUN_0c9c1e5c(iVar1);
              iVar22 = (int)piVar18 - (int)piVar17;
              piVar24 = (int *)(uVar7 + (int)piVar12);
              piVar18 = (int *)((int)piVar24 + iVar22);
              piStack_9c = (int *)(iVar1 + (int)piVar12);
              if (piVar24 != piVar18) {
                uVar7 = iVar22 - 4;
                if ((uVar7 < 0x19) || (piVar24 == piVar17 + 1)) {
                  piVar17 = piVar17 + -1;
                  piVar25 = piVar24;
                  do {
                    piVar17 = piVar17 + 1;
                    piVar14 = piVar25 + 1;
                    *piVar25 = *piVar17;
                    piVar25 = piVar14;
                  } while (piVar18 != piVar14);
                }
                else {
                  uVar7 = (uVar7 >> 2) + 1;
                  piVar25 = piVar17;
                  piVar14 = piVar24;
                  do {
                    iVar1 = piVar25[1];
                    *piVar14 = *piVar25;
                    piVar14[1] = iVar1;
                    piVar14 = piVar14 + 2;
                    piVar25 = piVar25 + 2;
                  } while (piVar14 != piVar24 + (uVar7 & 0xfffffffe));
                  if ((uVar7 & 1) != 0) {
                    piVar24[uVar7 & 0xfffffffe] = piVar17[uVar7 & 0xfffffffe];
                  }
                }
              }
              if (piVar2 == (int *)0x0) {
                piVar25 = (int *)puVar3[1];
              }
              else {
                FUN_0c9c1eac(piVar2,iVar20);
                piVar25 = (int *)puVar3[1];
              }
            }
          }
          piVar5 = piVar5 + -1;
          piVar17 = piVar24 + -1;
          *piVar17 = *piVar5;
          piVar2 = piVar12;
        } while (piVar5 != piVar25);
      }
      puVar4 = (uint *)*puVar3;
      uVar7 = puVar3[3];
      *puVar3 = (uint)piVar12;
      puVar3[1] = (uint)piVar17;
      puVar3[2] = (uint)piVar18;
      puVar3[3] = (uint)piStack_9c;
      if (puVar4 != (uint *)0x0) {
        puVar4 = (uint *)FUN_0c9c1eac(puVar4,uVar7 - (int)puVar4);
        piVar17 = (int *)puVar3[1];
        piVar18 = (int *)puVar3[2];
      }
    }
    else {
      puVar3[4] = uVar7 - 0x1000;
      piVar5 = piVar17 + 1;
      iVar1 = *piVar17;
      puVar3[1] = (uint)piVar5;
      if (piVar18 == piVar2) {
        piVar17 = (int *)*puVar3;
        if (piVar5 <= piVar17) {
          iVar20 = (int)piVar18 - (int)piVar17 >> 2;
          uVar7 = iVar20 << 1;
          if (uVar7 == 0) {
            iVar20 = 4;
            uVar7 = 0;
          }
          else {
            if (0x3fffffff < uVar7) goto LAB_0c4db25c;
            iVar20 = iVar20 << 3;
            uVar7 = uVar7 & 0xfffffffc;
          }
          puVar4 = (uint *)FUN_0c9c1e5c(iVar20);
          piVar17 = (int *)puVar3[1];
          piVar5 = (int *)((int)puVar4 + uVar7);
          piVar18 = (int *)((puVar3[2] - (int)piVar17) + (int)piVar5);
          for (piVar2 = piVar5; piVar2 != piVar18; piVar2 = piVar2 + 1) {
            if (piVar2 != (int *)0x0) {
              *piVar2 = *piVar17;
            }
            piVar17 = piVar17 + 1;
          }
          uVar13 = *puVar3;
          puVar3[1] = (uint)piVar5;
          *puVar3 = (uint)puVar4;
          uVar7 = puVar3[3];
          puVar3[2] = (uint)piVar18;
          puVar3[3] = iVar20 + (int)puVar4;
          if (uVar13 != 0) {
            puVar4 = (uint *)FUN_0c9c1eac(uVar13,uVar7 - uVar13);
            piVar18 = (int *)puVar3[2];
          }
          goto LAB_0c4dadc0;
        }
        iVar20 = ((int)piVar5 - (int)piVar17 >> 2) + 1 >> 1;
        iVar22 = (int)piVar18 - (int)piVar5;
        puVar8 = (uint *)(piVar5 + -iVar20);
        puVar11 = puVar8;
        if (iVar22 != 0) {
          puVar4 = (uint *)func_0x0c595c58(puVar8,piVar5,iVar22);
          puVar8 = (uint *)(puVar3[1] + iVar20 * -4);
          puVar11 = puVar4;
        }
        piVar18 = (int *)(iVar22 + (int)puVar11);
        puVar3[1] = (uint)puVar8;
        puVar3[2] = (uint)piVar18;
      }
      else {
LAB_0c4dadc0:
        if (piVar18 == (int *)0x0) goto LAB_0c4dadc8;
      }
      *piVar18 = iVar1;
      piVar18 = (int *)puVar3[2];
LAB_0c4dadc8:
      piVar18 = piVar18 + 1;
      piVar17 = (int *)puVar3[1];
      puVar3[2] = (uint)piVar18;
    }
    uVar13 = puVar3[5];
    if (piVar17 == piVar18) goto LAB_0c4dad6a;
    puVar11 = (uint *)(puVar3[4] + uVar13);
  }
  else {
    puVar4 = (uint *)(((int)uVar23 >> 2) * 0x1000 + -1);
    if (puVar4 == puVar11) goto LAB_0c4dad7e;
  }
  if (piVar17[(uint)puVar11 >> 0xc] + ((uint)puVar11 & 0xfff) != 0) {
    *(char *)(piVar17[(uint)puVar11 >> 0xc] + ((uint)puVar11 & 0xfff)) = (char)puVar3[6];
    uVar13 = puVar3[5];
  }
LAB_0c4dad6a:
  puVar3[5] = uVar13 + 1;
  *(undefined1 *)(puVar3 + 6) = 1;
  return puVar4;
}


