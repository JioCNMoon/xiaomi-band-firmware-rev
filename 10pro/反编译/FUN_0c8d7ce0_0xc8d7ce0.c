// FUN_0c8d7ce0 @ 0xc8d7ce0  (thumb)

void FUN_0c8d7ce0(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined1 uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *in_r3;
  int *unaff_r5;
  int *unaff_r8;
  int *unaff_r9;
  int unaff_r11;
  bool bVar12;
  
code_r0x0c8d7ce0:
  piVar7 = (int *)in_r3[1];
  *(undefined1 *)(in_r3 + 3) = 0;
  iVar3 = *piVar7;
  in_r3[1] = iVar3;
  if (iVar3 != 0) {
    *(int **)(iVar3 + 8) = in_r3;
  }
  puVar4 = (undefined4 *)in_r3[2];
  piVar7[2] = (int)puVar4;
  piVar1 = (int *)*puVar4;
  if (in_r3 == piVar1) {
    *puVar4 = piVar7;
  }
  if (in_r3 != piVar1) {
    puVar4[1] = piVar7;
  }
  *piVar7 = (int)in_r3;
  in_r3[2] = (int)piVar7;
  unaff_r9[2] = unaff_r9[2] + 1;
  while (unaff_r5 = (int *)*unaff_r5, unaff_r5 != (int *)0x0) {
LAB_0c8d4fdc:
    piVar7 = (int *)unaff_r9[1];
    piVar5 = unaff_r8;
    piVar1 = unaff_r8;
    if (piVar7 != (int *)0x0) {
      iVar3 = piVar7[4];
      do {
        piVar5 = piVar7;
        if (unaff_r5[2] < iVar3) {
          piVar2 = (int *)*piVar7;
          piVar1 = piVar7;
        }
        else {
          if (unaff_r5[2] <= iVar3) goto LAB_0c8d6138;
          piVar2 = (int *)piVar7[1];
          piVar1 = piVar7 + 1;
        }
        if (piVar2 == (int *)0x0) break;
        iVar3 = piVar2[4];
        piVar7 = piVar2;
      } while( true );
    }
LAB_0c8d500e:
    piVar7 = (int *)FUN_0c689664(0x14);
    iVar3 = unaff_r5[2];
    *piVar7 = 0;
    piVar7[1] = 0;
    piVar7[4] = iVar3;
    piVar7[2] = (int)piVar5;
    *piVar1 = (int)piVar7;
    iVar3 = *(int *)*unaff_r9;
    if (iVar3 != 0) {
      *unaff_r9 = iVar3;
      piVar7 = (int *)*piVar1;
    }
    piVar1 = (int *)unaff_r9[1];
    bVar12 = piVar7 == piVar1;
    if (bVar12) {
      iVar3 = 1;
    }
    uVar8 = (undefined1)iVar3;
    if (!bVar12) {
      uVar8 = 0;
    }
    *(undefined1 *)(piVar7 + 3) = uVar8;
    if (!bVar12) {
      do {
        piVar5 = (int *)piVar7[2];
        if ((char)piVar5[3] != '\0') break;
        in_r3 = (int *)piVar5[2];
        piVar2 = (int *)*in_r3;
        if (piVar5 == piVar2) {
          piVar2 = (int *)in_r3[1];
          if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
            if ((int *)*piVar5 != piVar7) {
              piVar7 = (int *)piVar5[1];
              iVar3 = *piVar7;
              piVar5[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar5;
                in_r3 = (int *)piVar5[2];
              }
              piVar7[2] = (int)in_r3;
              piVar1 = (int *)*in_r3;
              if (piVar5 == piVar1) {
                *in_r3 = (int)piVar7;
              }
              if (piVar5 != piVar1) {
                in_r3[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar5;
              piVar5[2] = (int)piVar7;
              in_r3 = (int *)piVar7[2];
              piVar5 = piVar7;
            }
            *(undefined1 *)(piVar5 + 3) = 1;
            iVar6 = *in_r3;
            *(undefined1 *)(in_r3 + 3) = 0;
            iVar3 = *(int *)(iVar6 + 4);
            *in_r3 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = in_r3;
            }
            piVar1 = (int *)in_r3[2];
            *(int **)(iVar6 + 8) = piVar1;
            piVar7 = (int *)*piVar1;
            if (in_r3 == piVar7) {
              *piVar1 = iVar6;
            }
            if (in_r3 != piVar7) {
              piVar1[1] = iVar6;
            }
            *(int **)(iVar6 + 4) = in_r3;
            in_r3[2] = iVar6;
            break;
          }
        }
        else if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
          if ((int *)*piVar5 == piVar7) {
            iVar3 = piVar7[1];
            *piVar5 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar5;
              in_r3 = (int *)piVar5[2];
            }
            piVar7[2] = (int)in_r3;
            piVar1 = (int *)*in_r3;
            if (piVar5 == piVar1) {
              *in_r3 = (int)piVar7;
            }
            if (piVar5 != piVar1) {
              in_r3[1] = (int)piVar7;
            }
            piVar7[1] = (int)piVar5;
            piVar5[2] = (int)piVar7;
            in_r3 = (int *)piVar7[2];
            piVar5 = piVar7;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          goto code_r0x0c8d7ce0;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(in_r3 + 3) = piVar1 == in_r3;
        *(undefined1 *)(piVar2 + 3) = 1;
        piVar7 = in_r3;
      } while (piVar1 != in_r3);
    }
    unaff_r9[2] = unaff_r9[2] + 1;
  }
LAB_0c8d50e8:
  piVar7 = *(int **)(unaff_r11 + 8);
  if (piVar7 != (int *)0x0) {
    piVar1 = (int *)0x2013d3b0;
LAB_0c8d50fc:
    do {
      piVar2 = piVar1;
      piVar5 = piVar1;
      if (piRam2013d3b0 != (int *)0x0) {
        iVar3 = piRam2013d3b0[4];
        piVar2 = piRam2013d3b0;
        do {
          if (piVar7[2] < iVar3) {
            piVar9 = (int *)*piVar2;
            piVar5 = piVar2;
          }
          else {
            if (piVar7[2] <= iVar3) {
              if (*piVar5 != 0) {
                piVar7 = (int *)*piVar7;
                if (piVar7 == (int *)0x0) goto LAB_0c8d5208;
                goto LAB_0c8d50fc;
              }
              break;
            }
            piVar9 = (int *)piVar2[1];
            piVar5 = piVar2 + 1;
          }
          if (piVar9 == (int *)0x0) break;
          iVar3 = piVar9[4];
          piVar2 = piVar9;
        } while( true );
      }
      piVar9 = (int *)FUN_0c689664(0x14);
      iVar3 = piVar7[2];
      *piVar9 = 0;
      piVar9[1] = 0;
      piVar9[4] = iVar3;
      piVar9[2] = (int)piVar2;
      *piVar5 = (int)piVar9;
      piVar2 = piRam2013d3b0;
      piVar10 = (int *)*piRam2013d3ac;
      if (piVar10 != (int *)0x0) {
        piVar9 = (int *)*piVar5;
        piRam2013d3ac = piVar10;
      }
      bVar12 = piVar9 == piRam2013d3b0;
      if (bVar12) {
        piVar10 = (int *)0x1;
      }
      uVar8 = SUB41(piVar10,0);
      if (!bVar12) {
        uVar8 = 0;
      }
      *(undefined1 *)(piVar9 + 3) = uVar8;
      if (!bVar12) {
        do {
          piVar5 = (int *)piVar9[2];
          if ((char)piVar5[3] != '\0') break;
          piVar11 = (int *)piVar5[2];
          piVar10 = (int *)*piVar11;
          if (piVar5 == piVar10) {
            piVar10 = (int *)piVar11[1];
            if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
              if (piVar9 != (int *)*piVar5) {
                piVar2 = (int *)piVar5[1];
                iVar3 = *piVar2;
                piVar5[1] = iVar3;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = piVar5;
                  piVar11 = (int *)piVar5[2];
                }
                piVar2[2] = (int)piVar11;
                piVar9 = (int *)*piVar11;
                if (piVar5 == piVar9) {
                  *piVar11 = (int)piVar2;
                }
                if (piVar5 != piVar9) {
                  piVar11[1] = (int)piVar2;
                }
                *piVar2 = (int)piVar5;
                piVar5[2] = (int)piVar2;
                piVar11 = (int *)piVar2[2];
                piVar5 = piVar2;
              }
              *(undefined1 *)(piVar5 + 3) = 1;
              iVar6 = *piVar11;
              *(undefined1 *)(piVar11 + 3) = 0;
              iVar3 = *(int *)(iVar6 + 4);
              *piVar11 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar11;
              }
              piVar2 = (int *)piVar11[2];
              *(int **)(iVar6 + 8) = piVar2;
              piVar5 = (int *)*piVar2;
              if (piVar11 == piVar5) {
                *piVar2 = iVar6;
              }
              if (piVar11 != piVar5) {
                piVar2[1] = iVar6;
              }
              *(int **)(iVar6 + 4) = piVar11;
              piVar11[2] = iVar6;
              break;
            }
          }
          else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            piVar2 = (int *)*piVar5;
            if (piVar9 == piVar2) {
              iVar3 = piVar2[1];
              *piVar5 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar5;
                piVar11 = (int *)piVar5[2];
              }
              piVar2[2] = (int)piVar11;
              piVar9 = (int *)*piVar11;
              if (piVar5 == piVar9) {
                *piVar11 = (int)piVar2;
              }
              if (piVar5 != piVar9) {
                piVar11[1] = (int)piVar2;
              }
              piVar2[1] = (int)piVar5;
              piVar5[2] = (int)piVar2;
              piVar11 = (int *)piVar2[2];
              piVar5 = piVar2;
            }
            *(undefined1 *)(piVar5 + 3) = 1;
            piVar5 = (int *)piVar11[1];
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar3 = *piVar5;
            piVar11[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar11;
            }
            puVar4 = (undefined4 *)piVar11[2];
            piVar5[2] = (int)puVar4;
            piVar2 = (int *)*puVar4;
            if (piVar11 == piVar2) {
              *puVar4 = piVar5;
            }
            if (piVar11 != piVar2) {
              puVar4[1] = piVar5;
            }
            *piVar5 = (int)piVar11;
            piVar11[2] = (int)piVar5;
            break;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          *(bool *)(piVar11 + 3) = piVar2 == piVar11;
          *(undefined1 *)(piVar10 + 3) = 1;
          piVar9 = piVar11;
        } while (piVar2 != piVar11);
      }
      iRam2013d3b4 = iRam2013d3b4 + 1;
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)0x0);
  }
LAB_0c8d5208:
  FUN_0c8d1d60(0x2013d3cc,0x2013d38c);
  FUN_0c8d2058(0x2013d3b8,0x2013d38c);
  return;
LAB_0c8d6138:
  if (*piVar1 == 0) goto LAB_0c8d500e;
  unaff_r5 = (int *)*unaff_r5;
  if (unaff_r5 == (int *)0x0) goto LAB_0c8d50e8;
  goto LAB_0c8d4fdc;
}


