// FUN_0c3e37a0 @ 0xc3e37a0  (thumb)

void FUN_0c3e37a0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int unaff_r4;
  undefined4 *unaff_r5;
  int *unaff_r6;
  int *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  uint *unaff_r10;
  undefined4 *unaff_r11;
  int *piVar13;
  bool bVar14;
  undefined8 uVar15;
  
  *unaff_r7 = param_4;
  unaff_r7[1] = param_3;
  piVar4 = (int *)FUN_0c689664(0x14);
  iVar8 = unaff_r7[1];
  piVar4[2] = *unaff_r7;
  *piVar4 = 0;
  piVar4[1] = 0;
  piVar4[4] = iVar8;
  *unaff_r11 = piVar4;
  iVar8 = *(int *)*unaff_r8;
  if (iVar8 != 0) {
    *unaff_r8 = iVar8;
    piVar4 = (int *)*unaff_r11;
  }
  piVar13 = (int *)unaff_r8[1];
  bVar14 = piVar13 == piVar4;
  if (bVar14) {
    iVar8 = 1;
  }
  uVar1 = (undefined1)iVar8;
  if (!bVar14) {
    uVar1 = 0;
  }
  *(undefined1 *)(piVar4 + 3) = uVar1;
  if (!bVar14) {
    unaff_r7[1] = unaff_r4;
    do {
      piVar9 = (int *)piVar4[2];
      if ((char)piVar9[3] != '\0') break;
      piVar12 = (int *)piVar9[2];
      piVar6 = (int *)*piVar12;
      if (piVar9 == piVar6) {
        piVar6 = (int *)piVar12[1];
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          unaff_r4 = unaff_r7[1];
          if ((int *)*piVar9 != piVar4) {
            piVar4 = (int *)piVar9[1];
            iVar8 = *piVar4;
            piVar9[1] = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar9;
              piVar12 = (int *)piVar9[2];
            }
            piVar4[2] = (int)piVar12;
            piVar13 = (int *)*piVar12;
            if (piVar9 == piVar13) {
              *piVar12 = (int)piVar4;
            }
            if (piVar9 != piVar13) {
              piVar12[1] = (int)piVar4;
            }
            *piVar4 = (int)piVar9;
            piVar9[2] = (int)piVar4;
            piVar9 = piVar4;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          piVar4 = (int *)piVar9[2];
          *(undefined1 *)(piVar4 + 3) = 0;
          iVar10 = *piVar4;
          iVar8 = *(int *)(iVar10 + 4);
          *piVar4 = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar4;
          }
          piVar13 = (int *)piVar4[2];
          *(int **)(iVar10 + 8) = piVar13;
          piVar9 = (int *)*piVar13;
          if (piVar4 == piVar9) {
            *piVar13 = iVar10;
          }
          if (piVar4 != piVar9) {
            piVar13[1] = iVar10;
          }
          *(int **)(iVar10 + 4) = piVar4;
          piVar4[2] = iVar10;
          goto LAB_0c3e31d0;
        }
      }
      else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
        unaff_r4 = unaff_r7[1];
        if ((int *)*piVar9 == piVar4) {
          iVar8 = piVar4[1];
          *piVar9 = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar9;
            piVar12 = (int *)piVar9[2];
          }
          piVar4[2] = (int)piVar12;
          piVar13 = (int *)*piVar12;
          if (piVar9 == piVar13) {
            *piVar12 = (int)piVar4;
          }
          if (piVar9 != piVar13) {
            piVar12[1] = (int)piVar4;
          }
          piVar4[1] = (int)piVar9;
          piVar9[2] = (int)piVar4;
          piVar12 = (int *)piVar4[2];
          piVar9 = piVar4;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        *(undefined1 *)(piVar12 + 3) = 0;
        piVar4 = (int *)piVar12[1];
        iVar8 = *piVar4;
        piVar12[1] = iVar8;
        if (iVar8 != 0) {
          *(int **)(iVar8 + 8) = piVar12;
        }
        puVar7 = (undefined4 *)piVar12[2];
        piVar4[2] = (int)puVar7;
        piVar13 = (int *)*puVar7;
        if (piVar13 == piVar12) {
          *puVar7 = piVar4;
        }
        if (piVar13 != piVar12) {
          puVar7[1] = piVar4;
        }
        *piVar4 = (int)piVar12;
        piVar12[2] = (int)piVar4;
        goto LAB_0c3e31d0;
      }
      *(undefined1 *)(piVar9 + 3) = 1;
      *(bool *)(piVar12 + 3) = piVar13 == piVar12;
      *(undefined1 *)(piVar6 + 3) = 1;
      piVar4 = piVar12;
    } while (piVar13 != piVar12);
    unaff_r4 = unaff_r7[1];
  }
