// FUN_0c59b1d4 @ 0xc59b1d4  (thumb)

void FUN_0c59b1d4(void)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  byte *pbVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  byte bVar13;
  undefined1 uVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  int *piVar18;
  code *pcVar19;
  int unaff_r4;
  undefined4 *puVar20;
  undefined4 *puVar21;
  int *piVar22;
  int unaff_r7;
  undefined4 *puVar23;
  bool bVar24;
  
  FUN_0c5991e0();
  puVar23 = (undefined4 *)(unaff_r7 + 0x38);
  bVar1 = *(byte *)(unaff_r7 + 0xb0);
  bVar2 = *(byte *)(unaff_r7 + 0xb1);
  puVar9 = *(undefined4 **)(unaff_r4 + 0x228);
  puVar20 = (undefined4 *)(unaff_r4 + 0x228);
  puVar21 = puVar20;
  if (puVar9 != (undefined4 *)0x0) {
    bVar13 = *(byte *)(puVar9 + 4);
    pbVar6 = (byte *)(puVar9 + 4);
    bVar24 = bVar13 == bVar1;
    if (bVar24) goto LAB_0c59abb0;
LAB_0c59ab92:
    puVar20 = puVar9;
    if (bVar13 < bVar1 || bVar24) {
      bVar24 = false;
    }
    else {
      bVar24 = true;
    }
    do {
      if (bVar24) {
        puVar9 = (undefined4 *)*puVar20;
        puVar21 = puVar20;
        if (puVar9 == (undefined4 *)0x0) break;
      }
      else {
        if (*pbVar6 == bVar1) {
          if (bVar2 <= pbVar6[1]) goto LAB_0c59acc6;
        }
        else if (bVar1 <= *pbVar6) {
LAB_0c59acc6:
          piVar3 = (int *)*puVar21;
          if (piVar3 == (int *)0x0) break;
          piVar5 = piVar3 + 4;
          goto LAB_0c59acd6;
        }
        puVar9 = (undefined4 *)puVar20[1];
        if (puVar9 == (undefined4 *)0x0) {
          puVar21 = puVar20 + 1;
          break;
        }
        puVar20 = puVar20 + 1;
      }
      bVar13 = *(byte *)(puVar9 + 4);
      pbVar6 = (byte *)(puVar9 + 4);
      bVar24 = bVar13 == bVar1;
      puVar21 = puVar20;
      if (!bVar24) goto LAB_0c59ab92;
LAB_0c59abb0:
      bVar24 = bVar2 < pbVar6[1];
      puVar20 = puVar9;
    } while( true );
  }
  piVar3 = (int *)FUN_0c9c1e5c(0x20);
  piVar5 = piVar3 + 4;
  if (piVar5 != (int *)0x0) {
    *(byte *)(piVar3 + 4) = bVar1;
    piVar3[5] = (int)(piVar3 + 6);
    piVar3[6] = 0;
    *(byte *)((int)piVar3 + 0x11) = bVar2;
    piVar3[7] = 0;
  }
  piVar3[2] = (int)puVar20;
  *piVar3 = 0;
  piVar3[1] = 0;
  *puVar21 = piVar3;
  iVar15 = **(int **)(unaff_r4 + 0x224);
  piVar4 = piVar3;
  if (iVar15 != 0) {
    *(int *)(unaff_r4 + 0x224) = iVar15;
    piVar4 = (int *)*puVar21;
  }
  piVar22 = *(int **)(unaff_r4 + 0x228);
  bVar24 = piVar22 == piVar4;
  if (bVar24) {
    iVar15 = 1;
  }
  uVar14 = (undefined1)iVar15;
  if (!bVar24) {
    uVar14 = 0;
  }
  *(undefined1 *)(piVar4 + 3) = uVar14;
  if (!bVar24) {
    do {
      piVar10 = (int *)piVar4[2];
      if ((char)piVar10[3] != '\0') break;
      piVar16 = (int *)piVar10[2];
      piVar7 = (int *)*piVar16;
      if (piVar10 == piVar7) {
        piVar7 = (int *)piVar16[1];
        if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if (piVar4 != (int *)*piVar10) {
            piVar4 = (int *)piVar10[1];
            iVar15 = *piVar4;
            piVar10[1] = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar10;
              piVar16 = (int *)piVar10[2];
            }
            piVar4[2] = (int)piVar16;
            piVar22 = (int *)*piVar16;
            if (piVar10 == piVar22) {
              *piVar16 = (int)piVar4;
            }
            if (piVar10 != piVar22) {
              piVar16[1] = (int)piVar4;
            }
            *piVar4 = (int)piVar10;
            piVar10[2] = (int)piVar4;
            piVar16 = (int *)piVar4[2];
            piVar10 = piVar4;
          }
          *(undefined1 *)(piVar10 + 3) = 1;
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar11 = *piVar16;
          iVar15 = *(int *)(iVar11 + 4);
          *piVar16 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar16;
          }
          piVar4 = (int *)piVar16[2];
          *(int **)(iVar11 + 8) = piVar4;
          piVar22 = (int *)*piVar4;
          if (piVar22 == piVar16) {
            *piVar4 = iVar11;
          }
          if (piVar22 != piVar16) {
            piVar4[1] = iVar11;
          }
          *(int **)(iVar11 + 4) = piVar16;
          piVar16[2] = iVar11;
          break;
        }
      }
      else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
        piVar22 = (int *)*piVar10;
        if (piVar4 == piVar22) {
          iVar15 = piVar22[1];
          *piVar10 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar10;
            piVar16 = (int *)piVar10[2];
          }
          piVar22[2] = (int)piVar16;
          piVar4 = (int *)*piVar16;
          if (piVar10 == piVar4) {
            *piVar16 = (int)piVar22;
          }
          if (piVar10 != piVar4) {
            piVar16[1] = (int)piVar22;
          }
          piVar22[1] = (int)piVar10;
          piVar10[2] = (int)piVar22;
          piVar16 = (int *)piVar22[2];
          piVar10 = piVar22;
        }
        *(undefined1 *)(piVar10 + 3) = 1;
        *(undefined1 *)(piVar16 + 3) = 0;
        piVar4 = (int *)piVar16[1];
        iVar15 = *piVar4;
        piVar16[1] = iVar15;
        if (iVar15 != 0) {
          *(int **)(iVar15 + 8) = piVar16;
        }
        puVar20 = (undefined4 *)piVar16[2];
        piVar4[2] = (int)puVar20;
        piVar22 = (int *)*puVar20;
        if (piVar22 == piVar16) {
          *puVar20 = piVar4;
        }
        if (piVar22 != piVar16) {
          puVar20[1] = piVar4;
        }
        *piVar4 = (int)piVar16;
        piVar16[2] = (int)piVar4;
        break;
      }
      *(undefined1 *)(piVar10 + 3) = 1;
      *(bool *)(piVar16 + 3) = piVar22 == piVar16;
      *(undefined1 *)(piVar7 + 3) = 1;
      piVar4 = piVar16;
    } while (piVar22 != piVar16);
  }
  *(int *)(unaff_r4 + 0x22c) = *(int *)(unaff_r4 + 0x22c) + 1;
