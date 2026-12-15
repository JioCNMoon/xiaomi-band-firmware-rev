// FUN_0c3adf20 @ 0xc3adf20  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3adf20(int param_1)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar1;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  int *piVar2;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  int extraout_r1_08;
  int *piVar3;
  int *piVar4;
  int iVar5;
  code *pcVar6;
  undefined4 unaff_r4;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  undefined4 unaff_r5;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 uVar15;
  int *piVar16;
  undefined4 unaff_r9;
  char cVar17;
  undefined4 unaff_r10;
  int *piVar18;
  undefined4 unaff_r11;
  int *piVar19;
  undefined4 in_lr;
  bool bVar20;
  undefined8 uVar21;
  
  if (*(char *)(param_1 + 0x13) < '\0') {
    return;
  }
  iVar7 = *(int *)(param_1 + 0x1c);
  iVar12 = *(int *)(param_1 + 0x84);
  uVar15 = *(undefined4 *)(param_1 + 0x80);
  uVar21 = FUN_0c3a00f0(*(undefined4 *)(*(int *)(iVar7 + 0xc) + 0x14));
  iVar5 = (int)((ulonglong)uVar21 >> 0x20);
  uVar1 = (undefined4)uVar21;
  if (iVar12 != 3) {
    FUN_0c21a464(uVar15,iVar12,0);
    iVar12 = *(int *)(param_1 + 0x1c);
    if (iVar12 == 0) {
      FUN_0c3a9ae0(3,0x2cc0ca20,0x2cc0ca48,0xa3);
      iVar5 = extraout_r1_08;
    }
    else {
      iVar14 = *(int *)(iVar12 + 0x44);
      iVar5 = iVar14 + -8;
      if (iVar12 + 0x40 != iVar14) {
        iVar14 = *(int *)(iVar14 + 4);
        do {
          if (iVar5 == param_1 + 0x80) {
            iVar5 = *(int *)(param_1 + 0x88);
            *(undefined4 *)(param_1 + 0x80) = 0;
            *(undefined4 *)(param_1 + 0x84) = 3;
            **(int **)(param_1 + 0x8c) = iVar5;
            *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(param_1 + 0x8c);
            *(undefined4 *)(param_1 + 0x88) = 0;
            *(undefined4 *)(param_1 + 0x8c) = 0;
            *(int *)(iVar12 + 0x48) = *(int *)(iVar12 + 0x48) + -1;
            break;
          }
          iVar5 = iVar14 + -8;
          bVar20 = iVar12 + 0x40 != iVar14;
          iVar14 = *(int *)(iVar14 + 4);
        } while (bVar20);
      }
    }
  }
  piVar16 = *(int **)(param_1 + 0x78);
  uVar13 = *(uint *)(param_1 + 0x7c);
  if ((uVar13 != 3) && (0xfffffff4 < uVar13)) {
    FUN_0c271450(uVar1,iVar5,piVar16,uVar13);
    iVar5 = *piVar16;
    *piVar16 = iVar5 + -1;
    if (iVar5 + -1 < 1) {
      FUN_0c217620(uVar1,extraout_r1_07,piVar16,uVar13);
    }
  }
  iVar5 = *(int *)(*(int *)(iVar7 + 8) + 0x10);
  if ((iVar5 != 0) && (pcVar6 = *(code **)(iVar5 + 0xc), pcVar6 != (code *)0x0)) {
    (*pcVar6)(uVar1,param_1);
  }
  FUN_0c3a7a54(param_1 + 0x34);
  piVar10 = *(int **)(param_1 + 0x4c);
  uVar1 = extraout_r1;
