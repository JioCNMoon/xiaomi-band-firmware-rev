// FUN_0c3e3810 @ 0xc3e3810  (thumb)

void FUN_0c3e3810(void)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int *in_r3;
  int unaff_r4;
  undefined4 *unaff_r5;
  int *piVar13;
  int *unaff_r6;
  int *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  uint *unaff_r10;
  int unaff_r11;
  bool bVar14;
  undefined8 uVar15;
  
  iVar11 = *in_r3;
  *(int *)(unaff_r11 + 4) = iVar11;
  if (iVar11 != 0) {
    *(int *)(iVar11 + 8) = unaff_r11;
  }
  piVar7 = *(int **)(unaff_r11 + 8);
  in_r3[2] = (int)piVar7;
  iVar11 = *piVar7;
  if (iVar11 == unaff_r11) {
    *piVar7 = (int)in_r3;
  }
  if (iVar11 != unaff_r11) {
    piVar7[1] = (int)in_r3;
  }
  *in_r3 = unaff_r11;
  *(int **)(unaff_r11 + 8) = in_r3;
  uVar10 = *unaff_r10;
  unaff_r8[2] = unaff_r8[2] + 1;
  uVar1 = FUN_0c36d918(uVar10,4);
  uVar10 = *unaff_r10;
  iVar11 = *unaff_r9;
  unaff_r7[3] = (int)(float)*(byte *)(unaff_r9 + 2);
  *(undefined1 *)((int)unaff_r7 + 9) = uVar1;
  unaff_r7[4] = iVar11;
  if (uVar10 == 0) {
    uVar10 = FUN_0c689664(0x6c);
    if (uVar10 != 0) {
      unaff_r7[1] = uVar10;
      FUN_0c36d428(uVar10,0x2cb71868);
      uVar10 = unaff_r7[1];
    }
    piVar7 = (int *)unaff_r8[1];
    *unaff_r10 = uVar10;
    piVar13 = unaff_r6;
    piVar5 = unaff_r6;
    if (piVar7 != (int *)0x0) {
      uVar3 = piVar7[4];
      bVar14 = uVar3 <= uVar10;
      piVar13 = piVar7;
      if (bVar14) goto LAB_0c3e3530;
      while (piVar6 = (int *)*piVar7, piVar13 = piVar7, piVar5 = piVar7, piVar6 != (int *)0x0) {
        while( true ) {
          uVar3 = piVar6[4];
          bVar14 = uVar3 <= uVar10;
          piVar7 = piVar6;
          piVar13 = piVar6;
          if (!bVar14) break;
LAB_0c3e3530:
          if (!bVar14 || uVar10 == uVar3) {
            if (*piVar5 == 0) goto LAB_0c3e3542;
            goto LAB_0c3e31fa;
          }
          piVar6 = (int *)piVar13[1];
          piVar5 = piVar13 + 1;
          if (piVar6 == (int *)0x0) {
            piVar5 = piVar13 + 1;
            goto LAB_0c3e3542;
          }
        }
      }
    }
LAB_0c3e3542:
    *unaff_r7 = (int)piVar13;
    unaff_r7[1] = uVar10;
    piVar7 = (int *)FUN_0c689664(0x14);
    iVar11 = unaff_r7[1];
    piVar7[2] = *unaff_r7;
    *piVar7 = 0;
    piVar7[1] = 0;
    piVar7[4] = iVar11;
    *piVar5 = (int)piVar7;
    iVar11 = *(int *)*unaff_r8;
    if (iVar11 != 0) {
      *unaff_r8 = iVar11;
      piVar7 = (int *)*piVar5;
    }
    piVar13 = (int *)unaff_r8[1];
    bVar14 = piVar13 == piVar7;
    if (bVar14) {
      iVar11 = 1;
    }
    uVar1 = (undefined1)iVar11;
    if (!bVar14) {
      uVar1 = 0;
    }
    *(undefined1 *)(piVar7 + 3) = uVar1;
    if (!bVar14) {
      do {
        piVar5 = (int *)piVar7[2];
        if ((char)piVar5[3] != '\0') break;
        piVar12 = (int *)piVar5[2];
        piVar6 = (int *)*piVar12;
        if (piVar5 == piVar6) {
          piVar6 = (int *)piVar12[1];
          if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            if ((int *)*piVar5 != piVar7) {
              piVar7 = (int *)piVar5[1];
              iVar11 = *piVar7;
              piVar5[1] = iVar11;
              if (iVar11 != 0) {
                *(int **)(iVar11 + 8) = piVar5;
                piVar12 = (int *)piVar5[2];
              }
              piVar7[2] = (int)piVar12;
              piVar13 = (int *)*piVar12;
              if (piVar5 == piVar13) {
                *piVar12 = (int)piVar7;
              }
              if (piVar5 != piVar13) {
                piVar12[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar5;
              piVar5[2] = (int)piVar7;
              piVar5 = piVar7;
            }
            *(undefined1 *)(piVar5 + 3) = 1;
            piVar7 = (int *)piVar5[2];
            *(undefined1 *)(piVar7 + 3) = 0;
            iVar9 = *piVar7;
            iVar11 = *(int *)(iVar9 + 4);
            *piVar7 = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar7;
            }
            piVar5 = (int *)piVar7[2];
            *(int **)(iVar9 + 8) = piVar5;
            piVar13 = (int *)*piVar5;
            if (piVar7 == piVar13) {
              *piVar5 = iVar9;
            }
            if (piVar7 != piVar13) {
              piVar5[1] = iVar9;
            }
            *(int **)(iVar9 + 4) = piVar7;
            piVar7[2] = iVar9;
            break;
          }
        }
        else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar5 == piVar7) {
            iVar11 = piVar7[1];
            *piVar5 = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar5;
              piVar12 = (int *)piVar5[2];
            }
            piVar7[2] = (int)piVar12;
            piVar13 = (int *)*piVar12;
            if (piVar5 == piVar13) {
              *piVar12 = (int)piVar7;
            }
            if (piVar5 != piVar13) {
              piVar12[1] = (int)piVar7;
            }
            piVar7[1] = (int)piVar5;
            piVar5[2] = (int)piVar7;
            piVar12 = (int *)piVar7[2];
            piVar5 = piVar7;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          *(undefined1 *)(piVar12 + 3) = 0;
          piVar7 = (int *)piVar12[1];
          iVar11 = *piVar7;
          piVar12[1] = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar12;
          }
          puVar8 = (undefined4 *)piVar12[2];
          piVar7[2] = (int)puVar8;
          piVar13 = (int *)*puVar8;
          if (piVar13 == piVar12) {
            *puVar8 = piVar7;
          }
          if (piVar13 != piVar12) {
            puVar8[1] = piVar7;
          }
          *piVar7 = (int)piVar12;
          piVar12[2] = (int)piVar7;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar13 == piVar12;
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar7 = piVar12;
      } while (piVar13 != piVar12);
    }
    uVar10 = *unaff_r10;
    unaff_r8[2] = unaff_r8[2] + 1;
  }
