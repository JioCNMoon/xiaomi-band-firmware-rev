// FUN_0c7e332e @ 0xc7e332e  (thumb)

int * FUN_0c7e332e(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  char cVar16;
  bool bVar17;
  undefined8 uVar18;
  int *piStack_3c;
  undefined1 auStack_38 [4];
  undefined1 *puStack_34;
  int *piStack_30;
  int iStack_2c;
  
  piVar9 = *(int **)(param_1 + 0x144);
  uVar3 = *(uint *)(param_2 + 4);
  piVar11 = (int *)(param_1 + 0x144);
  piVar10 = piVar11;
  piVar1 = piVar9;
  if (piVar9 != (int *)0x0) {
    do {
      if ((uint)piVar1[4] < uVar3) {
        piVar8 = (int *)piVar1[1];
      }
      else {
        piVar8 = (int *)*piVar1;
        piVar10 = piVar1;
      }
      piVar1 = piVar8;
    } while (piVar8 != (int *)0x0);
    if ((piVar11 != piVar10) && (piVar1 = piVar11, piVar8 = piVar9, (uint)piVar10[4] <= uVar3)) {
      do {
        if ((uint)piVar8[4] < uVar3) {
          piVar10 = (int *)piVar8[1];
        }
        else {
          piVar10 = (int *)*piVar8;
          piVar1 = piVar8;
        }
        piVar8 = piVar10;
      } while (piVar10 != (int *)0x0);
      if ((piVar11 == piVar1) || (uVar3 < (uint)piVar1[4])) goto LAB_0c7e337a;
      piVar11 = piVar1;
      piVar8 = (int *)piVar1[1];
      if ((int *)piVar1[1] == (int *)0x0) {
        do {
          piVar4 = (int *)piVar11[2];
          bVar17 = piVar11 != (int *)*piVar4;
          piVar11 = piVar4;
        } while (bVar17);
      }
      else {
        do {
          piVar4 = piVar8;
          piVar8 = (int *)*piVar4;
        } while ((int *)*piVar4 != (int *)0x0);
      }
      if (*(int **)(param_1 + 0x140) == piVar1) {
        *(int **)(param_1 + 0x140) = piVar4;
      }
      *(int *)(param_1 + 0x148) = *(int *)(param_1 + 0x148) + -1;
      piVar8 = (int *)*piVar1;
      piVar11 = piVar1;
      if (piVar8 == (int *)0x0) {
LAB_0c7e348e:
        piVar8 = (int *)piVar11[1];
        if (piVar8 != (int *)0x0) goto LAB_0c7e3492;
      }
      else {
        piVar4 = (int *)piVar1[1];
        if ((int *)piVar1[1] != (int *)0x0) {
          do {
            piVar8 = (int *)*piVar4;
            piVar11 = piVar4;
            piVar4 = piVar8;
          } while (piVar8 != (int *)0x0);
          goto LAB_0c7e348e;
        }
LAB_0c7e3492:
        piVar8[2] = piVar11[2];
      }
      puVar12 = (undefined4 *)piVar11[2];
      piVar4 = piVar9;
      if (piVar11 == (int *)*puVar12) {
        *puVar12 = piVar8;
        if (piVar9 == piVar11) {
          cVar16 = (char)piVar9[3];
          piVar4 = piVar8;
          if (piVar9 != piVar1) goto LAB_0c7e34b0;
        }
        else {
          piVar10 = *(int **)(piVar11[2] + 4);
          cVar16 = (char)piVar11[3];
          if (piVar11 == piVar1) goto joined_r0x0c7e3682;
LAB_0c7e34b0:
          piVar13 = (int *)piVar1[2];
          piVar11[2] = (int)piVar13;
          piVar9 = (int *)*piVar13;
          if (piVar9 == piVar1) {
            *piVar13 = (int)piVar11;
          }
          if (piVar9 != piVar1) {
            piVar13[1] = (int)piVar11;
          }
          iVar2 = *piVar1;
          *piVar11 = iVar2;
          *(int **)(iVar2 + 8) = piVar11;
          iVar2 = piVar1[1];
          piVar11[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar11;
          }
          *(char *)(piVar11 + 3) = (char)piVar1[3];
          piVar9 = piVar11;
          if (piVar1 == piVar4) goto joined_r0x0c7e3682;
        }
        if ((cVar16 != '\0') && (piVar4 != (int *)0x0)) goto LAB_0c7e3688;
      }
      else {
        puVar12[1] = piVar8;
        piVar10 = *(int **)piVar11[2];
        cVar16 = (char)piVar11[3];
        if (piVar11 != piVar1) goto LAB_0c7e34b0;
joined_r0x0c7e3682:
        piVar4 = piVar9;
        if (cVar16 != '\0') {
LAB_0c7e3688:
          if (piVar8 == (int *)0x0) {
LAB_0c7e372e:
            piVar9 = (int *)piVar10[2];
            cVar16 = (char)piVar10[3];
            if (piVar10 == (int *)*piVar9) goto LAB_0c7e37b2;
            while( true ) {
              if (cVar16 == '\0') {
                *(undefined1 *)(piVar10 + 3) = 1;
                *(undefined1 *)(piVar9 + 3) = 0;
                iVar7 = piVar10[2];
                piVar9 = *(int **)(iVar7 + 4);
                iVar2 = *piVar9;
                *(int *)(iVar7 + 4) = iVar2;
                if (iVar2 != 0) {
                  *(int *)(iVar2 + 8) = iVar7;
                }
                piVar11 = *(int **)(iVar7 + 8);
                piVar9[2] = (int)piVar11;
                iVar2 = *piVar11;
                if (iVar7 == iVar2) {
                  *piVar11 = (int)piVar9;
                }
                if (iVar7 != iVar2) {
                  piVar11[1] = (int)piVar9;
                }
                *piVar9 = iVar7;
                *(int **)(iVar7 + 8) = piVar9;
                if ((int *)*piVar10 == piVar4) {
                  piVar4 = piVar10;
                }
                piVar10 = (int *)((int *)*piVar10)[1];
              }
              iVar2 = *piVar10;
              if ((iVar2 != 0) && (*(char *)(iVar2 + 0xc) == '\0')) break;
              iVar7 = piVar10[1];
              if ((iVar7 != 0) && (*(char *)(iVar7 + 0xc) == '\0')) {
LAB_0c7e3992:
                if (*(char *)(iVar7 + 0xc) != '\0') goto LAB_0c7e393e;
                goto LAB_0c7e3962;
              }
              piVar9 = (int *)piVar10[2];
              *(undefined1 *)(piVar10 + 3) = 0;
              if ((piVar9 == piVar4) || ((char)piVar9[3] == '\0')) {
LAB_0c7e3816:
                *(undefined1 *)(piVar9 + 3) = 1;
                goto LAB_0c7e34e2;
              }
              while( true ) {
                piVar10 = *(int **)piVar9[2];
                if (piVar9 != piVar10) goto LAB_0c7e372e;
                piVar10 = (int *)((undefined4 *)piVar9[2])[1];
                piVar9 = (int *)piVar10[2];
                cVar16 = (char)piVar10[3];
                if (piVar10 != (int *)*piVar9) break;
LAB_0c7e37b2:
                if (cVar16 == '\0') {
                  *(undefined1 *)(piVar10 + 3) = 1;
                  *(undefined1 *)(piVar9 + 3) = 0;
                  piVar9 = (int *)piVar10[2];
                  iVar7 = *piVar9;
                  iVar2 = *(int *)(iVar7 + 4);
                  *piVar9 = iVar2;
                  if (iVar2 != 0) {
                    *(int **)(iVar2 + 8) = piVar9;
                  }
                  piVar8 = (int *)piVar9[2];
                  *(int **)(iVar7 + 8) = piVar8;
                  piVar11 = (int *)*piVar8;
                  if (piVar9 == piVar11) {
                    *piVar8 = iVar7;
                  }
                  if (piVar9 != piVar11) {
                    piVar8[1] = iVar7;
                  }
                  *(int **)(iVar7 + 4) = piVar9;
                  piVar9[2] = iVar7;
                  if (piVar4 == (int *)piVar10[1]) {
                    piVar4 = piVar10;
                  }
                  piVar10 = *(int **)piVar10[1];
                }
                iVar2 = *piVar10;
                if ((iVar2 != 0) && (*(char *)(iVar2 + 0xc) == '\0')) {
LAB_0c7e39c8:
                  *(undefined1 *)(piVar10 + 3) = *(undefined1 *)(piVar10[2] + 0xc);
                  *(undefined1 *)(piVar10[2] + 0xc) = 1;
                  *(undefined1 *)(*piVar10 + 0xc) = 1;
                  piVar10 = (int *)piVar10[2];
                  iVar7 = *piVar10;
                  iVar2 = *(int *)(iVar7 + 4);
                  *piVar10 = iVar2;
                  if (iVar2 != 0) {
                    *(int **)(iVar2 + 8) = piVar10;
                  }
                  piVar9 = (int *)piVar10[2];
                  *(int **)(iVar7 + 8) = piVar9;
                  piVar11 = (int *)*piVar9;
                  if (piVar10 == piVar11) {
                    *piVar9 = iVar7;
                  }
                  if (piVar10 != piVar11) {
                    piVar9[1] = iVar7;
                  }
                  *(int **)(iVar7 + 4) = piVar10;
                  piVar10[2] = iVar7;
                  goto LAB_0c7e34e2;
                }
                iVar7 = piVar10[1];
                if ((iVar7 != 0) && (*(char *)(iVar7 + 0xc) == '\0')) {
                  if ((iVar2 == 0) || (*(char *)(iVar2 + 0xc) != '\0')) {
                    *(undefined1 *)(iVar7 + 0xc) = 1;
                    piVar9 = (int *)piVar10[1];
                    *(undefined1 *)(piVar10 + 3) = 0;
                    iVar2 = *piVar9;
                    piVar10[1] = iVar2;
                    if (iVar2 != 0) {
                      *(int **)(iVar2 + 8) = piVar10;
                    }
                    puVar12 = (undefined4 *)piVar10[2];
                    piVar9[2] = (int)puVar12;
                    piVar11 = (int *)*puVar12;
                    if (piVar10 == piVar11) {
                      *puVar12 = piVar9;
                    }
                    if (piVar10 != piVar11) {
                      puVar12[1] = piVar9;
                    }
                    *piVar9 = (int)piVar10;
                    piVar10[2] = (int)piVar9;
                    piVar10 = piVar9;
                  }
                  goto LAB_0c7e39c8;
                }
                piVar9 = (int *)piVar10[2];
                *(undefined1 *)(piVar10 + 3) = 0;
                if (((char)piVar9[3] == '\0') || (piVar9 == piVar4)) goto LAB_0c7e3816;
              }
            }
            iVar7 = piVar10[1];
            if (iVar7 != 0) goto LAB_0c7e3992;
LAB_0c7e393e:
            *(undefined1 *)(iVar2 + 0xc) = 1;
            piVar9 = (int *)*piVar10;
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar2 = piVar9[1];
            *piVar10 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar10;
            }
            puVar12 = (undefined4 *)piVar10[2];
            piVar9[2] = (int)puVar12;
            piVar11 = (int *)*puVar12;
            if (piVar10 == piVar11) {
              *puVar12 = piVar9;
            }
            if (piVar10 != piVar11) {
              puVar12[1] = piVar9;
            }
            piVar9[1] = (int)piVar10;
            piVar10[2] = (int)piVar9;
            piVar10 = piVar9;
LAB_0c7e3962:
            *(undefined1 *)(piVar10 + 3) = *(undefined1 *)(piVar10[2] + 0xc);
            *(undefined1 *)(piVar10[2] + 0xc) = 1;
            *(undefined1 *)(piVar10[1] + 0xc) = 1;
            iVar7 = piVar10[2];
            piVar10 = *(int **)(iVar7 + 4);
            iVar2 = *piVar10;
            *(int *)(iVar7 + 4) = iVar2;
            if (iVar2 != 0) {
              *(int *)(iVar2 + 8) = iVar7;
            }
            piVar9 = *(int **)(iVar7 + 8);
            piVar10[2] = (int)piVar9;
            iVar2 = *piVar9;
            if (iVar7 == iVar2) {
              *piVar9 = (int)piVar10;
            }
            if (iVar7 != iVar2) {
              piVar9[1] = (int)piVar10;
            }
            *piVar10 = iVar7;
            *(int **)(iVar7 + 8) = piVar10;
          }
          else {
            *(undefined1 *)(piVar8 + 3) = 1;
          }
        }
      }
LAB_0c7e34e2:
      piVar1 = (int *)FUN_0c688864(piVar1,0x18);
      goto LAB_0c7e337a;
    }
  }
  piVar1 = (int *)FUN_0c85475c(3,0x2cc98504,0x2cc984f4,0x10b,*(undefined4 *)(param_1 + 4),uVar3);
