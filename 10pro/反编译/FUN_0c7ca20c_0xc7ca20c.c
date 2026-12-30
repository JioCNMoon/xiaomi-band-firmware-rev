// FUN_0c7ca20c @ 0xc7ca20c  (thumb)

void FUN_0c7ca20c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  undefined1 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *unaff_r4;
  int *piVar11;
  char cVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  uint uVar16;
  bool bVar17;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  charger_chg_proc();
  iVar1 = charger_abnormal_publish();
  if (iVar1 == 0) {
    FUN_0c124180(0x2cc93654,0x60);
  }
  else {
    piVar15 = *(int **)(iVar1 + 0x14);
    uVar2 = func_0x0c4c85b0(param_2);
    if (uVar2 < 0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar2 << 1));
      iVar1 = (int)&uStack_34 + 1;
      if (uVar2 != 0) goto LAB_0c7ca330;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_34._1_1_ = 0;
      piVar11 = (int *)piVar15[1];
    }
    else {
      uVar16 = uVar2 + 0x10 & 0xfffffff0;
      iVar1 = FUN_0c689664(uVar16);
      uStack_34 = uVar16 | 1;
      uStack_30 = uVar2;
      iStack_2c = iVar1;
LAB_0c7ca330:
      iVar1 = func_0x0c4c8db0(iVar1,param_2,uVar2);
      *(undefined1 *)(iVar1 + uVar2) = 0;
      piVar11 = (int *)piVar15[1];
    }
    if (piVar11 == (int *)0x0) {
      piVar10 = piVar15 + 1;
      piVar5 = piVar10;
    }
    else {
      uVar16 = uStack_34 & 1;
      bVar17 = (uStack_34 & 1) == 0;
      uVar2 = uStack_30;
      if (bVar17) {
        uVar2 = uStack_34 >> 1 & 0x7f;
      }
      piVar5 = piVar15 + 1;
      iVar1 = iStack_2c;
      if (bVar17) {
        iVar1 = (int)&uStack_34 + 1;
      }
LAB_0c7ca276:
      do {
        piVar10 = piVar11;
        if ((int)((uint)*(byte *)(piVar10 + 4) << 0x1f) < 0) {
          uVar13 = piVar10[5];
          iVar3 = piVar10[6];
        }
        else {
          uVar13 = (uint)(*(byte *)(piVar10 + 4) >> 1);
          iVar3 = (int)piVar10 + 0x11;
        }
        uVar6 = uVar13;
        if (uVar2 <= uVar13) {
          uVar6 = uVar2;
        }
        iVar3 = FUN_0c130b48(iVar1,iVar3,uVar6);
        if (iVar3 == 0) {
          if (uVar13 <= uVar2) goto LAB_0c7ca2a0;
        }
        else if (-1 < iVar3) {
LAB_0c7ca2a0:
          if ((int)((uint)*(byte *)(piVar10 + 4) << 0x1f) < 0) {
            uVar13 = piVar10[5];
            iVar3 = piVar10[6];
          }
          else {
            uVar13 = (uint)(*(byte *)(piVar10 + 4) >> 1);
            iVar3 = (int)piVar10 + 0x11;
          }
          uVar6 = uVar2;
          if (uVar13 <= uVar2) {
            uVar6 = uVar13;
          }
          iVar3 = FUN_0c130b48(iVar3,iVar1,uVar6);
          if (iVar3 == 0) {
            if (uVar2 <= uVar13) {
LAB_0c7ca2c8:
              if (*piVar5 != 0) {
                *(int *)(*piVar5 + 0x1c) = param_3;
                goto joined_r0x0c7ca2de;
              }
              break;
            }
          }
          else if (-1 < iVar3) goto LAB_0c7ca2c8;
          if ((int *)piVar10[1] == (int *)0x0) {
            piVar5 = piVar10 + 1;
            break;
          }
          piVar11 = (int *)piVar10[1];
          piVar5 = piVar10 + 1;
          goto LAB_0c7ca276;
        }
        piVar11 = (int *)*piVar10;
        piVar5 = piVar10;
      } while ((int *)*piVar10 != (int *)0x0);
    }
    piVar11 = (int *)FUN_0c689664(0x20);
    if ((uint *)(piVar11 + 4) == (uint *)0x0) {
      uVar16 = uStack_34 & 1;
    }
    else {
      uVar16 = 0;
      piVar11[4] = uStack_34;
      piVar11[5] = uStack_30;
      piVar11[6] = iStack_2c;
      uStack_34 = 0;
      uStack_30 = 0;
      iStack_2c = 0;
      piVar11[7] = 0;
    }
    *piVar11 = 0;
    piVar11[1] = 0;
    piVar11[2] = (int)piVar10;
    *piVar5 = (int)piVar11;
    piVar10 = piVar11;
    if (*(int *)*piVar15 != 0) {
      *piVar15 = *(int *)*piVar15;
      piVar10 = (int *)*piVar5;
    }
    piVar14 = (int *)piVar15[1];
    bVar17 = piVar10 == piVar14;
    piVar5 = piVar11;
    if (bVar17) {
      piVar5 = (int *)0x1;
    }
    uVar7 = SUB41(piVar5,0);
    if (!bVar17) {
      uVar7 = 0;
    }
    *(undefined1 *)(piVar10 + 3) = uVar7;
    if (!bVar17) {
      do {
        piVar5 = (int *)piVar10[2];
        if ((char)piVar5[3] != '\0') break;
        piVar8 = (int *)piVar5[2];
        piVar4 = (int *)*piVar8;
        if (piVar5 == piVar4) {
          piVar4 = (int *)piVar8[1];
          if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
            if ((int *)*piVar5 != piVar10) {
              piVar10 = (int *)piVar5[1];
              iVar1 = *piVar10;
              piVar5[1] = iVar1;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 8) = piVar5;
                piVar8 = (int *)piVar5[2];
              }
              piVar10[2] = (int)piVar8;
              piVar14 = (int *)*piVar8;
              if (piVar5 == piVar14) {
                *piVar8 = (int)piVar10;
              }
              if (piVar5 != piVar14) {
                piVar8[1] = (int)piVar10;
              }
              *piVar10 = (int)piVar5;
              piVar5[2] = (int)piVar10;
              piVar8 = (int *)piVar10[2];
              piVar5 = piVar10;
            }
            *(undefined1 *)(piVar5 + 3) = 1;
            iVar3 = *piVar8;
            *(undefined1 *)(piVar8 + 3) = 0;
            iVar1 = *(int *)(iVar3 + 4);
            *piVar8 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar8;
            }
            piVar5 = (int *)piVar8[2];
            *(int **)(iVar3 + 8) = piVar5;
            piVar10 = (int *)*piVar5;
            if (piVar10 == piVar8) {
              *piVar5 = iVar3;
            }
            if (piVar10 != piVar8) {
              piVar5[1] = iVar3;
            }
            *(int **)(iVar3 + 4) = piVar8;
            piVar8[2] = iVar3;
            break;
          }
        }
        else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if ((int *)*piVar5 == piVar10) {
            iVar1 = piVar10[1];
            *piVar5 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar5;
              piVar8 = (int *)piVar5[2];
            }
            piVar10[2] = (int)piVar8;
            piVar14 = (int *)*piVar8;
            if (piVar5 == piVar14) {
              *piVar8 = (int)piVar10;
            }
            if (piVar5 != piVar14) {
              piVar8[1] = (int)piVar10;
            }
            piVar10[1] = (int)piVar5;
            piVar5[2] = (int)piVar10;
            piVar8 = (int *)piVar10[2];
            piVar5 = piVar10;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          piVar5 = (int *)piVar8[1];
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar1 = *piVar5;
          piVar8[1] = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar8;
          }
          puVar9 = (undefined4 *)piVar8[2];
          piVar5[2] = (int)puVar9;
          piVar10 = (int *)*puVar9;
          if (piVar10 == piVar8) {
            *puVar9 = piVar5;
          }
          if (piVar10 != piVar8) {
            puVar9[1] = piVar5;
          }
          *piVar5 = (int)piVar8;
          piVar8[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar8 + 3) = piVar14 == piVar8;
        *(undefined1 *)(piVar4 + 3) = 1;
        piVar10 = piVar8;
      } while (piVar14 != piVar8);
    }
    piVar15[2] = piVar15[2] + 1;
    piVar11[7] = param_3;
