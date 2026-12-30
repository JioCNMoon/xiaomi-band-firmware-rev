// FUN_0c3e36c4 @ 0xc3e36c4  (thumb)

void FUN_0c3e36c4(int *param_1,int *param_2,int *param_3,int *param_4)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  undefined4 *unaff_r5;
  int *unaff_r6;
  int *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  uint *unaff_r10;
  int *unaff_r11;
  int *in_r12;
  undefined1 in_lr;
  char in_ZR;
  bool bVar15;
  undefined8 uVar16;
  
  while ((in_ZR == '\0' && ((char)param_2[3] == '\0'))) {
    while( true ) {
      param_1 = param_4;
      *(undefined1 *)(param_3 + 3) = in_lr;
      *(bool *)(param_1 + 3) = in_r12 == param_1;
      *(undefined1 *)(param_2 + 3) = in_lr;
      if ((in_r12 == param_1) || (param_3 = (int *)param_1[2], (char)param_3[3] != '\0')) {
        iVar14 = unaff_r7[1];
        goto LAB_0c3e31d0;
      }
      param_4 = (int *)param_3[2];
      param_2 = (int *)*param_4;
      if (param_3 != param_2) break;
      param_2 = (int *)param_4[1];
      if ((param_2 == (int *)0x0) || ((char)param_2[3] != '\0')) {
        iVar14 = unaff_r7[1];
        if ((int *)*param_3 != param_1) {
          piVar4 = (int *)param_3[1];
          iVar7 = *piVar4;
          param_3[1] = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = param_3;
            param_4 = (int *)param_3[2];
          }
          piVar4[2] = (int)param_4;
          piVar8 = (int *)*param_4;
          if (param_3 == piVar8) {
            *param_4 = (int)piVar4;
          }
          if (param_3 != piVar8) {
            param_4[1] = (int)piVar4;
          }
          *piVar4 = (int)param_3;
          param_3[2] = (int)piVar4;
          param_3 = piVar4;
        }
        *(undefined1 *)(param_3 + 3) = 1;
        piVar4 = (int *)param_3[2];
        *(undefined1 *)(piVar4 + 3) = 0;
        iVar11 = *piVar4;
        iVar7 = *(int *)(iVar11 + 4);
        *piVar4 = iVar7;
        if (iVar7 != 0) {
          *(int **)(iVar7 + 8) = piVar4;
        }
        piVar8 = (int *)piVar4[2];
        *(int **)(iVar11 + 8) = piVar8;
        piVar9 = (int *)*piVar8;
        if (piVar4 == piVar9) {
          *piVar8 = iVar11;
        }
        if (piVar4 != piVar9) {
          piVar8[1] = iVar11;
        }
        *(int **)(iVar11 + 4) = piVar4;
        piVar4[2] = iVar11;
        goto LAB_0c3e31d0;
      }
    }
    in_ZR = param_2 == (int *)0x0;
    unaff_r11 = param_4;
  }
  iVar14 = unaff_r7[1];
  if ((int *)*param_3 == param_1) {
    iVar7 = param_1[1];
    *param_3 = iVar7;
    if (iVar7 != 0) {
      *(int **)(iVar7 + 8) = param_3;
      param_4 = (int *)param_3[2];
    }
    param_1[2] = (int)param_4;
    piVar4 = (int *)*param_4;
    if (param_3 == piVar4) {
      *param_4 = (int)param_1;
    }
    if (param_3 != piVar4) {
      param_4[1] = (int)param_1;
    }
    param_1[1] = (int)param_3;
    param_3[2] = (int)param_1;
    unaff_r11 = (int *)param_1[2];
    param_3 = param_1;
  }
  *(undefined1 *)(param_3 + 3) = 1;
  *(undefined1 *)(unaff_r11 + 3) = 0;
  piVar4 = (int *)unaff_r11[1];
  iVar7 = *piVar4;
  unaff_r11[1] = iVar7;
  if (iVar7 != 0) {
    *(int **)(iVar7 + 8) = unaff_r11;
  }
  puVar10 = (undefined4 *)unaff_r11[2];
  piVar4[2] = (int)puVar10;
  piVar8 = (int *)*puVar10;
  if (piVar8 == unaff_r11) {
    *puVar10 = piVar4;
  }
  if (piVar8 != unaff_r11) {
    puVar10[1] = piVar4;
  }
  *piVar4 = (int)unaff_r11;
  unaff_r11[2] = (int)piVar4;