LAB_0c7e337a:
  piVar10 = *(int **)(param_1 + 0x14c);
  piVar9 = (int *)(param_1 + 0x150);
  if (piVar9 != piVar10) {
    do {
      if ((int)((uint)*(byte *)(piVar10 + 4) << 0x1f) < 0) {
        puVar15 = (undefined1 *)piVar10[5];
        iVar2 = piVar10[6];
        if (puVar15 < (undefined1 *)0xb) {
          auStack_38[0] = (char)((int)puVar15 << 1);
          piVar1 = (int *)(auStack_38 + 1);
        }
        else {
          if ((undefined1 *)0xffffffef < puVar15) {
            uVar18 = heapcheck();
            uVar3 = (uint)((ulonglong)uVar18 >> 0x20);
            piVar10 = *(int **)((int)uVar18 + 0x144);
            if (piVar10 != (int *)0x0) {
              piVar9 = (int *)((int)uVar18 + 0x144);
              piVar1 = piVar9;
              do {
                if ((uint)piVar10[4] < uVar3) {
                  piVar11 = (int *)piVar10[1];
                }
                else {
                  piVar11 = (int *)*piVar10;
                  piVar1 = piVar10;
                }
                piVar10 = piVar11;
              } while (piVar11 != (int *)0x0);
              piVar10 = (int *)0x0;
              if ((piVar9 != piVar1) && ((uint)piVar1[4] <= uVar3)) {
                piVar10 = (int *)piVar1[5];
              }
            }
            return piVar10;
          }
          piVar1 = (int *)FUN_0c689664((uint)(puVar15 + 0x10) & 0xfffffff0);
          auStack_38 = (undefined1  [4])((uint)(puVar15 + 0x10) & 0xfffffff0 | 1);
          puStack_34 = puVar15;
          piStack_30 = piVar1;
        }
        piVar1 = (int *)func_0x0c4c7d80(piVar1,iVar2,puVar15 + 1);
      }
      else {
        piVar1 = (int *)piVar10[4];
        puStack_34 = (undefined1 *)piVar10[5];
        piStack_30 = (int *)piVar10[6];
        auStack_38 = (undefined1  [4])piVar1;
      }
      piVar11 = piStack_30;
      puVar15 = puStack_34;
      iStack_2c = piVar10[7];
      uVar3 = (uint)auStack_38 & 1;
      if (param_2 == iStack_2c) {
        piVar10 = *(int **)(param_1 + 0x150);
        if (piVar10 == (int *)0x0) goto joined_r0x0c7e3696;
        bVar17 = ((uint)auStack_38 & 1) != 0;
        puVar14 = auStack_38;
        if (bVar17) {
          puVar14 = puStack_34;
        }
        puVar5 = (undefined1 *)((uint)auStack_38 >> 1 & 0x7f);
        piVar1 = (int *)(auStack_38 + 1);
        piVar8 = piVar10;
        piVar4 = piVar9;
        if (bVar17) {
          puVar5 = puVar14;
          piVar1 = piStack_30;
        }
        goto LAB_0c7e352a;
      }
      if (((uint)auStack_38 & 1) != 0) {
        piVar1 = (int *)FUN_0c688864(piStack_30,(uint)auStack_38 & 0xfffffffe);
      }
      piVar11 = (int *)piVar10[1];
      if ((int *)piVar10[1] == (int *)0x0) {
        do {
          piVar11 = (int *)piVar10[2];
          bVar17 = piVar10 == (int *)*piVar11;
          piVar10 = piVar11;
          if (bVar17) break;
          piVar10 = (int *)piVar11[2];
        } while (piVar11 != (int *)*piVar10);
      }
      else {
        do {
          piVar10 = piVar11;
          piVar11 = (int *)*piVar10;
        } while (piVar11 != (int *)0x0);
      }
    } while (piVar9 != piVar10);
  }
  return piVar1;