joined_r0x0c7ca2de:
    if (uVar16 == 0) {
      uVar2 = piVar15[2];
    }
    else {
      FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
      uVar2 = piVar15[2];
    }
    if (uVar2 < 10) {
      return;
    }
    aod_alarm_cb(*(undefined4 *)(*(int *)(*piVar15 + 0x1c) + 8));
    aod_alarm_cb(*(undefined4 *)(*piVar15 + 0x1c));
    unaff_r4 = (int *)*piVar15;
    piVar11 = unaff_r4;
    piVar5 = (int *)unaff_r4[1];
    if ((int *)unaff_r4[1] == (int *)0x0) {
      do {
        piVar10 = (int *)piVar11[2];
        bVar17 = piVar11 != (int *)*piVar10;
        piVar11 = piVar10;
      } while (bVar17);
    }
    else {
      do {
        piVar10 = piVar5;
        piVar5 = (int *)*piVar10;
      } while ((int *)*piVar10 != (int *)0x0);
    }
    *piVar15 = (int)piVar10;
    piVar15[2] = piVar15[2] + -1;
    piVar5 = (int *)*unaff_r4;
    piVar11 = (int *)piVar15[1];
    piVar15 = unaff_r4;
    if (piVar5 == (int *)0x0) {
LAB_0c7ca4bc:
      piVar5 = (int *)piVar15[1];
      if (piVar5 != (int *)0x0) goto LAB_0c7ca4c0;
    }
    else {
      piVar10 = (int *)unaff_r4[1];
      if ((int *)unaff_r4[1] != (int *)0x0) {
        do {
          piVar5 = (int *)*piVar10;
          piVar15 = piVar10;
          piVar10 = piVar5;
        } while (piVar5 != (int *)0x0);
        goto LAB_0c7ca4bc;
      }
LAB_0c7ca4c0:
      piVar5[2] = piVar15[2];
    }
    puVar9 = (undefined4 *)piVar15[2];
    if (piVar15 == (int *)*puVar9) {
      *puVar9 = piVar5;
      if (piVar15 == piVar11) {
        piVar10 = (int *)0x0;
        piVar11 = piVar5;
      }
      else {
        piVar10 = *(int **)(piVar15[2] + 4);
      }
    }
    else {
      puVar9[1] = piVar5;
      piVar10 = *(int **)piVar15[2];
    }
    iVar1 = piVar15[3];
    if (piVar15 == unaff_r4) {
LAB_0c7ca4fe:
      if (((char)iVar1 != '\0') && (piVar15 = piVar11, piVar11 != (int *)0x0)) {
LAB_0c7ca506:
        if (piVar5 == (int *)0x0) {
LAB_0c7ca5dc:
          puVar9 = (undefined4 *)piVar10[2];
          cVar12 = (char)piVar10[3];
          if (piVar10 == (int *)*puVar9) goto LAB_0c7ca64c;
          while( true ) {
            if (cVar12 == '\0') {
              *(undefined1 *)(piVar10 + 3) = 1;
              *(undefined1 *)(puVar9 + 3) = 0;
              iVar1 = piVar10[2];
              piVar11 = *(int **)(iVar1 + 4);
              iVar3 = *piVar11;
              *(int *)(iVar1 + 4) = iVar3;
              if (iVar3 != 0) {
                *(int *)(iVar3 + 8) = iVar1;
              }
              piVar5 = *(int **)(iVar1 + 8);
              piVar11[2] = (int)piVar5;
              iVar3 = *piVar5;
              if (iVar1 == iVar3) {
                *piVar5 = (int)piVar11;
              }
              if (iVar1 != iVar3) {
                piVar5[1] = (int)piVar11;
              }
              *piVar11 = iVar1;
              *(int **)(iVar1 + 8) = piVar11;
              if ((int *)*piVar10 == piVar15) {
                piVar15 = piVar10;
              }
              piVar10 = (int *)((int *)*piVar10)[1];
            }
            iVar1 = *piVar10;
            if ((iVar1 != 0) && (*(char *)(iVar1 + 0xc) == '\0')) break;
            iVar3 = piVar10[1];
            if ((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == '\0')) {
LAB_0c7ca70c:
              piVar15 = piVar10;
              if (*(char *)(iVar3 + 0xc) != '\0') goto LAB_0c7ca6b6;
              goto LAB_0c7ca6dc;
            }
            piVar11 = (int *)piVar10[2];
            *(undefined1 *)(piVar10 + 3) = 0;
            if ((piVar11 == piVar15) || ((char)piVar11[3] == '\0')) {
LAB_0c7ca69c:
              *(undefined1 *)(piVar11 + 3) = 1;
              goto LAB_0c7ca50e;
            }
            while( true ) {
              piVar10 = *(int **)piVar11[2];
              if (piVar11 != piVar10) goto LAB_0c7ca5dc;
              piVar10 = (int *)((undefined4 *)piVar11[2])[1];
              puVar9 = (undefined4 *)piVar10[2];
              cVar12 = (char)piVar10[3];
              if (piVar10 != (int *)*puVar9) break;
LAB_0c7ca64c:
              if (cVar12 == '\0') {
                *(undefined1 *)(piVar10 + 3) = 1;
                *(undefined1 *)(puVar9 + 3) = 0;
                piVar11 = (int *)piVar10[2];
                iVar1 = *piVar11;
                iVar3 = *(int *)(iVar1 + 4);
                *piVar11 = iVar3;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = piVar11;
                }
                piVar14 = (int *)piVar11[2];
                *(int **)(iVar1 + 8) = piVar14;
                piVar5 = (int *)*piVar14;
                if (piVar11 == piVar5) {
                  *piVar14 = iVar1;
                }
                if (piVar11 != piVar5) {
                  piVar14[1] = iVar1;
                }
                *(int **)(iVar1 + 4) = piVar11;
                piVar11[2] = iVar1;
                if (piVar15 == (int *)piVar10[1]) {
                  piVar15 = piVar10;
                }
                piVar10 = *(int **)piVar10[1];
              }
              iVar1 = *piVar10;
              if ((iVar1 != 0) && (*(char *)(iVar1 + 0xc) == '\0')) {
LAB_0c7ca716:
                *(undefined1 *)(piVar10 + 3) = *(undefined1 *)(piVar10[2] + 0xc);
                *(undefined1 *)(piVar10[2] + 0xc) = 1;
                *(undefined1 *)(*piVar10 + 0xc) = 1;
                piVar15 = (int *)piVar10[2];
                iVar3 = *piVar15;
                iVar1 = *(int *)(iVar3 + 4);
                *piVar15 = iVar1;
                if (iVar1 != 0) {
                  *(int **)(iVar1 + 8) = piVar15;
                }
                piVar5 = (int *)piVar15[2];
                *(int **)(iVar3 + 8) = piVar5;
                piVar11 = (int *)*piVar5;
                if (piVar15 == piVar11) {
                  *piVar5 = iVar3;
                }
                if (piVar15 != piVar11) {
                  piVar5[1] = iVar3;
                }
                *(int **)(iVar3 + 4) = piVar15;
                piVar15[2] = iVar3;
                goto LAB_0c7ca50e;
              }
              iVar3 = piVar10[1];
              if ((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == '\0')) {
                if ((iVar1 == 0) || (*(char *)(iVar1 + 0xc) != '\0')) {
                  *(undefined1 *)(iVar3 + 0xc) = 1;
                  piVar15 = (int *)piVar10[1];
                  *(undefined1 *)(piVar10 + 3) = 0;
                  iVar1 = *piVar15;
                  piVar10[1] = iVar1;
                  if (iVar1 != 0) {
                    *(int **)(iVar1 + 8) = piVar10;
                  }
                  piVar5 = (int *)piVar10[2];
                  piVar15[2] = (int)piVar5;
                  piVar11 = (int *)*piVar5;
                  if (piVar10 == piVar11) {
                    *piVar5 = (int)piVar15;
                  }
                  if (piVar10 != piVar11) {
                    piVar5[1] = (int)piVar15;
                  }
                  *piVar15 = (int)piVar10;
                  piVar10[2] = (int)piVar15;
                  piVar10 = piVar15;
                }
                goto LAB_0c7ca716;
              }
              piVar11 = (int *)piVar10[2];
              *(undefined1 *)(piVar10 + 3) = 0;
              if (((char)piVar11[3] == '\0') || (piVar11 == piVar15)) goto LAB_0c7ca69c;
            }
          }
          iVar3 = piVar10[1];
          if (iVar3 != 0) goto LAB_0c7ca70c;
LAB_0c7ca6b6:
          *(undefined1 *)(iVar1 + 0xc) = 1;
          piVar15 = (int *)*piVar10;
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar1 = piVar15[1];
          *piVar10 = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar10;
          }
          piVar5 = (int *)piVar10[2];
          piVar15[2] = (int)piVar5;
          piVar11 = (int *)*piVar5;
          if (piVar10 == piVar11) {
            *piVar5 = (int)piVar15;
          }
          if (piVar10 != piVar11) {
            piVar5[1] = (int)piVar15;
          }
          piVar15[1] = (int)piVar10;
          piVar10[2] = (int)piVar15;
LAB_0c7ca6dc:
          *(undefined1 *)(piVar15 + 3) = *(undefined1 *)(piVar15[2] + 0xc);
          *(undefined1 *)(piVar15[2] + 0xc) = 1;
          *(undefined1 *)(piVar15[1] + 0xc) = 1;
          iVar3 = piVar15[2];
          piVar15 = *(int **)(iVar3 + 4);
          iVar1 = *piVar15;
          *(int *)(iVar3 + 4) = iVar1;
          if (iVar1 != 0) {
            *(int *)(iVar1 + 8) = iVar3;
          }
          piVar11 = *(int **)(iVar3 + 8);
          piVar15[2] = (int)piVar11;
          iVar1 = *piVar11;
          if (iVar3 == iVar1) {
            *piVar11 = (int)piVar15;
          }
          if (iVar3 != iVar1) {
            piVar11[1] = (int)piVar15;
          }
          *piVar15 = iVar3;
          *(int **)(iVar3 + 8) = piVar15;
        }
        else {
          *(undefined1 *)(piVar5 + 3) = 1;
        }
      }
    }
    else {
      puVar9 = (undefined4 *)unaff_r4[2];
      piVar15[2] = (int)puVar9;
      piVar14 = (int *)*puVar9;
      if (piVar14 == unaff_r4) {
        *puVar9 = piVar15;
      }
      if (piVar14 != unaff_r4) {
        puVar9[1] = piVar15;
      }
      iVar3 = *unaff_r4;
      *piVar15 = iVar3;
      *(int **)(iVar3 + 8) = piVar15;
      iVar3 = unaff_r4[1];
      piVar15[1] = iVar3;
      if (iVar3 != 0) {
        *(int **)(iVar3 + 8) = piVar15;
      }
      *(char *)(piVar15 + 3) = (char)unaff_r4[3];
      if (piVar11 != unaff_r4) goto LAB_0c7ca4fe;
      if ((char)iVar1 != '\0') goto LAB_0c7ca506;
    }
LAB_0c7ca50e:
    if (-1 < (int)((uint)*(byte *)(unaff_r4 + 4) << 0x1f)) goto LAB_0c7ca514;
  }
  FUN_0c688864(unaff_r4[6],unaff_r4[4] & 0xfffffffe);
LAB_0c7ca514:
  FUN_0c688864(unaff_r4,0x20);
  return;
}