LAB_0c3e31d0:
  uVar11 = *unaff_r10;
  unaff_r8[2] = unaff_r8[2] + 1;
  uVar1 = FUN_0c36d918(uVar11,4);
  uVar11 = *unaff_r10;
  iVar8 = *unaff_r9;
  unaff_r7[3] = (int)(float)*(byte *)(unaff_r9 + 2);
  *(undefined1 *)((int)unaff_r7 + 9) = uVar1;
  unaff_r7[4] = iVar8;
  if (uVar11 == 0) {
    uVar11 = FUN_0c689664(0x6c);
    if (uVar11 != 0) {
      unaff_r7[1] = uVar11;
      FUN_0c36d428(uVar11,0x2cb71868);
      uVar11 = unaff_r7[1];
    }
    piVar4 = (int *)unaff_r8[1];
    *unaff_r10 = uVar11;
    piVar13 = unaff_r6;
    piVar9 = unaff_r6;
    if (piVar4 != (int *)0x0) {
      uVar3 = piVar4[4];
      bVar14 = uVar3 <= uVar11;
      piVar13 = piVar4;
      if (bVar14) goto LAB_0c3e3530;
      while (piVar6 = (int *)*piVar4, piVar13 = piVar4, piVar9 = piVar4, piVar6 != (int *)0x0) {
        while( true ) {
          uVar3 = piVar6[4];
          bVar14 = uVar3 <= uVar11;
          piVar4 = piVar6;
          piVar13 = piVar6;
          if (!bVar14) break;
LAB_0c3e3530:
          if (!bVar14 || uVar11 == uVar3) {
            if (*piVar9 == 0) goto LAB_0c3e3542;
            goto LAB_0c3e31fa;
          }
          piVar6 = (int *)piVar13[1];
          piVar9 = piVar13 + 1;
          if (piVar6 == (int *)0x0) {
            piVar9 = piVar13 + 1;
            goto LAB_0c3e3542;
          }
        }
      }
    }
LAB_0c3e3542:
    *unaff_r7 = (int)piVar13;
    unaff_r7[1] = uVar11;
    piVar4 = (int *)FUN_0c689664(0x14);
    iVar8 = unaff_r7[1];
    piVar4[2] = *unaff_r7;
    *piVar4 = 0;
    piVar4[1] = 0;
    piVar4[4] = iVar8;
    *piVar9 = (int)piVar4;
    iVar8 = *(int *)*unaff_r8;
    if (iVar8 != 0) {
      *unaff_r8 = iVar8;
      piVar4 = (int *)*piVar9;
    }
    piVar13 = (int *)unaff_r8[1];
    bVar14 = piVar13 == piVar4;
    if (bVar14) {
      iVar8 = 1;
    }
    uVar1 = (undefined1)iVar8;
    if (!bVar14) {
      uVar1 = 0;
    }
    *(undefined1 *)(piVar4 + 3) = uVar1;
    if (!bVar14) {
      do {
        piVar9 = (int *)piVar4[2];
        if ((char)piVar9[3] != '\0') break;
        piVar12 = (int *)piVar9[2];
        piVar6 = (int *)*piVar12;
        if (piVar9 == piVar6) {
          piVar6 = (int *)piVar12[1];
          if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            if ((int *)*piVar9 != piVar4) {
              piVar4 = (int *)piVar9[1];
              iVar8 = *piVar4;
              piVar9[1] = iVar8;
              if (iVar8 != 0) {
                *(int **)(iVar8 + 8) = piVar9;
                piVar12 = (int *)piVar9[2];
              }
              piVar4[2] = (int)piVar12;
              piVar13 = (int *)*piVar12;
              if (piVar9 == piVar13) {
                *piVar12 = (int)piVar4;
              }
              if (piVar9 != piVar13) {
                piVar12[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar9;
              piVar9[2] = (int)piVar4;
              piVar9 = piVar4;
            }
            *(undefined1 *)(piVar9 + 3) = 1;
            piVar4 = (int *)piVar9[2];
            *(undefined1 *)(piVar4 + 3) = 0;
            iVar10 = *piVar4;
            iVar8 = *(int *)(iVar10 + 4);
            *piVar4 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar4;
            }
            piVar9 = (int *)piVar4[2];
            *(int **)(iVar10 + 8) = piVar9;
            piVar13 = (int *)*piVar9;
            if (piVar4 == piVar13) {
              *piVar9 = iVar10;
            }
            if (piVar4 != piVar13) {
              piVar9[1] = iVar10;
            }
            *(int **)(iVar10 + 4) = piVar4;
            piVar4[2] = iVar10;
            break;
          }
        }
        else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar9 == piVar4) {
            iVar8 = piVar4[1];
            *piVar9 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar9;
              piVar12 = (int *)piVar9[2];
            }
            piVar4[2] = (int)piVar12;
            piVar13 = (int *)*piVar12;
            if (piVar9 == piVar13) {
              *piVar12 = (int)piVar4;
            }
            if (piVar9 != piVar13) {
              piVar12[1] = (int)piVar4;
            }
            piVar4[1] = (int)piVar9;
            piVar9[2] = (int)piVar4;
            piVar12 = (int *)piVar4[2];
            piVar9 = piVar4;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          *(undefined1 *)(piVar12 + 3) = 0;
          piVar4 = (int *)piVar12[1];
          iVar8 = *piVar4;
          piVar12[1] = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar12;
          }
          puVar7 = (undefined4 *)piVar12[2];
          piVar4[2] = (int)puVar7;
          piVar13 = (int *)*puVar7;
          if (piVar13 == piVar12) {
            *puVar7 = piVar4;
          }
          if (piVar13 != piVar12) {
            puVar7[1] = piVar4;
          }
          *piVar4 = (int)piVar12;
          piVar12[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar13 == piVar12;
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar4 = piVar12;
      } while (piVar13 != piVar12);
    }
    uVar11 = *unaff_r10;
    unaff_r8[2] = unaff_r8[2] + 1;
  }