LAB_0c3e31d0:
  uVar12 = *unaff_r10;
  unaff_r8[2] = unaff_r8[2] + 1;
  uVar1 = FUN_0c36d918(uVar12,4);
  uVar12 = *unaff_r10;
  iVar7 = *unaff_r9;
  unaff_r7[3] = (int)(float)*(byte *)(unaff_r9 + 2);
  *(undefined1 *)((int)unaff_r7 + 9) = uVar1;
  unaff_r7[4] = iVar7;
  if (uVar12 == 0) {
    uVar12 = FUN_0c689664(0x6c);
    if (uVar12 != 0) {
      unaff_r7[1] = uVar12;
      FUN_0c36d428(uVar12,0x2cb71868);
      uVar12 = unaff_r7[1];
    }
    piVar4 = (int *)unaff_r8[1];
    *unaff_r10 = uVar12;
    piVar8 = unaff_r6;
    piVar9 = unaff_r6;
    if (piVar4 != (int *)0x0) {
      uVar3 = piVar4[4];
      bVar15 = uVar3 <= uVar12;
      piVar8 = piVar4;
      if (bVar15) goto LAB_0c3e3530;
      while (piVar6 = (int *)*piVar4, piVar8 = piVar4, piVar9 = piVar4, piVar6 != (int *)0x0) {
        while( true ) {
          uVar3 = piVar6[4];
          bVar15 = uVar3 <= uVar12;
          piVar4 = piVar6;
          piVar8 = piVar6;
          if (!bVar15) break;
LAB_0c3e3530:
          if (!bVar15 || uVar12 == uVar3) {
            if (*piVar9 == 0) goto LAB_0c3e3542;
            goto LAB_0c3e31fa;
          }
          piVar6 = (int *)piVar8[1];
          piVar9 = piVar8 + 1;
          if (piVar6 == (int *)0x0) {
            piVar9 = piVar8 + 1;
            goto LAB_0c3e3542;
          }
        }
      }
    }
LAB_0c3e3542:
    *unaff_r7 = (int)piVar8;
    unaff_r7[1] = uVar12;
    piVar4 = (int *)FUN_0c689664(0x14);
    iVar7 = unaff_r7[1];
    piVar4[2] = *unaff_r7;
    *piVar4 = 0;
    piVar4[1] = 0;
    piVar4[4] = iVar7;
    *piVar9 = (int)piVar4;
    iVar7 = *(int *)*unaff_r8;
    if (iVar7 != 0) {
      *unaff_r8 = iVar7;
      piVar4 = (int *)*piVar9;
    }
    piVar8 = (int *)unaff_r8[1];
    bVar15 = piVar8 == piVar4;
    if (bVar15) {
      iVar7 = 1;
    }
    uVar1 = (undefined1)iVar7;
    if (!bVar15) {
      uVar1 = 0;
    }
    *(undefined1 *)(piVar4 + 3) = uVar1;
    if (!bVar15) {
      do {
        piVar9 = (int *)piVar4[2];
        if ((char)piVar9[3] != '\0') break;
        piVar13 = (int *)piVar9[2];
        piVar6 = (int *)*piVar13;
        if (piVar9 == piVar6) {
          piVar6 = (int *)piVar13[1];
          if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            if ((int *)*piVar9 != piVar4) {
              piVar4 = (int *)piVar9[1];
              iVar7 = *piVar4;
              piVar9[1] = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar9;
                piVar13 = (int *)piVar9[2];
              }
              piVar4[2] = (int)piVar13;
              piVar8 = (int *)*piVar13;
              if (piVar9 == piVar8) {
                *piVar13 = (int)piVar4;
              }
              if (piVar9 != piVar8) {
                piVar13[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar9;
              piVar9[2] = (int)piVar4;
              piVar9 = piVar4;
            }
            *(undefined1 *)(piVar9 + 3) = 1;
            piVar4 = (int *)piVar9[2];
            *(undefined1 *)(piVar4 + 3) = 0;
            iVar11 = *piVar4;
            iVar7 = *(int *)(iVar11 + 4);
            *piVar4 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar4;
            }
            piVar9 = (int *)piVar4[2];
            *(int **)(iVar11 + 8) = piVar9;
            piVar8 = (int *)*piVar9;
            if (piVar4 == piVar8) {
              *piVar9 = iVar11;
            }
            if (piVar4 != piVar8) {
              piVar9[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar4;
            piVar4[2] = iVar11;
            break;
          }
        }
        else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar9 == piVar4) {
            iVar7 = piVar4[1];
            *piVar9 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar9;
              piVar13 = (int *)piVar9[2];
            }
            piVar4[2] = (int)piVar13;
            piVar8 = (int *)*piVar13;
            if (piVar9 == piVar8) {
              *piVar13 = (int)piVar4;
            }
            if (piVar9 != piVar8) {
              piVar13[1] = (int)piVar4;
            }
            piVar4[1] = (int)piVar9;
            piVar9[2] = (int)piVar4;
            piVar13 = (int *)piVar4[2];
            piVar9 = piVar4;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          *(undefined1 *)(piVar13 + 3) = 0;
          piVar4 = (int *)piVar13[1];
          iVar7 = *piVar4;
          piVar13[1] = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar13;
          }
          puVar10 = (undefined4 *)piVar13[2];
          piVar4[2] = (int)puVar10;
          piVar8 = (int *)*puVar10;
          if (piVar8 == piVar13) {
            *puVar10 = piVar4;
          }
          if (piVar8 != piVar13) {
            puVar10[1] = piVar4;
          }
          *piVar4 = (int)piVar13;
          piVar13[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        *(bool *)(piVar13 + 3) = piVar8 == piVar13;
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar4 = piVar13;
      } while (piVar8 != piVar13);
    }
    uVar12 = *unaff_r10;
    unaff_r8[2] = unaff_r8[2] + 1;
  }