LAB_0c59acd6:
  piVar4 = (int *)0x0;
  piVar10 = (int *)(unaff_r7 + 0x3c);
  *puVar23 = piVar10;
  *(undefined4 *)(unaff_r7 + 0x3c) = 0;
  *(undefined4 *)(unaff_r7 + 0x40) = 0;
  piVar22 = (int *)piVar5[1];
  piVar5 = piVar10;
  if (piVar22 != piVar3 + 6) {
LAB_0c59ae3a:
    piVar7 = piVar10;
    piVar16 = piVar5;
    piVar12 = piVar10;
    if (piVar4 == (int *)0x0) goto LAB_0c59ad38;
LAB_0c59b02e:
    iVar15 = piVar5[1];
    piVar7 = piVar5 + 1;
LAB_0c59b032:
    piVar12 = piVar5;
    if (iVar15 != 0) goto LAB_0c59ae1a;
LAB_0c59ad38:
    do {
      *(int **)(unaff_r7 + 4) = piVar7;
      piVar5 = (int *)FUN_0c9c1e5c(0x14);
      puVar20 = *(undefined4 **)(unaff_r7 + 4);
      piVar5[4] = piVar22[4];
      *piVar5 = 0;
      piVar5[1] = 0;
      piVar5[2] = (int)piVar12;
      *puVar20 = piVar5;
      piVar4 = (int *)*puVar23;
      piVar7 = (int *)*piVar4;
      piVar16 = piVar4;
      if (piVar7 != (int *)0x0) {
        *puVar23 = piVar7;
        piVar5 = (int *)*puVar20;
        piVar16 = piVar7;
      }
      piVar7 = *(int **)(unaff_r7 + 0x3c);
      bVar24 = piVar7 == piVar5;
      if (bVar24) {
        piVar4 = (int *)0x1;
      }
      uVar14 = SUB41(piVar4,0);
      if (!bVar24) {
        uVar14 = 0;
      }
      *(undefined1 *)(piVar5 + 3) = uVar14;
      if (!bVar24) {
        do {
          piVar4 = (int *)piVar5[2];
          if ((char)piVar4[3] != '\0') break;
          piVar18 = (int *)piVar4[2];
          piVar12 = (int *)*piVar18;
          if (piVar4 == piVar12) {
            piVar12 = (int *)piVar18[1];
            if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
              if ((int *)*piVar4 != piVar5) {
                piVar5 = (int *)piVar4[1];
                iVar15 = *piVar5;
                piVar4[1] = iVar15;
                if (iVar15 != 0) {
                  *(int **)(iVar15 + 8) = piVar4;
                  piVar18 = (int *)piVar4[2];
                }
                piVar5[2] = (int)piVar18;
                piVar7 = (int *)*piVar18;
                if (piVar4 == piVar7) {
                  *piVar18 = (int)piVar5;
                }
                if (piVar4 != piVar7) {
                  piVar18[1] = (int)piVar5;
                }
                *piVar5 = (int)piVar4;
                piVar4[2] = (int)piVar5;
                piVar18 = (int *)piVar5[2];
                piVar4 = piVar5;
              }
              *(undefined1 *)(piVar4 + 3) = 1;
              iVar15 = *piVar18;
              *(undefined1 *)(piVar18 + 3) = 0;
              iVar11 = *(int *)(iVar15 + 4);
              *piVar18 = iVar11;
              if (iVar11 != 0) {
                *(int **)(iVar11 + 8) = piVar18;
              }
              piVar5 = (int *)piVar18[2];
              *(int **)(iVar15 + 8) = piVar5;
              piVar4 = (int *)*piVar5;
              if (piVar4 == piVar18) {
                *piVar5 = iVar15;
              }
              if (piVar4 != piVar18) {
                piVar5[1] = iVar15;
              }
              *(int **)(iVar15 + 4) = piVar18;
              piVar18[2] = iVar15;
              piVar16 = (int *)*puVar23;
              break;
            }
          }
          else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
            if ((int *)*piVar4 == piVar5) {
              iVar15 = piVar5[1];
              *piVar4 = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar4;
                piVar18 = (int *)piVar4[2];
              }
              piVar5[2] = (int)piVar18;
              piVar7 = (int *)*piVar18;
              if (piVar4 == piVar7) {
                *piVar18 = (int)piVar5;
              }
              if (piVar4 != piVar7) {
                piVar18[1] = (int)piVar5;
              }
              piVar5[1] = (int)piVar4;
              piVar4[2] = (int)piVar5;
              piVar18 = (int *)piVar5[2];
              piVar4 = piVar5;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            piVar5 = (int *)piVar18[1];
            *(undefined1 *)(piVar18 + 3) = 0;
            iVar15 = *piVar5;
            piVar18[1] = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar18;
            }
            puVar20 = (undefined4 *)piVar18[2];
            piVar5[2] = (int)puVar20;
            piVar4 = (int *)*puVar20;
            if (piVar4 == piVar18) {
              *puVar20 = piVar5;
            }
            if (piVar4 != piVar18) {
              puVar20[1] = piVar5;
            }
            *piVar5 = (int)piVar18;
            piVar18[2] = (int)piVar5;
            piVar16 = (int *)*puVar23;
            break;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          *(bool *)(piVar18 + 3) = piVar7 == piVar18;
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar5 = piVar18;
        } while (piVar7 != piVar18);
      }
      *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 1;
