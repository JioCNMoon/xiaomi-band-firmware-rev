// FUN_0c7fd9a8 @ 0xc7fd9a8  (thumb)

uint * FUN_0c7fd9a8(undefined4 param_1)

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
  int *piVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  undefined4 *puVar16;
  uint *puVar17;
  int *piVar18;
  int *piVar19;
  undefined4 *puVar20;
  int iVar21;
  undefined4 *puVar22;
  uint uVar23;
  int *piVar24;
  int *piVar25;
  bool bVar26;
  undefined8 uVar27;
  int *piStack_9c;
  int *piStack_54;
  
  iVar1 = draw_guidance();
  piVar19 = *(int **)(iVar1 + 0x5c);
  piVar18 = *(int **)(iVar1 + 0x60);
  iVar21 = (int)piVar18 - (int)piVar19;
  if (iVar21 == 0) {
    if (piVar19 == piVar18) {
      *(undefined1 *)(iVar1 + 0x68) = 0;
      return (uint *)0x0;
    }
    piVar2 = (int *)0x0;
    piVar5 = (int *)0x0;
    piStack_54 = (int *)0x0;
    goto LAB_0c7fda2e;
  }
  if (-1 < iVar21) {
    piVar2 = (int *)FUN_0c689664(iVar21);
    piStack_54 = (int *)(iVar21 + (int)piVar2);
    piVar5 = piStack_54;
    if (piVar19 == piVar18) {
      piVar19 = *(int **)(iVar1 + 0x5c);
      piVar18 = *(int **)(iVar1 + 0x60);
      piStack_54 = piVar2;
      if (piVar18 != piVar19) goto LAB_0c7fda2e;
    }
    else {
      piVar18 = piVar2;
      if (piVar2 == (int *)0x0) goto LAB_0c7fd9fe;
      do {
        *piVar18 = *piVar19;
        iVar21 = piVar19[1];
        piVar18[1] = iVar21;
        if (iVar21 != 0) {
          piVar11 = (int *)(iVar21 + 4);
          do {
            ExclusiveAccess(piVar11);
            bVar26 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar26);
          *piVar11 = *piVar11 + 1;
        }
LAB_0c7fd9fe:
        piVar18 = piVar18 + 2;
        piVar19 = piVar19 + 2;
      } while (piVar18 != piStack_54);
      piVar19 = *(int **)(iVar1 + 0x5c);
      piVar18 = *(int **)(iVar1 + 0x60);
      if (piVar18 != piVar19) {
LAB_0c7fda2e:
        do {
          while( true ) {
            piVar11 = (int *)piVar18[-1];
            piVar18 = piVar18 + -2;
            if ((piVar11 != (int *)0x0) &&
               (iVar21 = piVar11[1], piVar11[1] = iVar21 + -1, iVar21 == 0)) break;
            if (piVar18 == piVar19) goto LAB_0c7fda64;
          }
          (**(code **)(*piVar11 + 8))(piVar11);
          FUN_0c15ca60(piVar11);
        } while (piVar18 != piVar19);
      }
LAB_0c7fda64:
      *(int **)(iVar1 + 0x60) = piVar19;
      piVar18 = piVar2;
      if (piVar2 != piStack_54) {
        do {
          piVar19 = piVar18 + 2;
          iVar21 = (**(code **)(*(int *)*piVar18 + 8))();
          if (iVar21 == 1) {
            FUN_0c7fd408(iVar1);
            iVar21 = *piVar18;
            uVar27 = app_signal(param_1,*(undefined4 *)(iVar21 + 0x1c),
                                *(undefined4 *)(iVar21 + 0x10),*(undefined4 *)(iVar21 + 0x14));
            uVar6 = (undefined4)((ulonglong)uVar27 >> 0x20);
            FUN_0c7d63f8(param_1,uVar6,(int)uVar27,uVar6);
            FUN_0c7d63f8(param_1,extraout_r1,*(undefined4 *)(iVar21 + 0x18),
                         *(undefined4 *)(iVar21 + 0x1c));
            FUN_0c7d63f8(param_1,extraout_r1_00,*(undefined4 *)(iVar21 + 0x20),
                         *(undefined4 *)(iVar21 + 0x24));
            *(undefined8 *)(iVar21 + 0x18) = 0x300000000;
            *(undefined8 *)(iVar21 + 0x20) = 0x300000000;
            widget_suntime_update(iVar1);
          }
          piVar18 = piVar19;
        } while (piStack_54 != piVar19);
        *(undefined1 *)(iVar1 + 0x68) = 0;
        if (piVar2 == (int *)0x0) {
          return (uint *)0x0;
        }
        do {
          while( true ) {
            piVar18 = (int *)piStack_54[-1];
            piStack_54 = piStack_54 + -2;
            if ((piVar18 != (int *)0x0) && (iVar1 = piVar18[1], piVar18[1] = iVar1 + -1, iVar1 == 0)
               ) break;
            if (piVar2 == piStack_54) goto LAB_0c7fdad4;
          }
          (**(code **)(*piVar18 + 8))(piVar18);
          FUN_0c15ca60(piVar18);
        } while (piVar2 != piStack_54);
        goto LAB_0c7fdad4;
      }
    }
    *(undefined1 *)(iVar1 + 0x68) = 0;
    if (piVar2 == (int *)0x0) {
      return (uint *)0x0;
    }
LAB_0c7fdad4:
    FUN_0c688864(piVar2,(int)piVar5 - (int)piVar2);
    return (uint *)0x0;
  }
  puVar3 = (uint *)heapcheck();
  piVar18 = (int *)puVar3[1];
  piVar19 = (int *)puVar3[2];
  uVar23 = (int)piVar19 - (int)piVar18;
  uVar7 = puVar3[4];
  uVar13 = puVar3[5];
  puVar12 = (uint *)(uVar13 + uVar7);
  if (piVar19 == piVar18) {
    puVar4 = puVar3;
    if (puVar12 != (uint *)0x0) goto LAB_0c7fdbda;
LAB_0c7fdbee:
    piVar2 = (int *)puVar3[3];
    if (uVar7 < 0x1000) {
      if (uVar23 < (int)piVar2 - *puVar3) {
        if (piVar19 == piVar2) {
          puVar12 = (uint *)FUN_0c689664(0x1000);
          puVar16 = (undefined4 *)puVar3[1];
          puVar4 = puVar12;
          puVar20 = puVar16;
          if (puVar16 == (undefined4 *)*puVar3) {
            puVar9 = (undefined4 *)puVar3[2];
            puVar20 = (undefined4 *)puVar3[3];
            if (puVar9 < puVar20) {
              iVar1 = ((int)puVar20 - (int)puVar9 >> 2) + 1 >> 1;
              puVar20 = puVar16 + iVar1;
              if (puVar9 != puVar16) {
                puVar4 = (uint *)func_0x0c4c7d80(puVar20,puVar16);
                puVar9 = (undefined4 *)puVar3[2];
              }
              puVar3[1] = (uint)puVar20;
              puVar3[2] = (uint)(puVar9 + iVar1);
            }
            else {
              iVar1 = (int)puVar20 - (int)puVar16 >> 2;
              uVar7 = iVar1 * 2;
              if (uVar7 == 0) {
                uVar7 = 4;
                iVar1 = 4;
              }
              else {
                if (0x3fffffff < uVar7) goto LAB_0c7fe0cc;
                iVar1 = iVar1 << 3;
                uVar7 = uVar7 + 3 & 0xfffffffc;
              }
              uVar13 = FUN_0c689664(iVar1);
              puVar16 = (undefined4 *)puVar3[1];
              puVar20 = (undefined4 *)(uVar13 + uVar7);
              puVar9 = (undefined4 *)((int)puVar20 + (puVar3[2] - (int)puVar16));
              if (puVar20 != puVar9) {
                uVar7 = (puVar3[2] - (int)puVar16) - 4;
                if ((uVar7 < 0x19) || (puVar20 == puVar16 + 1)) {
                  puVar16 = puVar16 + -1;
                  puVar10 = puVar20;
                  do {
                    puVar16 = puVar16 + 1;
                    puVar22 = puVar10 + 1;
                    *puVar10 = *puVar16;
                    puVar10 = puVar22;
                  } while (puVar9 != puVar22);
                }
                else {
                  uVar7 = (uVar7 >> 2) + 1;
                  puVar10 = puVar20;
                  puVar22 = puVar16;
                  do {
                    uVar6 = puVar22[1];
                    *puVar10 = *puVar22;
                    puVar10[1] = uVar6;
                    puVar10 = puVar10 + 2;
                    puVar22 = puVar22 + 2;
                  } while (puVar10 != puVar20 + (uVar7 & 0xfffffffe));
                  if ((int)(uVar7 * -0x80000000) < 0) {
                    puVar20[uVar7 & 0xfffffffe] = puVar16[uVar7 & 0xfffffffe];
                  }
                }
              }
              puVar4 = (uint *)*puVar3;
              uVar7 = puVar3[3];
              puVar3[2] = (uint)puVar9;
              puVar3[1] = (uint)puVar20;
              puVar3[3] = iVar1 + uVar13;
              *puVar3 = uVar13;
              if (puVar4 != (uint *)0x0) {
                puVar4 = (uint *)FUN_0c688864(puVar4,uVar7 - (int)puVar4);
                puVar20 = (undefined4 *)puVar3[1];
              }
            }
          }
          puVar20[-1] = puVar12;
          uVar7 = puVar3[1];
          piVar19 = (int *)puVar3[2];
          puVar3[1] = uVar7 - 4;
          puVar12 = *(uint **)(uVar7 - 4);
          puVar3[1] = uVar7;
          if (piVar19 != (int *)puVar3[3]) goto LAB_0c7fdc18;
          uVar13 = *puVar3;
          if (uVar7 <= uVar13) {
            iVar1 = (int)((int)piVar19 - uVar13) >> 2;
            uVar7 = iVar1 << 1;
            if (uVar7 == 0) {
              iVar1 = 4;
              uVar7 = 0;
            }
            else {
              if (0x3fffffff < uVar7) goto LAB_0c7fe0cc;
              iVar1 = iVar1 << 3;
              uVar7 = uVar7 & 0xfffffffc;
            }
            uVar13 = FUN_0c689664(iVar1);
            piVar18 = (int *)puVar3[1];
            piVar5 = (int *)(uVar13 + uVar7);
            piVar19 = (int *)(((int)puVar3[2] - (int)piVar18) + (int)piVar5);
            bVar26 = piVar5 != piVar19;
            piVar2 = (int *)puVar3[2];
            if (bVar26) {
              piVar2 = piVar5;
            }
            uVar7 = iVar1 + uVar13;
            while (bVar26) {
              if (piVar2 != (int *)0x0) {
                *piVar2 = *piVar18;
              }
              piVar2 = piVar2 + 1;
              bVar26 = piVar19 != piVar2;
              piVar18 = piVar18 + 1;
            }
            goto LAB_0c7fddd6;
          }
LAB_0c7fdf66:
          iVar1 = ((int)(uVar7 - uVar13) >> 2) + 1 >> 1;
          iVar21 = (int)piVar19 - uVar7;
          puVar17 = (uint *)(uVar7 + iVar1 * -4);
          puVar8 = puVar17;
          if (iVar21 != 0) {
            puVar4 = (uint *)func_0x0c4c7d80(puVar17,uVar7,iVar21);
            puVar17 = (uint *)(puVar3[1] + iVar1 * -4);
            puVar8 = puVar4;
          }
          piVar19 = (int *)(iVar21 + (int)puVar8);
          puVar3[1] = (uint)puVar17;
          puVar3[2] = (uint)piVar19;
LAB_0c7fdc1a:
          *piVar19 = (int)puVar12;
          piVar19 = (int *)puVar3[2];
        }
        else {
          puVar4 = (uint *)FUN_0c689664(0x1000);
          piVar19 = (int *)puVar3[2];
          puVar12 = puVar4;
          if (piVar19 == (int *)puVar3[3]) {
            uVar13 = *puVar3;
            uVar7 = puVar3[1];
            if (uVar13 < uVar7) goto LAB_0c7fdf66;
            iVar1 = (int)((int)piVar19 - uVar13) >> 2;
            uVar7 = iVar1 << 1;
            if (uVar7 == 0) {
              iVar1 = 4;
              uVar7 = 0;
            }
            else {
              if (0x3fffffff < uVar7) goto LAB_0c7fe0cc;
              iVar1 = iVar1 << 3;
              uVar7 = uVar7 & 0xfffffffc;
            }
            uVar13 = FUN_0c689664(iVar1);
            piVar18 = (int *)puVar3[1];
            piVar5 = (int *)(uVar13 + uVar7);
            piVar19 = (int *)(((int)puVar3[2] - (int)piVar18) + (int)piVar5);
            bVar26 = piVar5 != piVar19;
            piVar2 = (int *)puVar3[2];
            if (bVar26) {
              piVar2 = piVar5;
            }
            uVar7 = iVar1 + uVar13;
            while (bVar26) {
              if (piVar2 != (int *)0x0) {
                *piVar2 = *piVar18;
              }
              piVar2 = piVar2 + 1;
              bVar26 = piVar2 != piVar19;
              piVar18 = piVar18 + 1;
            }
LAB_0c7fddd6:
            puVar3[1] = (uint)piVar5;
            puVar4 = (uint *)*puVar3;
            uVar23 = puVar3[3];
            *puVar3 = uVar13;
            puVar3[2] = (uint)piVar19;
            puVar3[3] = uVar7;
            if (puVar4 == (uint *)0x0) goto LAB_0c7fdc18;
            puVar4 = (uint *)FUN_0c688864(puVar4,uVar23 - (int)puVar4);
            piVar19 = (int *)puVar3[2];
            if (piVar19 != (int *)0x0) goto LAB_0c7fdc1a;
            piVar19 = (int *)0x0;
          }
          else {
LAB_0c7fdc18:
            if (piVar19 != (int *)0x0) goto LAB_0c7fdc1a;
          }
        }
        goto LAB_0c7fdc38;
      }
      iVar1 = (int)((int)piVar2 - *puVar3) >> 2;
      uVar7 = iVar1 << 1;
      if (uVar7 == 0) {
        iVar1 = 4;
      }
      else {
        if (0x3fffffff < uVar7) goto LAB_0c7fe0cc;
        iVar1 = iVar1 << 3;
      }
      piVar5 = (int *)FUN_0c689664(iVar1);
      piStack_9c = (int *)((int)piVar5 + iVar1);
      iVar21 = FUN_0c689664(0x1000);
      piVar18 = (int *)((int)piVar5 + uVar23);
      piVar2 = piVar5;
      if (piVar18 == piStack_9c) {
        if (piVar18 <= piVar5) {
          if (0x3fffffff < (uint)(iVar1 >> 1)) {
LAB_0c7fe0cc:
            iVar1 = heapcheck();
            return (uint *)(uint)*(byte *)(iVar1 + 0x18);
          }
          piVar2 = (int *)FUN_0c689664((iVar1 >> 2) * 8);
          piStack_9c = piVar2 + (iVar1 >> 2) * 2;
          FUN_0c688864(piVar5,iVar1);
          piVar18 = (int *)((iVar1 >> 1 & 0xfffffffcU) + (int)piVar2);
          goto LAB_0c7fdcea;
        }
        piVar18 = piVar18 + -(((int)uVar23 >> 2) + 1 >> 1);
LAB_0c7fdcf0:
        piVar19 = piVar18 + 1;
        *piVar18 = iVar21;
        piVar2 = piVar5;
      }
      else {
LAB_0c7fdcea:
        piVar5 = piVar2;
        if (piVar18 != (int *)0x0) goto LAB_0c7fdcf0;
        piVar19 = (int *)0x4;
      }
      piVar25 = (int *)puVar3[1];
      piVar5 = (int *)puVar3[2];
      piVar11 = piVar2;
      if (piVar5 != piVar25) {
        do {
          piVar24 = piVar18;
          piVar11 = piVar2;
          if (piVar2 == piVar18) {
            if (piVar19 < piStack_9c) {
              iVar1 = ((int)piStack_9c - (int)piVar19 >> 2) + 1 >> 1;
              piVar24 = piVar2 + iVar1;
              if (piVar19 == piVar2) {
                piVar19 = piVar19 + iVar1;
              }
              else {
                func_0x0c4c7d80(piVar24,piVar2);
                piVar19 = piVar19 + iVar1;
              }
            }
            else {
              iVar21 = (int)piStack_9c - (int)piVar2;
              iVar1 = iVar21 >> 2;
              uVar7 = iVar1 * 2;
              if (uVar7 == 0) {
                uVar7 = 4;
                iVar1 = 4;
              }
              else {
                if (0x3fffffff < uVar7) goto LAB_0c7fe0cc;
                iVar1 = iVar1 << 3;
                uVar7 = uVar7 + 3 & 0xfffffffc;
              }
              piVar11 = (int *)FUN_0c689664(iVar1);
              iVar14 = (int)piVar19 - (int)piVar18;
              piVar24 = (int *)(uVar7 + (int)piVar11);
              piVar19 = (int *)((int)piVar24 + iVar14);
              piStack_9c = (int *)(iVar1 + (int)piVar11);
              if (piVar24 != piVar19) {
                uVar7 = iVar14 - 4;
                if ((uVar7 < 0x19) || (piVar24 == piVar18 + 1)) {
                  piVar18 = piVar18 + -1;
                  piVar25 = piVar24;
                  do {
                    piVar18 = piVar18 + 1;
                    piVar15 = piVar25 + 1;
                    *piVar25 = *piVar18;
                    piVar25 = piVar15;
                  } while (piVar19 != piVar15);
                }
                else {
                  uVar7 = (uVar7 >> 2) + 1;
                  piVar25 = piVar18;
                  piVar15 = piVar24;
                  do {
                    iVar1 = piVar25[1];
                    *piVar15 = *piVar25;
                    piVar15[1] = iVar1;
                    piVar15 = piVar15 + 2;
                    piVar25 = piVar25 + 2;
                  } while (piVar15 != piVar24 + (uVar7 & 0xfffffffe));
                  if ((uVar7 & 1) != 0) {
                    piVar24[uVar7 & 0xfffffffe] = piVar18[uVar7 & 0xfffffffe];
                  }
                }
              }
              if (piVar2 == (int *)0x0) {
                piVar25 = (int *)puVar3[1];
              }
              else {
                FUN_0c688864(piVar2,iVar21);
                piVar25 = (int *)puVar3[1];
              }
            }
          }
          piVar5 = piVar5 + -1;
          piVar18 = piVar24 + -1;
          *piVar18 = *piVar5;
          piVar2 = piVar11;
        } while (piVar5 != piVar25);
      }
      puVar4 = (uint *)*puVar3;
      uVar7 = puVar3[3];
      *puVar3 = (uint)piVar11;
      puVar3[1] = (uint)piVar18;
      puVar3[2] = (uint)piVar19;
      puVar3[3] = (uint)piStack_9c;
      if (puVar4 != (uint *)0x0) {
        puVar4 = (uint *)FUN_0c688864(puVar4,uVar7 - (int)puVar4);
        piVar18 = (int *)puVar3[1];
        piVar19 = (int *)puVar3[2];
      }
    }
    else {
      puVar3[4] = uVar7 - 0x1000;
      piVar5 = piVar18 + 1;
      iVar1 = *piVar18;
      puVar3[1] = (uint)piVar5;
      if (piVar19 == piVar2) {
        piVar18 = (int *)*puVar3;
        if (piVar5 <= piVar18) {
          iVar21 = (int)piVar19 - (int)piVar18 >> 2;
          uVar7 = iVar21 << 1;
          if (uVar7 == 0) {
            iVar21 = 4;
            uVar7 = 0;
          }
          else {
            if (0x3fffffff < uVar7) goto LAB_0c7fe0cc;
            iVar21 = iVar21 << 3;
            uVar7 = uVar7 & 0xfffffffc;
          }
          puVar4 = (uint *)FUN_0c689664(iVar21);
          piVar18 = (int *)puVar3[1];
          piVar5 = (int *)((int)puVar4 + uVar7);
          piVar19 = (int *)((puVar3[2] - (int)piVar18) + (int)piVar5);
          for (piVar2 = piVar5; piVar2 != piVar19; piVar2 = piVar2 + 1) {
            if (piVar2 != (int *)0x0) {
              *piVar2 = *piVar18;
            }
            piVar18 = piVar18 + 1;
          }
          uVar13 = *puVar3;
          puVar3[1] = (uint)piVar5;
          *puVar3 = (uint)puVar4;
          uVar7 = puVar3[3];
          puVar3[2] = (uint)piVar19;
          puVar3[3] = iVar21 + (int)puVar4;
          if (uVar13 != 0) {
            puVar4 = (uint *)FUN_0c688864(uVar13,uVar7 - uVar13);
            piVar19 = (int *)puVar3[2];
          }
          goto LAB_0c7fdc30;
        }
        iVar21 = ((int)piVar5 - (int)piVar18 >> 2) + 1 >> 1;
        iVar14 = (int)piVar19 - (int)piVar5;
        puVar8 = (uint *)(piVar5 + -iVar21);
        puVar12 = puVar8;
        if (iVar14 != 0) {
          puVar4 = (uint *)func_0x0c4c7d80(puVar8,piVar5,iVar14);
          puVar8 = (uint *)(puVar3[1] + iVar21 * -4);
          puVar12 = puVar4;
        }
        piVar19 = (int *)(iVar14 + (int)puVar12);
        puVar3[1] = (uint)puVar8;
        puVar3[2] = (uint)piVar19;
      }
      else {
LAB_0c7fdc30:
        if (piVar19 == (int *)0x0) goto LAB_0c7fdc38;
      }
      *piVar19 = iVar1;
      piVar19 = (int *)puVar3[2];
LAB_0c7fdc38:
      piVar19 = piVar19 + 1;
      piVar18 = (int *)puVar3[1];
      puVar3[2] = (uint)piVar19;
    }
    uVar13 = puVar3[5];
    if (piVar18 == piVar19) goto LAB_0c7fdbda;
    puVar12 = (uint *)(puVar3[4] + uVar13);
  }
  else {
    puVar4 = (uint *)(((int)uVar23 >> 2) * 0x1000 + -1);
    if (puVar4 == puVar12) goto LAB_0c7fdbee;
  }
  if (piVar18[(uint)puVar12 >> 0xc] + ((uint)puVar12 & 0xfff) != 0) {
    *(char *)(piVar18[(uint)puVar12 >> 0xc] + ((uint)puVar12 & 0xfff)) = (char)puVar3[6];
    uVar13 = puVar3[5];
  }
LAB_0c7fdbda:
  puVar3[5] = uVar13 + 1;
  *(undefined1 *)(puVar3 + 6) = 1;
  return puVar4;
}