LAB_0c7e352a:
  do {
    piVar13 = piVar8;
    if ((int)((uint)*(byte *)(piVar13 + 4) << 0x1f) < 0) {
      puVar14 = (undefined1 *)piVar13[5];
      iVar2 = piVar13[6];
    }
    else {
      puVar14 = (undefined1 *)(uint)(*(byte *)(piVar13 + 4) >> 1);
      iVar2 = (int)piVar13 + 0x11;
    }
    puVar6 = puVar5;
    if (puVar14 <= puVar5) {
      puVar6 = puVar14;
    }
    iVar2 = FUN_0c130b48(iVar2,piVar1,puVar6);
    if (iVar2 != 0) {
      if (iVar2 < 0) goto LAB_0c7e3674;
LAB_0c7e3554:
      piVar8 = (int *)*piVar13;
      piVar4 = piVar13;
      if (piVar8 == (int *)0x0) break;
      goto LAB_0c7e352a;
    }
    if (puVar5 <= puVar14) goto LAB_0c7e3554;
LAB_0c7e3674:
    piVar8 = (int *)piVar13[1];
  } while (piVar8 != (int *)0x0);
  piVar1 = piVar11;
  if (piVar9 == piVar4) goto joined_r0x0c7e3696;
  if ((*(byte *)(piVar4 + 4) & 1) == 0) {
    puVar14 = (undefined1 *)(uint)(*(byte *)(piVar4 + 4) >> 1);
    iVar2 = (int)piVar4 + 0x11;
  }
  else {
    puVar14 = (undefined1 *)piVar4[5];
    iVar2 = piVar4[6];
  }
  if (uVar3 == 0) {
    puVar15 = puVar5;
    piVar11 = (int *)(auStack_38 + 1);
  }
  puVar5 = puVar15;
  if (puVar14 <= puVar15) {
    puVar5 = puVar14;
  }
  piVar1 = (int *)FUN_0c130b48(piVar11,iVar2,puVar5);
  if (piVar1 == (int *)0x0) {
    if (puVar15 < puVar14) goto joined_r0x0c7e3696;
  }
  else if ((int)piVar1 < 0) goto joined_r0x0c7e3696;
  piVar1 = piVar4;
  piVar9 = (int *)piVar4[1];
  if ((int *)piVar4[1] == (int *)0x0) {
    do {
      piVar11 = (int *)piVar1[2];
      bVar17 = piVar1 != (int *)*piVar11;
      piVar1 = piVar11;
    } while (bVar17);
  }
  else {
    do {
      piVar11 = piVar9;
      piVar9 = (int *)*piVar11;
    } while ((int *)*piVar11 != (int *)0x0);
  }
  if (*(int **)(param_1 + 0x14c) == piVar4) {
    *(int **)(param_1 + 0x14c) = piVar11;
  }
  *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x154) + -1;
  piVar9 = (int *)*piVar4;
  piVar1 = piVar4;
  if (piVar9 == (int *)0x0) {
LAB_0c7e35ee:
    piVar9 = (int *)piVar1[1];
    if (piVar9 != (int *)0x0) goto LAB_0c7e35f2;
  }
  else {
    piVar11 = (int *)piVar4[1];
    if ((int *)piVar4[1] != (int *)0x0) {
      do {
        piVar9 = (int *)*piVar11;
        piVar1 = piVar11;
        piVar11 = piVar9;
      } while (piVar9 != (int *)0x0);
      goto LAB_0c7e35ee;
    }
LAB_0c7e35f2:
    piVar9[2] = piVar1[2];
  }
  puVar12 = (undefined4 *)piVar1[2];
  piStack_3c = piVar10;
  if ((int *)*puVar12 == piVar1) {
    *puVar12 = piVar9;
    if (piVar10 == piVar1) {
      cVar16 = (char)piVar10[3];
      piStack_3c = piVar9;
      if (piVar4 != piVar10) goto LAB_0c7e3610;
    }
    else {
      piVar8 = *(int **)(piVar1[2] + 4);
      cVar16 = (char)piVar1[3];
      if (piVar4 == piVar1) goto joined_r0x0c7e36a0;
LAB_0c7e3610:
      puVar12 = (undefined4 *)piVar4[2];
      piVar1[2] = (int)puVar12;
      piVar10 = (int *)*puVar12;
      if (piVar10 == piVar4) {
        *puVar12 = piVar1;
      }
      if (piVar10 != piVar4) {
        puVar12[1] = piVar1;
      }
      iVar2 = *piVar4;
      *piVar1 = iVar2;
      *(int **)(iVar2 + 8) = piVar1;
      iVar2 = piVar4[1];
      piVar1[1] = iVar2;
      if (iVar2 != 0) {
        *(int **)(iVar2 + 8) = piVar1;
      }
      *(char *)(piVar1 + 3) = (char)piVar4[3];
      piVar10 = piVar1;
      if (piVar4 == piStack_3c) goto joined_r0x0c7e36a0;
    }
    if ((cVar16 != '\0') && (piStack_3c != (int *)0x0)) goto LAB_0c7e36a4;
  }
  else {
    puVar12[1] = piVar9;
    piVar8 = *(int **)piVar1[2];
    cVar16 = (char)piVar1[3];
    if (piVar4 != piVar1) goto LAB_0c7e3610;
joined_r0x0c7e36a0:
    piStack_3c = piVar10;
    if (cVar16 != '\0') {
LAB_0c7e36a4:
      if (piVar9 == (int *)0x0) {
LAB_0c7e3834:
        puVar12 = (undefined4 *)piVar8[2];
        cVar16 = (char)piVar8[3];
        if (piVar8 == (int *)*puVar12) goto LAB_0c7e38ba;
        while( true ) {
          if (cVar16 == '\0') {
            *(undefined1 *)(piVar8 + 3) = 1;
            *(undefined1 *)(puVar12 + 3) = 0;
            iVar7 = piVar8[2];
            piVar10 = *(int **)(iVar7 + 4);
            iVar2 = *piVar10;
            *(int *)(iVar7 + 4) = iVar2;
            if (iVar2 != 0) {
              *(int *)(iVar2 + 8) = iVar7;
            }
            piVar1 = *(int **)(iVar7 + 8);
            piVar10[2] = (int)piVar1;
            iVar2 = *piVar1;
            if (iVar7 == iVar2) {
              *piVar1 = (int)piVar10;
            }
            if (iVar7 != iVar2) {
              piVar1[1] = (int)piVar10;
            }
            *piVar10 = iVar7;
            *(int **)(iVar7 + 8) = piVar10;
            if ((int *)*piVar8 == piStack_3c) {
              piStack_3c = piVar8;
            }
            piVar8 = (int *)((int *)*piVar8)[1];
          }
          iVar2 = *piVar8;
          if ((iVar2 != 0) && (*(char *)(iVar2 + 0xc) == '\0')) break;
          iVar7 = piVar8[1];
          if ((iVar7 != 0) && (*(char *)(iVar7 + 0xc) == '\0')) {
LAB_0c7e3a5e:
            if (*(char *)(iVar7 + 0xc) != '\0') goto LAB_0c7e3a0a;
            goto LAB_0c7e3a2e;
          }
          piVar10 = (int *)piVar8[2];
          *(undefined1 *)(piVar8 + 3) = 0;
          if ((piVar10 == piStack_3c) || ((char)piVar10[3] == '\0')) {
LAB_0c7e3920:
            *(undefined1 *)(piVar10 + 3) = 1;
            goto LAB_0c7e3648;
          }
          while( true ) {
            piVar8 = *(int **)piVar10[2];
            if (piVar10 != piVar8) goto LAB_0c7e3834;
            piVar8 = (int *)((undefined4 *)piVar10[2])[1];
            puVar12 = (undefined4 *)piVar8[2];
            cVar16 = (char)piVar8[3];
            if (piVar8 != (int *)*puVar12) break;
LAB_0c7e38ba:
            if (cVar16 == '\0') {
              *(undefined1 *)(piVar8 + 3) = 1;
              *(undefined1 *)(puVar12 + 3) = 0;
              piVar10 = (int *)piVar8[2];
              iVar7 = *piVar10;
              iVar2 = *(int *)(iVar7 + 4);
              *piVar10 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar10;
              }
              piVar1 = (int *)piVar10[2];
              *(int **)(iVar7 + 8) = piVar1;
              piVar9 = (int *)*piVar1;
              if (piVar10 == piVar9) {
                *piVar1 = iVar7;
              }
              if (piVar10 != piVar9) {
                piVar1[1] = iVar7;
              }
              *(int **)(iVar7 + 4) = piVar10;
              piVar10[2] = iVar7;
              if (piStack_3c == (int *)piVar8[1]) {
                piStack_3c = piVar8;
              }
              piVar8 = *(int **)piVar8[1];
            }
            iVar2 = *piVar8;
            if ((iVar2 != 0) && (*(char *)(iVar2 + 0xc) == '\0')) {
LAB_0c7e3a94:
              *(undefined1 *)(piVar8 + 3) = *(undefined1 *)(piVar8[2] + 0xc);
              *(undefined1 *)(piVar8[2] + 0xc) = 1;
              *(undefined1 *)(*piVar8 + 0xc) = 1;
              piVar10 = (int *)piVar8[2];
              iVar7 = *piVar10;
              iVar2 = *(int *)(iVar7 + 4);
              *piVar10 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar10;
              }
              piVar1 = (int *)piVar10[2];
              *(int **)(iVar7 + 8) = piVar1;
              piVar9 = (int *)*piVar1;
              if (piVar10 == piVar9) {
                *piVar1 = iVar7;
              }
              if (piVar10 != piVar9) {
                piVar1[1] = iVar7;
              }
              *(int **)(iVar7 + 4) = piVar10;
              piVar10[2] = iVar7;
              goto LAB_0c7e3648;
            }
            iVar7 = piVar8[1];
            if ((iVar7 != 0) && (*(char *)(iVar7 + 0xc) == '\0')) {
              if ((iVar2 == 0) || (*(char *)(iVar2 + 0xc) != '\0')) {
                *(undefined1 *)(iVar7 + 0xc) = 1;
                piVar10 = (int *)piVar8[1];
                *(undefined1 *)(piVar8 + 3) = 0;
                iVar2 = *piVar10;
                piVar8[1] = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piVar8;
                }
                puVar12 = (undefined4 *)piVar8[2];
                piVar10[2] = (int)puVar12;
                piVar1 = (int *)*puVar12;
                if (piVar8 == piVar1) {
                  *puVar12 = piVar10;
                }
                if (piVar8 != piVar1) {
                  puVar12[1] = piVar10;
                }
                *piVar10 = (int)piVar8;
                piVar8[2] = (int)piVar10;
                piVar8 = piVar10;
              }
              goto LAB_0c7e3a94;
            }
            piVar10 = (int *)piVar8[2];
            *(undefined1 *)(piVar8 + 3) = 0;
            if (((char)piVar10[3] == '\0') || (piVar10 == piStack_3c)) goto LAB_0c7e3920;
          }
        }
        iVar7 = piVar8[1];
        if (iVar7 != 0) goto LAB_0c7e3a5e;