LAB_0c59ae1a:
      piVar5 = (int *)piVar22[1];
      if ((int *)piVar22[1] == (int *)0x0) {
        do {
          piVar5 = (int *)piVar22[2];
          bVar24 = piVar22 == (int *)*piVar5;
          piVar22 = piVar5;
          if (bVar24) break;
          piVar22 = (int *)piVar5[2];
        } while (piVar5 != (int *)*piVar22);
      }
      else {
        do {
          piVar22 = piVar5;
          piVar5 = (int *)*piVar22;
        } while (piVar5 != (int *)0x0);
      }
      if (piVar22 == piVar3 + 6) {
        if (piVar16 == piVar10) break;
        goto LAB_0c59b042;
      }
      piVar4 = *(int **)(unaff_r7 + 0x3c);
      piVar5 = piVar16;
      if (piVar16 == piVar10) goto LAB_0c59ae3a;
      piVar7 = piVar10;
      piVar18 = piVar4;
      piVar12 = piVar10;
      if (piVar4 != (int *)0x0) {
        do {
          piVar5 = piVar18;
          piVar18 = (int *)piVar5[1];
        } while ((int *)piVar5[1] != (int *)0x0);
        uVar8 = piVar22[4];
        if ((uint)piVar5[4] < uVar8) goto LAB_0c59b02e;
        uVar17 = piVar4[4];
        bVar24 = uVar17 <= uVar8;
        piVar5 = piVar4;
        if (bVar24) goto LAB_0c59ad2a;
        while (piVar7 = piVar4, piVar4 = (int *)*piVar7, piVar12 = piVar7, piVar4 != (int *)0x0) {
          while( true ) {
            uVar17 = piVar4[4];
            bVar24 = uVar17 <= uVar8;
            piVar5 = piVar4;
            if (!bVar24) break;
LAB_0c59ad2a:
            if (!bVar24 || uVar8 == uVar17) {
              iVar15 = *piVar7;
              goto LAB_0c59b032;
            }
            piVar4 = (int *)piVar5[1];
            piVar7 = piVar5 + 1;
            if (piVar4 == (int *)0x0) {
              piVar7 = piVar5 + 1;
              piVar12 = piVar5;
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
    pcVar19 = *(code **)(*(int *)piVar16[4] + 0x30);
    if (pcVar19 != (code *)&UNK_0c566e1d) {
      (*pcVar19)((int *)piVar16[4],unaff_r7 + 0xb0);
    }
    piVar3 = (int *)piVar16[1];
    if ((int *)piVar16[1] == (int *)0x0) {
      do {
        piVar3 = (int *)piVar16[2];
        bVar24 = piVar16 == (int *)*piVar3;
        piVar16 = piVar3;
        if (bVar24) break;
        piVar16 = (int *)piVar3[2];
      } while (piVar3 != (int *)*piVar16);
    }
    else {
      do {
        piVar16 = piVar3;
        piVar3 = (int *)*piVar16;
      } while (piVar3 != (int *)0x0);
    }
  } while (piVar16 != piVar10);
  goto LAB_0c59b05c;
}