LAB_0c3e31fa:
  uVar1 = FUN_0c36d918(uVar10,6);
  *(undefined1 *)(unaff_r7 + 5) = uVar1;
  FUN_0c6b3810(*(undefined4 *)(unaff_r4 + 0x140),unaff_r7[2],unaff_r7[3],unaff_r7[4]);
  cVar2 = FUN_0c31afe0(0x2cb719a0,0);
  uVar15 = FUN_0c131664(0);
  uVar3 = womenhealth_event_track_scroll_show_create_forcast
                    ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)cVar2);
  uVar10 = uRam2010a120;
  if (uRam2010a120 == 0) {
    uVar10 = FUN_0c689664(0x10);
    if (uVar10 != 0) {
      unaff_r7[1] = uVar10;
      FUN_0c36dbac(uVar10,0x2cb718c0);
      uVar10 = unaff_r7[1];
    }
    piVar7 = (int *)unaff_r8[1];
    piVar13 = unaff_r6;
    uRam2010a120 = uVar10;
    if (piVar7 != (int *)0x0) {
      uVar4 = piVar7[4];
      bVar14 = uVar4 <= uVar10;
      piVar13 = piVar7;
      if (bVar14) goto LAB_0c3e33fe;
      while (piVar5 = (int *)*piVar7, piVar13 = piVar7, unaff_r6 = piVar7, piVar5 != (int *)0x0) {
        while( true ) {
          uVar4 = piVar5[4];
          bVar14 = uVar4 <= uVar10;
          piVar7 = piVar5;
          piVar13 = piVar5;
          if (!bVar14) break;
LAB_0c3e33fe:
          if (!bVar14 || uVar10 == uVar4) {
            if (*unaff_r6 == 0) goto LAB_0c3e340c;
            goto LAB_0c3e3240;
          }
          piVar5 = (int *)piVar13[1];
          unaff_r6 = piVar13 + 1;
          if (piVar5 == (int *)0x0) {
            unaff_r6 = piVar13 + 1;
            goto LAB_0c3e340c;
          }
        }
      }
    }
LAB_0c3e340c:
    *unaff_r7 = (int)piVar13;
    unaff_r7[1] = uVar10;
    piVar7 = (int *)FUN_0c689664(0x14);
    iVar11 = *unaff_r7;
    piVar7[4] = unaff_r7[1];
    *piVar7 = 0;
    piVar7[1] = 0;
    piVar7[2] = iVar11;
    *unaff_r6 = (int)piVar7;
    iVar11 = *(int *)*unaff_r8;
    if (iVar11 != 0) {
      *unaff_r8 = iVar11;
      piVar7 = (int *)*unaff_r6;
    }
    piVar13 = (int *)unaff_r8[1];
    bVar14 = piVar13 == piVar7;
    if (bVar14) {
      iVar11 = 1;
    }
    uVar1 = (undefined1)iVar11;
    if (!bVar14) {
      uVar1 = 0;
    }
    *(undefined1 *)(piVar7 + 3) = uVar1;
    if (!bVar14) {
      unaff_r7[1] = (int)cVar2;
      do {
        piVar5 = (int *)piVar7[2];
        if ((char)piVar5[3] != '\0') break;
        piVar12 = (int *)piVar5[2];
        piVar6 = (int *)*piVar12;
        if (piVar5 == piVar6) {
          piVar6 = (int *)piVar12[1];
          if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            if (piVar7 != (int *)*piVar5) {
              piVar7 = (int *)piVar5[1];
              iVar11 = *piVar7;
              piVar5[1] = iVar11;
              if (iVar11 != 0) {
                *(int **)(iVar11 + 8) = piVar5;
                piVar12 = (int *)piVar5[2];
              }
              piVar7[2] = (int)piVar12;
              piVar13 = (int *)*piVar12;
              if (piVar5 == piVar13) {
                *piVar12 = (int)piVar7;
              }
              if (piVar5 != piVar13) {
                piVar12[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar5;
              piVar5[2] = (int)piVar7;
              piVar5 = piVar7;
            }
            *(undefined1 *)(piVar5 + 3) = 1;
            piVar7 = (int *)piVar5[2];
            *(undefined1 *)(piVar7 + 3) = 0;
            iVar9 = *piVar7;
            iVar11 = *(int *)(iVar9 + 4);
            *piVar7 = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar7;
            }
            piVar13 = (int *)piVar7[2];
            *(int **)(iVar9 + 8) = piVar13;
            piVar5 = (int *)*piVar13;
            if (piVar7 == piVar5) {
              *piVar13 = iVar9;
            }
            if (piVar7 != piVar5) {
              piVar13[1] = iVar9;
            }
            *(int **)(iVar9 + 4) = piVar7;
            piVar7[2] = iVar9;
            break;
          }
        }
        else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          piVar13 = (int *)*piVar5;
          if (piVar7 == piVar13) {
            iVar11 = piVar13[1];
            *piVar5 = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar5;
              piVar12 = (int *)piVar5[2];
            }
            piVar13[2] = (int)piVar12;
            piVar7 = (int *)*piVar12;
            if (piVar5 == piVar7) {
              *piVar12 = (int)piVar13;
            }
            if (piVar5 != piVar7) {
              piVar12[1] = (int)piVar13;
            }
            piVar13[1] = (int)piVar5;
            piVar5[2] = (int)piVar13;
            piVar12 = (int *)piVar13[2];
            piVar5 = piVar13;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          *(undefined1 *)(piVar12 + 3) = 0;
          piVar7 = (int *)piVar12[1];
          iVar11 = *piVar7;
          piVar12[1] = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar12;
          }
          puVar8 = (undefined4 *)piVar12[2];
          piVar7[2] = (int)puVar8;
          piVar13 = (int *)*puVar8;
          if (piVar13 == piVar12) {
            *puVar8 = piVar7;
          }
          if (piVar13 != piVar12) {
            puVar8[1] = piVar7;
          }
          *piVar7 = (int)piVar12;
          piVar12[2] = (int)piVar7;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar13 == piVar12;
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar7 = piVar12;
      } while (piVar13 != piVar12);
    }
    uVar10 = uRam2010a120;
    unaff_r8[2] = unaff_r8[2] + 1;
  }
LAB_0c3e3240:
  uVar10 = FUN_0c36dbcc(uVar10,1);
  FUN_0c130d20(6,0x2cb7feb8,0x2cb7fd18,uVar10);
  if (uVar10 < uVar3) {
    FUN_0c3e2a24(unaff_r4);
  }
  FUN_0c3e2cf8(unaff_r4,1,0);
  *(undefined4 *)(unaff_r4 + 0x24) = 0;
  func_0x0c4c8db0();
  FUN_0c3e2544(*unaff_r5,unaff_r5[1],unaff_r5[2],unaff_r5[3]);
  return;
}