LAB_0c7e3a0a:
        *(undefined1 *)(iVar2 + 0xc) = 1;
        piVar10 = (int *)*piVar8;
        *(undefined1 *)(piVar8 + 3) = 0;
        iVar2 = piVar10[1];
        *piVar8 = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar8;
        }
        puVar12 = (undefined4 *)piVar8[2];
        piVar10[2] = (int)puVar12;
        piVar1 = (int *)*puVar12;
        if (piVar8 == piVar1) {
          *puVar12 = piVar10;
        }
        if (piVar8 != piVar1) {
          puVar12[1] = piVar10;
        }
        piVar10[1] = (int)piVar8;
        piVar8[2] = (int)piVar10;
        piVar8 = piVar10;
LAB_0c7e3a2e:
        *(undefined1 *)(piVar8 + 3) = *(undefined1 *)(piVar8[2] + 0xc);
        *(undefined1 *)(piVar8[2] + 0xc) = 1;
        *(undefined1 *)(piVar8[1] + 0xc) = 1;
        iVar7 = piVar8[2];
        piVar10 = *(int **)(iVar7 + 4);
        iVar2 = *piVar10;
        *(int *)(iVar7 + 4) = iVar2;
        if (iVar2 != 0) {
          *(int *)(iVar2 + 8) = iVar7;
        }
        piVar1 = *(int **)(iVar7 + 8);
        piVar10[2] = (int)piVar1;
        iVar2 = *piVar1;
        if (iVar7 == iVar2) {
          *piVar1 = (int)piVar10;
        }
        if (iVar7 != iVar2) {
          piVar1[1] = (int)piVar10;
        }
        *piVar10 = iVar7;
        *(int **)(iVar7 + 8) = piVar10;
      }
      else {
        *(undefined1 *)(piVar9 + 3) = 1;
      }
    }
  }
LAB_0c7e3648:
  if ((int)((uint)(byte)piVar4[4] << 0x1f) < 0) {
    FUN_0c688864(piVar4[6],piVar4[4] & 0xfffffffe);
  }
  piVar1 = (int *)FUN_0c688864(piVar4,0x20);
joined_r0x0c7e3696:
  if (uVar3 == 0) {
    return piVar1;
  }
  piVar10 = (int *)FUN_0c688864(piStack_30,(uint)auStack_38 & 0xfffffffe);
  return piVar10;
}