joined_r0x0c3adbb6:
  if (piVar10 != (int *)(param_1 + 0x50)) {
    piVar16 = piVar10 + 4;
    uVar21 = FUN_0c3a00f0(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c) + 0xc) + 0x14));
    uVar1 = (undefined4)uVar21;
    puVar8 = (undefined4 *)piVar10[5];
    piVar18 = (int *)*puVar8;
    uVar13 = puVar8[1];
    if (uVar13 < 0xfffffff5) {
LAB_0c3adbd8:
      FUN_0c9c1eac(puVar8,0x10);
      uVar1 = extraout_r1_00;
    }
    else {
      FUN_0c271450(uVar1,(int)((ulonglong)uVar21 >> 0x20),piVar18,uVar13);
      iVar5 = *piVar18;
      *piVar18 = iVar5 + -1;
      if (iVar5 + -1 < 1) {
        FUN_0c217620(uVar1,uVar1,piVar18,uVar13);
        uVar1 = extraout_r1_06;
      }
      puVar8 = (undefined4 *)piVar10[5];
      if (puVar8 != (undefined4 *)0x0) goto LAB_0c3adbd8;
    }
    piVar18 = (int *)piVar10[1];
    if ((int *)piVar10[1] == (int *)0x0) {
      do {
        piVar18 = (int *)piVar10[2];
        bVar20 = piVar10 == (int *)*piVar18;
        piVar10 = piVar18;
        if (bVar20) break;
        piVar10 = (int *)piVar18[2];
      } while (piVar18 != (int *)*piVar10);
    }
    else {
      do {
        piVar10 = piVar18;
        piVar18 = (int *)*piVar10;
      } while (piVar18 != (int *)0x0);
    }
    goto joined_r0x0c3adbb6;
  }
  puVar8 = *(undefined4 **)(param_1 + 0x50);
  if (puVar8 != (undefined4 *)0x0) {
    puVar9 = (undefined4 *)*puVar8;
    if (puVar9 != (undefined4 *)0x0) {
      piVar16 = (int *)*puVar9;
      if (piVar16 != (int *)0x0) {
        if (*piVar16 != 0) {
          FUN_0c3a9bd8();
        }
        if (piVar16[1] != 0) {
          FUN_0c3a9bd8();
        }
        FUN_0c9c1eac(piVar16,0x18);
      }
      piVar16 = (int *)puVar9[1];
      if (piVar16 != (int *)0x0) {
        if (*piVar16 != 0) {
          FUN_0c3a9bd8();
        }
        if (piVar16[1] != 0) {
          FUN_0c3a9bd8();
        }
        FUN_0c9c1eac(piVar16,0x18);
      }
      FUN_0c9c1eac(puVar9,0x18);
    }
    puVar9 = (undefined4 *)puVar8[1];
    if (puVar9 != (undefined4 *)0x0) {
      piVar16 = (int *)*puVar9;
      if (piVar16 != (int *)0x0) {
        if (*piVar16 != 0) {
          FUN_0c3a9bd8();
        }
        if (piVar16[1] != 0) {
          FUN_0c3a9bd8();
        }
        FUN_0c9c1eac(piVar16,0x18);
      }
      piVar16 = (int *)puVar9[1];
      if (piVar16 != (int *)0x0) {
        if (*piVar16 != 0) {
          FUN_0c3a9bd8();
        }
        if (piVar16[1] != 0) {
          FUN_0c3a9bd8();
        }
        FUN_0c9c1eac(piVar16,0x18);
      }
      FUN_0c9c1eac(puVar9,0x18);
    }
    FUN_0c9c1eac(puVar8,0x18);
    uVar1 = extraout_r1_01;
  }
  piVar10 = *(int **)(param_1 + 0x5c);
  piVar18 = (int *)(param_1 + 0x60);
  if (piVar10 != piVar18) {
    piVar16 = piVar18;
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(int **)(param_1 + 0x4c) = (int *)(param_1 + 0x50);
  if (piVar10 != piVar18) {
    do {
      if (*(code **)(param_1 + 0x68) != (code *)0x0) {
        (**(code **)(param_1 + 0x68))(*(undefined4 *)(param_1 + 0x6c),piVar10[4],1);
        uVar1 = extraout_r1_02;
      }
      puVar8 = (undefined4 *)piVar10[5];
      if (puVar8 != (undefined4 *)0x0) {
        piVar18 = (int *)puVar8[3];
        piVar2 = puVar8 + 2;
joined_r0x0c3adcf6:
        if (piVar18 != piVar2) {
          do {
            piVar11 = (int *)piVar18[2];
            uVar13 = piVar18[3];
            uVar15 = *puVar8;
            if (0xfffffff4 < uVar13) {
              FUN_0c271450(uVar15,uVar1,piVar11,uVar13);
              iVar5 = *piVar11;
              *piVar11 = iVar5 + -1;
              uVar1 = extraout_r1_03;
              if (iVar5 + -1 < 1) goto code_r0x0c3add2c;
            }
            piVar18 = (int *)piVar18[1];
            if (piVar2 == piVar18) break;
          } while( true );
        }
        if (puVar8[4] != 0) {
          piVar18 = (int *)puVar8[3];
          piVar11 = *(int **)(puVar8[2] + 4);
          *(int **)(*piVar18 + 4) = piVar11;
          *piVar11 = *piVar18;
          puVar8[4] = 0;
          if (piVar2 != piVar18) {
            do {
              piVar11 = (int *)piVar18[1];
              FUN_0c9c1eac(piVar18,0x10);
              piVar18 = piVar11;
            } while (piVar2 != piVar11);
            if (puVar8[4] != 0) {
              piVar18 = (int *)puVar8[3];
              piVar2 = *(int **)(puVar8[2] + 4);
              *(int **)(*piVar18 + 4) = piVar2;
              *piVar2 = *piVar18;
              puVar8[4] = 0;
              while (piVar11 != piVar18) {
                piVar2 = (int *)piVar18[1];
                FUN_0c9c1eac(piVar18,0x10);
                piVar18 = piVar2;
              }
            }
          }
        }
        FUN_0c9c1eac(puVar8,0x14);
        uVar1 = extraout_r1_05;
      }
      piVar18 = (int *)piVar10[1];
      if ((int *)piVar10[1] == (int *)0x0) {
        do {
          piVar18 = (int *)piVar10[2];
          bVar20 = piVar10 == (int *)*piVar18;
          piVar10 = piVar18;
          if (bVar20) break;
          piVar10 = (int *)piVar18[2];
        } while (piVar18 != (int *)*piVar10);
      }
      else {
        do {
          piVar10 = piVar18;
          piVar18 = (int *)*piVar10;
        } while (piVar18 != (int *)0x0);
      }
      piVar18 = piVar16;
    } while (piVar16 != piVar10);
  }
  puVar8 = *(undefined4 **)(param_1 + 0x60);
  if (puVar8 != (undefined4 *)0x0) {
    piVar16 = (int *)*puVar8;
    if (piVar16 != (int *)0x0) {
      if (*piVar16 != 0) {
        FUN_0c3a9d6c();
      }
      if (piVar16[1] != 0) {
        FUN_0c3a9d6c();
      }
      FUN_0c9c1eac(piVar16,0x18);
    }
    piVar16 = (int *)puVar8[1];
    if (piVar16 != (int *)0x0) {
      if (*piVar16 != 0) {
        FUN_0c3a9d6c();
      }
      if (piVar16[1] != 0) {
        FUN_0c3a9d6c();
      }
      FUN_0c9c1eac(piVar16,0x18);
    }
    FUN_0c9c1eac(puVar8,0x18);
  }
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(int **)(param_1 + 0x5c) = piVar18;
  uVar13 = *(byte *)(param_1 + 0x13) | 0x80;
  *(char *)(param_1 + 0x13) = (char)uVar13;
  iVar5 = *(int *)(*(int *)(param_1 + 0x1c) + 0xc);
  if (iVar5 == 0) {
    uVar13 = 0x6e;
    FUN_0c3a1730(3,0x2cc0a8e4,0x2cc1827c,0x6e,_FUN_0c3a1844,_FUN_0c3a1840,0x2cd054b0,0x2cc0b4e8);
  }
  piVar16 = *(int **)(iVar5 + 0x8c);
joined_r0x0c3a5082:
  do {
    if (piVar16 == (int *)(iVar5 + 0x90)) {
      return;
    }
    piVar10 = (int *)piVar16[4];
    if (param_1 == *piVar10) {
      FUN_0c3a4b58(piVar10);
      FUN_0c9c1eac(piVar10,0x48);
      piVar10 = (int *)piVar16[1];
      piVar18 = piVar16;
      if ((int *)piVar16[1] == (int *)0x0) {
        do {
          piVar2 = (int *)piVar18[2];
          bVar20 = piVar18 != (int *)*piVar2;
          piVar18 = piVar2;
        } while (bVar20);
      }
      else {
        do {
          piVar2 = piVar10;
          piVar10 = (int *)*piVar2;
        } while ((int *)*piVar2 != (int *)0x0);
      }
      piVar10 = *(int **)(iVar5 + 0x90);
      if (*(int **)(iVar5 + 0x8c) == piVar16) {
        *(int **)(iVar5 + 0x8c) = piVar2;
      }
      *(int *)(iVar5 + 0x94) = *(int *)(iVar5 + 0x94) + -1;
      piVar11 = (int *)*piVar16;
      piVar18 = piVar16;
      if (piVar11 == (int *)0x0) {
LAB_0c3a5108:
        piVar11 = (int *)piVar18[1];
        if (piVar11 != (int *)0x0) goto LAB_0c3a510c;
      }
      else {
        piVar3 = (int *)piVar16[1];
        if ((int *)piVar16[1] != (int *)0x0) {
          do {
            piVar18 = piVar3;
            piVar3 = (int *)*piVar18;
          } while (piVar3 != (int *)0x0);
          goto LAB_0c3a5108;
        }
LAB_0c3a510c:
        piVar11[2] = piVar18[2];
      }
      piVar3 = (int *)piVar18[2];
      if (piVar18 == (int *)*piVar3) {
        *piVar3 = (int)piVar11;
        if (piVar18 == piVar10) {
          piVar19 = (int *)0x0;
          piVar10 = piVar11;
        }
        else {
          piVar3 = (int *)piVar18[2];
          piVar19 = (int *)piVar3[1];
        }
      }
      else {
        piVar3[1] = (int)piVar11;
        piVar3 = (int *)piVar18[2];
        piVar19 = (int *)*piVar3;
      }
      iVar7 = piVar18[3];
      if (piVar18 == piVar16) {
LAB_0c3a514e:
        if (((char)iVar7 != '\0') && (piVar10 != (int *)0x0)) {
          piVar18 = piVar10;
          if (piVar11 != (int *)0x0) goto LAB_0c3a515c;
LAB_0c3a517e:
          puVar8 = (undefined4 *)piVar19[2];
          cVar17 = (char)piVar19[3];
          piVar10 = piVar18;
          if (piVar19 == (int *)*puVar8) goto LAB_0c3a5234;
          while( true ) {
            if (cVar17 == '\0') {
              *(undefined1 *)(piVar19 + 3) = 1;
              *(undefined1 *)(puVar8 + 3) = 0;
              iVar12 = piVar19[2];
              piVar18 = *(int **)(iVar12 + 4);
              iVar7 = *piVar18;
              *(int *)(iVar12 + 4) = iVar7;
              if (iVar7 != 0) {
                *(int *)(iVar7 + 8) = iVar12;
              }
              piVar3 = *(int **)(iVar12 + 8);
              piVar18[2] = (int)piVar3;
              if (iVar12 == *piVar3) {
                *piVar3 = (int)piVar18;
              }
              else {
                piVar3[1] = (int)piVar18;
              }
              *piVar18 = iVar12;
              *(int **)(iVar12 + 8) = piVar18;
              if ((int *)*piVar19 == piVar10) {
                piVar10 = piVar19;
              }
              piVar19 = (int *)((int *)*piVar19)[1];
            }
            iVar7 = *piVar19;
            if ((iVar7 != 0) && (*(char *)(iVar7 + 0xc) == '\0')) break;
            iVar12 = piVar19[1];
            if ((iVar12 != 0) && (*(char *)(iVar12 + 0xc) == '\0')) {
LAB_0c3a52f8:
              piVar10 = piVar19;
              if (*(char *)(iVar12 + 0xc) != '\0') goto LAB_0c3a52fc;
              goto LAB_0c3a5332;
            }
            piVar18 = (int *)piVar19[2];
            *(char *)(piVar19 + 3) = (char)piVar11;
            if ((piVar18 == piVar10) || ((char)piVar18[3] == '\0')) {
LAB_0c3a52c0:
              piVar3 = (int *)0x1;
              *(undefined1 *)(piVar18 + 3) = 1;
              goto LAB_0c3a5160;
            }
            while( true ) {
              piVar3 = piVar18 + 2;
              piVar19 = *(int **)*piVar3;
              bVar20 = piVar18 != piVar19;
              piVar18 = piVar10;
              if (bVar20) goto LAB_0c3a517e;
              piVar19 = (int *)((undefined4 *)*piVar3)[1];
              puVar8 = (undefined4 *)piVar19[2];
              cVar17 = (char)piVar19[3];
              if (piVar19 != (int *)*puVar8) break;
LAB_0c3a5234:
              if (cVar17 == '\0') {
                *(undefined1 *)(piVar19 + 3) = 1;
                *(undefined1 *)(puVar8 + 3) = 0;
                piVar18 = (int *)piVar19[2];
                iVar12 = *piVar18;
                iVar7 = *(int *)(iVar12 + 4);
                *piVar18 = iVar7;
                if (iVar7 != 0) {
                  *(int **)(iVar7 + 8) = piVar18;
                }
                piVar4 = (int *)piVar18[2];
                *(int **)(iVar12 + 8) = piVar4;
                piVar3 = (int *)*piVar4;
                if (piVar18 == piVar3) {
                  *piVar4 = iVar12;
                }
                if (piVar18 != piVar3) {
                  piVar4[1] = iVar12;
                }
                *(int **)(iVar12 + 4) = piVar18;
                piVar18[2] = iVar12;
                if (piVar10 == (int *)piVar19[1]) {
                  piVar10 = piVar19;
                }
                piVar19 = *(int **)piVar19[1];
              }
              iVar7 = *piVar19;
              if ((iVar7 != 0) && (*(char *)(iVar7 + 0xc) == '\0')) {
LAB_0c3a53a2:
                *(undefined1 *)(piVar19 + 3) = *(undefined1 *)(piVar19[2] + 0xc);
                *(undefined1 *)(piVar19[2] + 0xc) = 1;
                *(undefined1 *)(*piVar19 + 0xc) = 1;
                piVar18 = (int *)piVar19[2];
                iVar7 = *piVar18;
                iVar12 = *(int *)(iVar7 + 4);
                *piVar18 = iVar12;
                if (iVar12 != 0) {
                  *(int **)(iVar12 + 8) = piVar18;
                }
                piVar10 = (int *)piVar18[2];
                *(int **)(iVar7 + 8) = piVar10;
                piVar3 = (int *)*piVar10;
                if (piVar18 == piVar3) {
                  *piVar10 = iVar7;
                }
                if (piVar18 != piVar3) {
                  piVar10[1] = iVar7;
                }
                *(int **)(iVar7 + 4) = piVar18;
                piVar18[2] = iVar7;
                goto LAB_0c3a5160;
              }
              iVar12 = piVar19[1];
              if ((iVar12 != 0) && (*(char *)(iVar12 + 0xc) == '\0')) {
                if ((iVar7 == 0) || (*(char *)(iVar7 + 0xc) != '\0')) {
                  *(undefined1 *)(iVar12 + 0xc) = 1;
                  piVar10 = (int *)piVar19[1];
                  *(undefined1 *)(piVar19 + 3) = 0;
                  iVar7 = *piVar10;
                  piVar19[1] = iVar7;
                  if (iVar7 != 0) {
                    *(int **)(iVar7 + 8) = piVar19;
                  }
                  puVar8 = (undefined4 *)piVar19[2];
                  piVar10[2] = (int)puVar8;
                  piVar18 = (int *)*puVar8;
                  if (piVar19 == piVar18) {
                    *puVar8 = piVar10;
                  }
                  if (piVar19 != piVar18) {
                    puVar8[1] = piVar10;
                  }
                  *piVar10 = (int)piVar19;
                  piVar19[2] = (int)piVar10;
                  piVar19 = piVar10;
                }
                goto LAB_0c3a53a2;
              }
              piVar18 = (int *)piVar19[2];
              *(char *)(piVar19 + 3) = (char)piVar11;
              if (((char)piVar18[3] == '\0') || (piVar18 == piVar10)) goto LAB_0c3a52c0;
            }
          }
          iVar12 = piVar19[1];
          if (iVar12 != 0) goto LAB_0c3a52f8;
LAB_0c3a52fc:
          *(undefined1 *)(iVar7 + 0xc) = 1;
          piVar10 = (int *)*piVar19;
          *(undefined1 *)(piVar19 + 3) = 0;
          iVar7 = piVar10[1];
          *piVar19 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar19;
          }
          puVar8 = (undefined4 *)piVar19[2];
          piVar10[2] = (int)puVar8;
          piVar18 = (int *)*puVar8;
          if (piVar19 == piVar18) {
            *puVar8 = piVar10;
          }
          if (piVar19 != piVar18) {
            puVar8[1] = piVar10;
          }
          piVar10[1] = (int)piVar19;
          piVar19[2] = (int)piVar10;
LAB_0c3a5332:
          *(undefined1 *)(piVar10 + 3) = *(undefined1 *)(piVar10[2] + 0xc);
          *(undefined1 *)(piVar10[2] + 0xc) = 1;
          *(undefined1 *)(piVar10[1] + 0xc) = 1;
          piVar18 = (int *)piVar10[2];
          piVar10 = (int *)piVar18[1];
          iVar7 = *piVar10;
          piVar18[1] = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar18;
          }
          puVar8 = (undefined4 *)piVar18[2];
          piVar10[2] = (int)puVar8;
          piVar3 = (int *)*puVar8;
          if (piVar18 == piVar3) {
            *puVar8 = piVar10;
          }
          if (piVar18 != piVar3) {
            puVar8[1] = piVar10;
          }
          *piVar10 = (int)piVar18;
          piVar18[2] = (int)piVar10;
        }
      }
      else {
        puVar8 = (undefined4 *)piVar16[2];
        piVar18[2] = (int)puVar8;
        piVar3 = (int *)*puVar8;
        if (piVar3 == piVar16) {
          *puVar8 = piVar18;
        }
        if (piVar3 != piVar16) {
          puVar8[1] = piVar18;
        }
        iVar12 = *piVar16;
        *piVar18 = iVar12;
        *(int **)(iVar12 + 8) = piVar18;
        iVar12 = piVar16[1];
        piVar18[1] = iVar12;
        if (iVar12 != 0) {
          *(int **)(iVar12 + 8) = piVar18;
        }
        piVar3 = (int *)(uint)*(byte *)(piVar16 + 3);
        *(byte *)(piVar18 + 3) = *(byte *)(piVar16 + 3);
        if (piVar10 != piVar16) goto LAB_0c3a514e;
        if ((char)iVar7 != '\0') {
          if (piVar11 == (int *)0x0) goto LAB_0c3a517e;
LAB_0c3a515c:
          piVar18 = (int *)0x1;
          *(undefined1 *)(piVar11 + 3) = 1;
        }
      }
LAB_0c3a5160:
      FUN_0c9c1eac(piVar16,0x14,piVar3,piVar18,uVar13,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,
                   unaff_r9,unaff_r10,unaff_r11,in_lr);
      piVar16 = piVar2;
      goto joined_r0x0c3a5082;
    }
    piVar10 = (int *)piVar16[1];
    if ((int *)piVar16[1] == (int *)0x0) {
      do {
        piVar10 = (int *)piVar16[2];
        bVar20 = piVar16 == (int *)*piVar10;
        piVar16 = piVar10;
        if (bVar20) break;
        piVar16 = (int *)piVar10[2];
      } while (piVar10 != (int *)*piVar16);
    }
    else {
      do {
        piVar16 = piVar10;
        piVar10 = (int *)*piVar16;
      } while (piVar10 != (int *)0x0);
    }
  } while( true );
code_r0x0c3add2c:
  FUN_0c217620(uVar15,extraout_r1_03,piVar11,uVar13);
  piVar18 = (int *)piVar18[1];
  uVar1 = extraout_r1_04;
  goto joined_r0x0c3adcf6;
}


