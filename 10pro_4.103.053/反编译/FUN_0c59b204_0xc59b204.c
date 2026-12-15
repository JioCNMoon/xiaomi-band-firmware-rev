// FUN_0c59b204 @ 0xc59b204  (thumb)

void FUN_0c59b204(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  byte *pbVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined1 uVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  code *pcVar16;
  int unaff_r4;
  uint unaff_r5;
  undefined4 *puVar17;
  undefined4 *puVar18;
  int *piVar19;
  int unaff_r7;
  undefined4 *puVar20;
  uint unaff_r9;
  bool bVar21;
  
  if ((ushort)(*(short *)(unaff_r7 + 0xb8) - 2U) < 2) {
    FUN_0c59a7a4();
    unaff_r5 = (uint)*(byte *)(unaff_r7 + 0xb0);
    unaff_r9 = (uint)*(byte *)(unaff_r7 + 0xb1);
  }
  puVar20 = (undefined4 *)(unaff_r7 + 0x38);
  puVar6 = *(undefined4 **)(unaff_r4 + 0x228);
  puVar17 = (undefined4 *)(unaff_r4 + 0x228);
  puVar18 = puVar17;
  if (puVar6 != (undefined4 *)0x0) {
    uVar11 = (uint)*(byte *)(puVar6 + 4);
    pbVar4 = (byte *)(puVar6 + 4);
    bVar21 = uVar11 == unaff_r5;
    if (bVar21) goto LAB_0c59abb0;
LAB_0c59ab92:
    puVar17 = puVar6;
    if (uVar11 < unaff_r5 || bVar21) {
      bVar21 = false;
    }
    else {
      bVar21 = true;
    }
    do {
      if (bVar21) {
        puVar6 = (undefined4 *)*puVar17;
        puVar18 = puVar17;
        if (puVar6 == (undefined4 *)0x0) break;
      }
      else {
        if (*pbVar4 == unaff_r5) {
          if (unaff_r9 <= pbVar4[1]) goto LAB_0c59acc6;
        }
        else if (unaff_r5 <= *pbVar4) {
LAB_0c59acc6:
          piVar1 = (int *)*puVar18;
          if (piVar1 == (int *)0x0) break;
          piVar3 = piVar1 + 4;
          goto LAB_0c59acd6;
        }
        puVar6 = (undefined4 *)puVar17[1];
        if (puVar6 == (undefined4 *)0x0) {
          puVar18 = puVar17 + 1;
          break;
        }
        puVar17 = puVar17 + 1;
      }
      uVar11 = (uint)*(byte *)(puVar6 + 4);
      pbVar4 = (byte *)(puVar6 + 4);
      bVar21 = uVar11 == unaff_r5;
      puVar18 = puVar17;
      if (!bVar21) goto LAB_0c59ab92;
LAB_0c59abb0:
      bVar21 = unaff_r9 < pbVar4[1];
      puVar17 = puVar6;
    } while( true );
  }
  piVar1 = (int *)FUN_0c9c1e5c(0x20);
  piVar3 = piVar1 + 4;
  if (piVar3 != (int *)0x0) {
    *(char *)(piVar1 + 4) = (char)unaff_r5;
    piVar1[5] = (int)(piVar1 + 6);
    piVar1[6] = 0;
    *(char *)((int)piVar1 + 0x11) = (char)unaff_r9;
    piVar1[7] = 0;
  }
  piVar1[2] = (int)puVar17;
  *piVar1 = 0;
  piVar1[1] = 0;
  *puVar18 = piVar1;
  iVar12 = **(int **)(unaff_r4 + 0x224);
  piVar2 = piVar1;
  if (iVar12 != 0) {
    *(int *)(unaff_r4 + 0x224) = iVar12;
    piVar2 = (int *)*puVar18;
  }
  piVar19 = *(int **)(unaff_r4 + 0x228);
  bVar21 = piVar19 == piVar2;
  if (bVar21) {
    iVar12 = 1;
  }
  uVar10 = (undefined1)iVar12;
  if (!bVar21) {
    uVar10 = 0;
  }
  *(undefined1 *)(piVar2 + 3) = uVar10;
  if (!bVar21) {
    do {
      piVar7 = (int *)piVar2[2];
      if ((char)piVar7[3] != '\0') break;
      piVar13 = (int *)piVar7[2];
      piVar5 = (int *)*piVar13;
      if (piVar7 == piVar5) {
        piVar5 = (int *)piVar13[1];
        if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          if (piVar2 != (int *)*piVar7) {
            piVar2 = (int *)piVar7[1];
            iVar12 = *piVar2;
            piVar7[1] = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar7;
              piVar13 = (int *)piVar7[2];
            }
            piVar2[2] = (int)piVar13;
            piVar19 = (int *)*piVar13;
            if (piVar7 == piVar19) {
              *piVar13 = (int)piVar2;
            }
            if (piVar7 != piVar19) {
              piVar13[1] = (int)piVar2;
            }
            *piVar2 = (int)piVar7;
            piVar7[2] = (int)piVar2;
            piVar13 = (int *)piVar2[2];
            piVar7 = piVar2;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar8 = *piVar13;
          iVar12 = *(int *)(iVar8 + 4);
          *piVar13 = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar13;
          }
          piVar2 = (int *)piVar13[2];
          *(int **)(iVar8 + 8) = piVar2;
          piVar19 = (int *)*piVar2;
          if (piVar19 == piVar13) {
            *piVar2 = iVar8;
          }
          if (piVar19 != piVar13) {
            piVar2[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar13;
          piVar13[2] = iVar8;
          break;
        }
      }
      else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
        piVar19 = (int *)*piVar7;
        if (piVar2 == piVar19) {
          iVar12 = piVar19[1];
          *piVar7 = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar7;
            piVar13 = (int *)piVar7[2];
          }
          piVar19[2] = (int)piVar13;
          piVar2 = (int *)*piVar13;
          if (piVar7 == piVar2) {
            *piVar13 = (int)piVar19;
          }
          if (piVar7 != piVar2) {
            piVar13[1] = (int)piVar19;
          }
          piVar19[1] = (int)piVar7;
          piVar7[2] = (int)piVar19;
          piVar13 = (int *)piVar19[2];
          piVar7 = piVar19;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        *(undefined1 *)(piVar13 + 3) = 0;
        piVar2 = (int *)piVar13[1];
        iVar12 = *piVar2;
        piVar13[1] = iVar12;
        if (iVar12 != 0) {
          *(int **)(iVar12 + 8) = piVar13;
        }
        puVar17 = (undefined4 *)piVar13[2];
        piVar2[2] = (int)puVar17;
        piVar19 = (int *)*puVar17;
        if (piVar19 == piVar13) {
          *puVar17 = piVar2;
        }
        if (piVar19 != piVar13) {
          puVar17[1] = piVar2;
        }
        *piVar2 = (int)piVar13;
        piVar13[2] = (int)piVar2;
        break;
      }
      *(undefined1 *)(piVar7 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar19 == piVar13;
      *(undefined1 *)(piVar5 + 3) = 1;
      piVar2 = piVar13;
    } while (piVar19 != piVar13);
  }
  *(int *)(unaff_r4 + 0x22c) = *(int *)(unaff_r4 + 0x22c) + 1;
LAB_0c59acd6:
  piVar2 = (int *)0x0;
  piVar7 = (int *)(unaff_r7 + 0x3c);
  *puVar20 = piVar7;
  *(undefined4 *)(unaff_r7 + 0x3c) = 0;
  *(undefined4 *)(unaff_r7 + 0x40) = 0;
  piVar19 = (int *)piVar3[1];
  piVar3 = piVar7;
  if (piVar19 != piVar1 + 6) {
LAB_0c59ae3a:
    piVar5 = piVar7;
    piVar13 = piVar3;
    piVar9 = piVar7;
    if (piVar2 == (int *)0x0) goto LAB_0c59ad38;
LAB_0c59b02e:
    iVar12 = piVar3[1];
    piVar5 = piVar3 + 1;
LAB_0c59b032:
    piVar9 = piVar3;
    if (iVar12 != 0) goto LAB_0c59ae1a;
LAB_0c59ad38:
    do {
      *(int **)(unaff_r7 + 4) = piVar5;
      piVar3 = (int *)FUN_0c9c1e5c(0x14);
      puVar17 = *(undefined4 **)(unaff_r7 + 4);
      piVar3[4] = piVar19[4];
      *piVar3 = 0;
      piVar3[1] = 0;
      piVar3[2] = (int)piVar9;
      *puVar17 = piVar3;
      piVar2 = (int *)*puVar20;
      piVar5 = (int *)*piVar2;
      piVar13 = piVar2;
      if (piVar5 != (int *)0x0) {
        *puVar20 = piVar5;
        piVar3 = (int *)*puVar17;
        piVar13 = piVar5;
      }
      piVar5 = *(int **)(unaff_r7 + 0x3c);
      bVar21 = piVar5 == piVar3;
      if (bVar21) {
        piVar2 = (int *)0x1;
      }
      uVar10 = SUB41(piVar2,0);
      if (!bVar21) {
        uVar10 = 0;
      }
      *(undefined1 *)(piVar3 + 3) = uVar10;
      if (!bVar21) {
        do {
          piVar2 = (int *)piVar3[2];
          if ((char)piVar2[3] != '\0') break;
          piVar15 = (int *)piVar2[2];
          piVar9 = (int *)*piVar15;
          if (piVar2 == piVar9) {
            piVar9 = (int *)piVar15[1];
            if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
              if ((int *)*piVar2 != piVar3) {
                piVar3 = (int *)piVar2[1];
                iVar12 = *piVar3;
                piVar2[1] = iVar12;
                if (iVar12 != 0) {
                  *(int **)(iVar12 + 8) = piVar2;
                  piVar15 = (int *)piVar2[2];
                }
                piVar3[2] = (int)piVar15;
                piVar5 = (int *)*piVar15;
                if (piVar2 == piVar5) {
                  *piVar15 = (int)piVar3;
                }
                if (piVar2 != piVar5) {
                  piVar15[1] = (int)piVar3;
                }
                *piVar3 = (int)piVar2;
                piVar2[2] = (int)piVar3;
                piVar15 = (int *)piVar3[2];
                piVar2 = piVar3;
              }
              *(undefined1 *)(piVar2 + 3) = 1;
              iVar12 = *piVar15;
              *(undefined1 *)(piVar15 + 3) = 0;
              iVar8 = *(int *)(iVar12 + 4);
              *piVar15 = iVar8;
              if (iVar8 != 0) {
                *(int **)(iVar8 + 8) = piVar15;
              }
              piVar3 = (int *)piVar15[2];
              *(int **)(iVar12 + 8) = piVar3;
              piVar2 = (int *)*piVar3;
              if (piVar2 == piVar15) {
                *piVar3 = iVar12;
              }
              if (piVar2 != piVar15) {
                piVar3[1] = iVar12;
              }
              *(int **)(iVar12 + 4) = piVar15;
              piVar15[2] = iVar12;
              piVar13 = (int *)*puVar20;
              break;
            }
          }
          else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if ((int *)*piVar2 == piVar3) {
              iVar12 = piVar3[1];
              *piVar2 = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar2;
                piVar15 = (int *)piVar2[2];
              }
              piVar3[2] = (int)piVar15;
              piVar5 = (int *)*piVar15;
              if (piVar2 == piVar5) {
                *piVar15 = (int)piVar3;
              }
              if (piVar2 != piVar5) {
                piVar15[1] = (int)piVar3;
              }
              piVar3[1] = (int)piVar2;
              piVar2[2] = (int)piVar3;
              piVar15 = (int *)piVar3[2];
              piVar2 = piVar3;
            }
            *(undefined1 *)(piVar2 + 3) = 1;
            piVar3 = (int *)piVar15[1];
            *(undefined1 *)(piVar15 + 3) = 0;
            iVar12 = *piVar3;
            piVar15[1] = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar15;
            }
            puVar17 = (undefined4 *)piVar15[2];
            piVar3[2] = (int)puVar17;
            piVar2 = (int *)*puVar17;
            if (piVar2 == piVar15) {
              *puVar17 = piVar3;
            }
            if (piVar2 != piVar15) {
              puVar17[1] = piVar3;
            }
            *piVar3 = (int)piVar15;
            piVar15[2] = (int)piVar3;
            piVar13 = (int *)*puVar20;
            break;
          }
          *(undefined1 *)(piVar2 + 3) = 1;
          *(bool *)(piVar15 + 3) = piVar5 == piVar15;
          *(undefined1 *)(piVar9 + 3) = 1;
          piVar3 = piVar15;
        } while (piVar5 != piVar15);
      }
      *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 1;