LAB_0c3e31fa:
  uVar1 = FUN_0c36d918(uVar11,6);
  *(undefined1 *)(unaff_r7 + 5) = uVar1;
  FUN_0c6b3810(*(undefined4 *)(unaff_r4 + 0x140),unaff_r7[2],unaff_r7[3],unaff_r7[4]);
  cVar2 = FUN_0c31afe0(0x2cb719a0,0);
  uVar15 = FUN_0c131664(0);
  uVar3 = womenhealth_event_track_scroll_show_create_forcast
                    ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)cVar2);
  uVar11 = uRam2010a120;
  if (uRam2010a120 == 0) {
    uVar11 = FUN_0c689664(0x10);
    if (uVar11 != 0) {
      unaff_r7[1] = uVar11;
      FUN_0c36dbac(uVar11,0x2cb718c0);
      uVar11 = unaff_r7[1];
    }
    piVar4 = (int *)unaff_r8[1];
    piVar13 = unaff_r6;
    uRam2010a120 = uVar11;
    if (piVar4 != (int *)0x0) {
      uVar5 = piVar4[4];
      bVar14 = uVar5 <= uVar11;
      piVar13 = piVar4;
      if (bVar14) goto LAB_0c3e33fe;
      while (piVar9 = (int *)*piVar4, piVar13 = piVar4, unaff_r6 = piVar4, piVar9 != (int *)0x0) {
        while( true ) {
          uVar5 = piVar9[4];
          bVar14 = uVar5 <= uVar11;
          piVar4 = piVar9;
          piVar13 = piVar9;
          if (!bVar14) break;
LAB_0c3e33fe:
          if (!bVar14 || uVar11 == uVar5) {
            if (*unaff_r6 == 0) goto LAB_0c3e340c;
            goto LAB_0c3e3240;
          }
          piVar9 = (int *)piVar13[1];
          unaff_r6 = piVar13 + 1;
          if (piVar9 == (int *)0x0) {
            unaff_r6 = piVar13 + 1;
            goto LAB_0c3e340c;
          }
        }
      }
    }
LAB_0c3e340c:
    *unaff_r7 = (int)piVar13;
    unaff_r7[1] = uVar11;
    piVar4 = (int *)FUN_0c689664(0x14);
    iVar8 = *unaff_r7;
    piVar4[4] = unaff_r7[1];
    *piVar4 = 0;
    piVar4[1] = 0;
    piVar4[2] = iVar8;
    *unaff_r6 = (int)piVar4;
    iVar8 = *(int *)*unaff_r8;
    if (iVar8 != 0) {
      *unaff_r8 = iVar8;
      piVar4 = (int *)*unaff_r6;
    }
    piVar13 = (int *)unaff_r8[1];
    bVar14 = piVar13 == piVar4;
    if (bVar14) {
      iVar8 = 1;
    }
    uVar1 = (undefined1)iVar8;
    if (!bVar14) {
      uVar1 = 0;
    }
    *(undefined1 *)(piVar4 + 3) = uVar1;
    if (!bVar14) {
      unaff_r7[1] = (int)cVar2;
      do {
        piVar9 = (int *)piVar4[2];
        if ((char)piVar9[3] != '\0') break;
        piVar12 = (int *)piVar9[2];
        piVar6 = (int *)*piVar12;
        if (piVar9 == piVar6) {
          piVar6 = (int *)piVar12[1];
          if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            if (piVar4 != (int *)*piVar9) {
              piVar4 = (int *)piVar9[1];
              iVar8 = *piVar4;
              piVar9[1] = iVar8;
              if (iVar8 != 0) {
                *(int **)(iVar8 + 8) = piVar9;
                piVar12 = (int *)piVar9[2];
              }
              piVar4[2] = (int)piVar12;
              piVar13 = (int *)*piVar12;
              if (piVar9 == piVar13) {
                *piVar12 = (int)piVar4;
              }
              if (piVar9 != piVar13) {
                piVar12[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar9;
              piVar9[2] = (int)piVar4;
              piVar9 = piVar4;
            }
            *(undefined1 *)(piVar9 + 3) = 1;
            piVar4 = (int *)piVar9[2];
            *(undefined1 *)(piVar4 + 3) = 0;
            iVar10 = *piVar4;
            iVar8 = *(int *)(iVar10 + 4);
            *piVar4 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar4;
            }
            piVar13 = (int *)piVar4[2];
            *(int **)(iVar10 + 8) = piVar13;
            piVar9 = (int *)*piVar13;
            if (piVar4 == piVar9) {
              *piVar13 = iVar10;
            }
            if (piVar4 != piVar9) {
              piVar13[1] = iVar10;
            }
            *(int **)(iVar10 + 4) = piVar4;
            piVar4[2] = iVar10;
            break;
          }
        }
        else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          piVar13 = (int *)*piVar9;
          if (piVar4 == piVar13) {
            iVar8 = piVar13[1];
            *piVar9 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar9;
              piVar12 = (int *)piVar9[2];
            }
            piVar13[2] = (int)piVar12;
            piVar4 = (int *)*piVar12;
            if (piVar9 == piVar4) {
              *piVar12 = (int)piVar13;
            }
            if (piVar9 != piVar4) {
              piVar12[1] = (int)piVar13;
            }
            piVar13[1] = (int)piVar9;
            piVar9[2] = (int)piVar13;
            piVar12 = (int *)piVar13[2];
            piVar9 = piVar13;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          *(undefined1 *)(piVar12 + 3) = 0;
          piVar4 = (int *)piVar12[1];
          iVar8 = *piVar4;
          piVar12[1] = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar12;
          }
          puVar7 = (undefined4 *)piVar12[2];
          piVar4[2] = (int)puVar7;
          piVar13 = (int *)*puVar7;
          if (piVar13 == piVar12) {
            *puVar7 = piVar4;
          }
          if (piVar13 != piVar12) {
            puVar7[1] = piVar4;
          }
          *piVar4 = (int)piVar12;
          piVar12[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar13 == piVar12;
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar4 = piVar12;
      } while (piVar13 != piVar12);
    }
    uVar11 = uRam2010a120;
    unaff_r8[2] = unaff_r8[2] + 1;
  }
LAB_0c3e3240:
  uVar11 = FUN_0c36dbcc(uVar11,1);
  FUN_0c130d20(6,0x2cb7feb8,0x2cb7fd18,uVar11);
  if (uVar11 < uVar3) {
    FUN_0c3e2a24(unaff_r4);
  }
  FUN_0c3e2cf8(unaff_r4,1,0);
  *(undefined4 *)(unaff_r4 + 0x24) = 0;
  func_0x0c4c8db0();
  FUN_0c3e2544(*unaff_r5,unaff_r5[1],unaff_r5[2],unaff_r5[3]);
  return;
}