LAB_0c3e31fa:
  uVar1 = FUN_0c36d918(uVar12,6);
  *(undefined1 *)(unaff_r7 + 5) = uVar1;
  FUN_0c6b3810(*(undefined4 *)(iVar14 + 0x140),unaff_r7[2],unaff_r7[3],unaff_r7[4]);
  cVar2 = FUN_0c31afe0(0x2cb719a0,0);
  uVar16 = FUN_0c131664(0);
  uVar3 = womenhealth_event_track_scroll_show_create_forcast
                    ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)cVar2);
  uVar12 = uRam2010a120;
  if (uRam2010a120 == 0) {
    uVar12 = FUN_0c689664(0x10);
    if (uVar12 != 0) {
      unaff_r7[1] = uVar12;
      FUN_0c36dbac(uVar12,0x2cb718c0);
      uVar12 = unaff_r7[1];
    }
    piVar4 = (int *)unaff_r8[1];
    piVar8 = unaff_r6;
    uRam2010a120 = uVar12;
    if (piVar4 != (int *)0x0) {
      uVar5 = piVar4[4];
      bVar15 = uVar5 <= uVar12;
      piVar8 = piVar4;
      if (bVar15) goto LAB_0c3e33fe;
      while (piVar9 = (int *)*piVar4, piVar8 = piVar4, unaff_r6 = piVar4, piVar9 != (int *)0x0) {
        while( true ) {
          uVar5 = piVar9[4];
          bVar15 = uVar5 <= uVar12;
          piVar4 = piVar9;
          piVar8 = piVar9;
          if (!bVar15) break;
LAB_0c3e33fe:
          if (!bVar15 || uVar12 == uVar5) {
            if (*unaff_r6 == 0) goto LAB_0c3e340c;
            goto LAB_0c3e3240;
          }
          piVar9 = (int *)piVar8[1];
          unaff_r6 = piVar8 + 1;
          if (piVar9 == (int *)0x0) {
            unaff_r6 = piVar8 + 1;
            goto LAB_0c3e340c;
          }
        }
      }
    }
LAB_0c3e340c:
    *unaff_r7 = (int)piVar8;
    unaff_r7[1] = uVar12;
    piVar4 = (int *)FUN_0c689664(0x14);
    iVar7 = *unaff_r7;
    piVar4[4] = unaff_r7[1];
    *piVar4 = 0;
    piVar4[1] = 0;
    piVar4[2] = iVar7;
    *unaff_r6 = (int)piVar4;
    iVar7 = *(int *)*unaff_r8;
    if (iVar7 != 0) {
      *unaff_r8 = iVar7;
      piVar4 = (int *)*unaff_r6;
    }
    piVar8 = (int *)unaff_r8[1];
    bVar15 = piVar8 == piVar4;
    if (bVar15) {
      iVar7 = 1;
    }
    uVar1 = (undefined1)iVar7;
    if (!bVar15) {
      uVar1 = 0;
    }
    *(undefined1 *)(piVar4 + 3) = uVar1;
    if (!bVar15) {
      unaff_r7[1] = (int)cVar2;
      do {
        piVar9 = (int *)piVar4[2];
        if ((char)piVar9[3] != '\0') break;
        piVar13 = (int *)piVar9[2];
        piVar6 = (int *)*piVar13;
        if (piVar9 == piVar6) {
          piVar6 = (int *)piVar13[1];
          if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            if (piVar4 != (int *)*piVar9) {
              piVar4 = (int *)piVar9[1];
              iVar7 = *piVar4;
              piVar9[1] = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar9;
                piVar13 = (int *)piVar9[2];
              }
              piVar4[2] = (int)piVar13;
              piVar8 = (int *)*piVar13;
              if (piVar9 == piVar8) {
                *piVar13 = (int)piVar4;
              }
              if (piVar9 != piVar8) {
                piVar13[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar9;
              piVar9[2] = (int)piVar4;
              piVar9 = piVar4;
            }
            *(undefined1 *)(piVar9 + 3) = 1;
            piVar4 = (int *)piVar9[2];
            *(undefined1 *)(piVar4 + 3) = 0;
            iVar11 = *piVar4;
            iVar7 = *(int *)(iVar11 + 4);
            *piVar4 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar4;
            }
            piVar8 = (int *)piVar4[2];
            *(int **)(iVar11 + 8) = piVar8;
            piVar9 = (int *)*piVar8;
            if (piVar4 == piVar9) {
              *piVar8 = iVar11;
            }
            if (piVar4 != piVar9) {
              piVar8[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar4;
            piVar4[2] = iVar11;
            break;
          }
        }
        else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          piVar8 = (int *)*piVar9;
          if (piVar4 == piVar8) {
            iVar7 = piVar8[1];
            *piVar9 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar9;
              piVar13 = (int *)piVar9[2];
            }
            piVar8[2] = (int)piVar13;
            piVar4 = (int *)*piVar13;
            if (piVar9 == piVar4) {
              *piVar13 = (int)piVar8;
            }
            if (piVar9 != piVar4) {
              piVar13[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar9;
            piVar9[2] = (int)piVar8;
            piVar13 = (int *)piVar8[2];
            piVar9 = piVar8;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          *(undefined1 *)(piVar13 + 3) = 0;
          piVar4 = (int *)piVar13[1];
          iVar7 = *piVar4;
          piVar13[1] = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar13;
          }
          puVar10 = (undefined4 *)piVar13[2];
          piVar4[2] = (int)puVar10;
          piVar8 = (int *)*puVar10;
          if (piVar8 == piVar13) {
            *puVar10 = piVar4;
          }
          if (piVar8 != piVar13) {
            puVar10[1] = piVar4;
          }
          *piVar4 = (int)piVar13;
          piVar13[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        *(bool *)(piVar13 + 3) = piVar8 == piVar13;
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar4 = piVar13;
      } while (piVar8 != piVar13);
    }
    uVar12 = uRam2010a120;
    unaff_r8[2] = unaff_r8[2] + 1;
  }
LAB_0c3e3240:
  uVar12 = FUN_0c36dbcc(uVar12,1);
  FUN_0c130d20(6,0x2cb7feb8,0x2cb7fd18,uVar12);
  if (uVar12 < uVar3) {
    FUN_0c3e2a24(iVar14);
  }
  FUN_0c3e2cf8(iVar14,1,0);
  *(undefined4 *)(iVar14 + 0x24) = 0;
  func_0x0c4c8db0();
  FUN_0c3e2544(*unaff_r5,unaff_r5[1],unaff_r5[2],unaff_r5[3]);
  return;
}