LAB_0c59ae1a:
      piVar3 = (int *)piVar19[1];
      if ((int *)piVar19[1] == (int *)0x0) {
        do {
          piVar3 = (int *)piVar19[2];
          bVar21 = piVar19 == (int *)*piVar3;
          piVar19 = piVar3;
          if (bVar21) break;
          piVar19 = (int *)piVar3[2];
        } while (piVar3 != (int *)*piVar19);
      }
      else {
        do {
          piVar19 = piVar3;
          piVar3 = (int *)*piVar19;
        } while (piVar3 != (int *)0x0);
      }
      if (piVar19 == piVar1 + 6) {
        if (piVar13 == piVar7) break;
        goto LAB_0c59b042;
      }
      piVar2 = *(int **)(unaff_r7 + 0x3c);
      piVar3 = piVar13;
      if (piVar13 == piVar7) goto LAB_0c59ae3a;
      piVar5 = piVar7;
      piVar15 = piVar2;
      piVar9 = piVar7;
      if (piVar2 != (int *)0x0) {
        do {
          piVar3 = piVar15;
          piVar15 = (int *)piVar3[1];
        } while ((int *)piVar3[1] != (int *)0x0);
        uVar11 = piVar19[4];
        if ((uint)piVar3[4] < uVar11) goto LAB_0c59b02e;
        uVar14 = piVar2[4];
        bVar21 = uVar14 <= uVar11;
        piVar3 = piVar2;
        if (bVar21) goto LAB_0c59ad2a;
        while (piVar5 = piVar2, piVar2 = (int *)*piVar5, piVar9 = piVar5, piVar2 != (int *)0x0) {
          while( true ) {
            uVar14 = piVar2[4];
            bVar21 = uVar14 <= uVar11;
            piVar3 = piVar2;
            if (!bVar21) break;
LAB_0c59ad2a:
            if (!bVar21 || uVar11 == uVar14) {
              iVar12 = *piVar5;
              goto LAB_0c59b032;
            }
            piVar2 = (int *)piVar3[1];
            piVar5 = piVar3 + 1;
            if (piVar2 == (int *)0x0) {
              piVar5 = piVar3 + 1;
              piVar9 = piVar3;
              goto LAB_0c59ad38;
            }
          }
        }
      }
    } while( true );
  }
LAB_0c59b05c:
  FUN_0caa95fc(0x2ce42a40,unaff_r7 + 0xb0);
  if (*(int *)(unaff_r7 + 0x3c) == 0) {
    return;
  }
  FUN_0c595064();
  return;
LAB_0c59b042:
  do {
    pcVar16 = *(code **)(*(int *)piVar13[4] + 0x30);
    if (pcVar16 != (code *)&UNK_0c566e1d) {
      (*pcVar16)((int *)piVar13[4],unaff_r7 + 0xb0);
    }
    piVar1 = (int *)piVar13[1];
    if ((int *)piVar13[1] == (int *)0x0) {
      do {
        piVar1 = (int *)piVar13[2];
        bVar21 = piVar13 == (int *)*piVar1;
        piVar13 = piVar1;
        if (bVar21) break;
        piVar13 = (int *)piVar1[2];
      } while (piVar1 != (int *)*piVar13);
    }
    else {
      do {
        piVar13 = piVar1;
        piVar1 = (int *)*piVar13;
      } while (piVar1 != (int *)0x0);
    }
  } while (piVar13 != piVar7);
  goto LAB_0c59b05c;
}


