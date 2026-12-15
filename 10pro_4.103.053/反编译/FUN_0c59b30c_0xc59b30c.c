// FUN_0c59b30c @ 0xc59b30c  (thumb)

void FUN_0c59b30c(void)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  byte *pbVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *piVar12;
  byte bVar13;
  undefined1 uVar14;
  int *piVar15;
  int *piVar16;
  code *pcVar17;
  int unaff_r4;
  int iVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  int *piVar21;
  uint uVar22;
  int unaff_r7;
  uint *puVar23;
  bool bVar24;
  
  puVar23 = (uint *)(unaff_r7 + 0x38);
  *puVar23 = 0;
  *(undefined4 *)(unaff_r7 + 0x3c) = 0;
  *(undefined4 *)(unaff_r7 + 0x40) = 0;
  *(undefined4 *)(unaff_r7 + 0x44) = 0;
  FUN_0ca61a5c(1,puVar23);
  uVar22 = *puVar23;
  iVar18 = *(int *)(unaff_r7 + 0x3c);
  iVar6 = iVar18 + ((((iVar18 << 5 | uVar22 >> 0x1b) - iVar18) - (uint)(uVar22 * 0x20 < uVar22)) *
                    0x200 | uVar22 * 0x1f >> 0x17) + (uint)CARRY4(uVar22 * 0x3e00,uVar22);
  uVar9 = *(int *)(unaff_r7 + 0x40) / 1000;
  *puVar23 = uVar22 * 1000000 + uVar9;
  *(uint *)(unaff_r7 + 0x3c) =
       iVar18 + (((iVar6 * 0x40 | uVar22 * 0x3e01 >> 0x1a) - iVar6) -
                (uint)(uVar22 * 0xf8040 < uVar22 * 0x3e01)) + (uint)CARRY4(uVar22 * 999999,uVar22) +
       ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar22 * 1000000,uVar9);
  func_0x0c595e30(unaff_r7 + 0x40,unaff_r7 + 0xc0,0x70);
  FUN_0c287554(*(undefined4 *)(unaff_r4 + 0x84),puVar23,uRam2cdbc308);
  bVar1 = *(byte *)(unaff_r7 + 0xb0);
  bVar2 = *(byte *)(unaff_r7 + 0xb1);
  puVar10 = *(undefined4 **)(unaff_r4 + 0x228);
  puVar19 = (undefined4 *)(unaff_r4 + 0x228);
  puVar20 = puVar19;
  if (puVar10 != (undefined4 *)0x0) {
    bVar13 = *(byte *)(puVar10 + 4);
    pbVar7 = (byte *)(puVar10 + 4);
    bVar24 = bVar13 == bVar1;
    if (bVar24) goto LAB_0c59abb0;
LAB_0c59ab92:
    puVar19 = puVar10;
    if (bVar13 < bVar1 || bVar24) {
      bVar24 = false;
    }
    else {
      bVar24 = true;
    }
    do {
      if (bVar24) {
        puVar10 = (undefined4 *)*puVar19;
        puVar20 = puVar19;
        if (puVar10 == (undefined4 *)0x0) break;
      }
      else {
        if (*pbVar7 == bVar1) {
          if (bVar2 <= pbVar7[1]) goto LAB_0c59acc6;
        }
        else if (bVar1 <= *pbVar7) {
LAB_0c59acc6:
          piVar3 = (int *)*puVar20;
          if (piVar3 == (int *)0x0) break;
          piVar5 = piVar3 + 4;
          goto LAB_0c59acd6;
        }
        puVar10 = (undefined4 *)puVar19[1];
        if (puVar10 == (undefined4 *)0x0) {
          puVar20 = puVar19 + 1;
          break;
        }
        puVar19 = puVar19 + 1;
      }
      bVar13 = *(byte *)(puVar10 + 4);
      pbVar7 = (byte *)(puVar10 + 4);
      bVar24 = bVar13 == bVar1;
      puVar20 = puVar19;
      if (!bVar24) goto LAB_0c59ab92;
LAB_0c59abb0:
      bVar24 = bVar2 < pbVar7[1];
      puVar19 = puVar10;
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
  piVar3[2] = (int)puVar19;
  *piVar3 = 0;
  piVar3[1] = 0;
  *puVar20 = piVar3;
  iVar6 = **(int **)(unaff_r4 + 0x224);
  piVar4 = piVar3;
  if (iVar6 != 0) {
    *(int *)(unaff_r4 + 0x224) = iVar6;
    piVar4 = (int *)*puVar20;
  }
  piVar21 = *(int **)(unaff_r4 + 0x228);
  bVar24 = piVar21 == piVar4;
  if (bVar24) {
    iVar6 = 1;
  }
  uVar14 = (undefined1)iVar6;
  if (!bVar24) {
    uVar14 = 0;
  }
  *(undefined1 *)(piVar4 + 3) = uVar14;
  if (!bVar24) {
    do {
      piVar11 = (int *)piVar4[2];
      if ((char)piVar11[3] != '\0') break;
      piVar15 = (int *)piVar11[2];
      piVar8 = (int *)*piVar15;
      if (piVar11 == piVar8) {
        piVar8 = (int *)piVar15[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if (piVar4 != (int *)*piVar11) {
            piVar4 = (int *)piVar11[1];
            iVar6 = *piVar4;
            piVar11[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar11;
              piVar15 = (int *)piVar11[2];
            }
            piVar4[2] = (int)piVar15;
            piVar21 = (int *)*piVar15;
            if (piVar11 == piVar21) {
              *piVar15 = (int)piVar4;
            }
            if (piVar11 != piVar21) {
              piVar15[1] = (int)piVar4;
            }
            *piVar4 = (int)piVar11;
            piVar11[2] = (int)piVar4;
            piVar15 = (int *)piVar4[2];
            piVar11 = piVar4;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          *(undefined1 *)(piVar15 + 3) = 0;
          iVar18 = *piVar15;
          iVar6 = *(int *)(iVar18 + 4);
          *piVar15 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar15;
          }
          piVar4 = (int *)piVar15[2];
          *(int **)(iVar18 + 8) = piVar4;
          piVar21 = (int *)*piVar4;
          if (piVar21 == piVar15) {
            *piVar4 = iVar18;
          }
          if (piVar21 != piVar15) {
            piVar4[1] = iVar18;
          }
          *(int **)(iVar18 + 4) = piVar15;
          piVar15[2] = iVar18;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        piVar21 = (int *)*piVar11;
        if (piVar4 == piVar21) {
          iVar6 = piVar21[1];
          *piVar11 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar11;
            piVar15 = (int *)piVar11[2];
          }
          piVar21[2] = (int)piVar15;
          piVar4 = (int *)*piVar15;
          if (piVar11 == piVar4) {
            *piVar15 = (int)piVar21;
          }
          if (piVar11 != piVar4) {
            piVar15[1] = (int)piVar21;
          }
          piVar21[1] = (int)piVar11;
          piVar11[2] = (int)piVar21;
          piVar15 = (int *)piVar21[2];
          piVar11 = piVar21;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        *(undefined1 *)(piVar15 + 3) = 0;
        piVar4 = (int *)piVar15[1];
        iVar6 = *piVar4;
        piVar15[1] = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar15;
        }
        puVar19 = (undefined4 *)piVar15[2];
        piVar4[2] = (int)puVar19;
        piVar21 = (int *)*puVar19;
        if (piVar21 == piVar15) {
          *puVar19 = piVar4;
        }
        if (piVar21 != piVar15) {
          puVar19[1] = piVar4;
        }
        *piVar4 = (int)piVar15;
        piVar15[2] = (int)piVar4;
        break;
      }
      *(undefined1 *)(piVar11 + 3) = 1;
      *(bool *)(piVar15 + 3) = piVar21 == piVar15;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar4 = piVar15;
    } while (piVar21 != piVar15);
  }
  *(int *)(unaff_r4 + 0x22c) = *(int *)(unaff_r4 + 0x22c) + 1;
LAB_0c59acd6:
  piVar4 = (int *)0x0;
  piVar11 = (int *)(unaff_r7 + 0x3c);
  *puVar23 = (uint)piVar11;
  *(undefined4 *)(unaff_r7 + 0x3c) = 0;
  *(undefined4 *)(unaff_r7 + 0x40) = 0;
  piVar21 = (int *)piVar5[1];
  piVar5 = piVar11;
  if (piVar21 != piVar3 + 6) {
LAB_0c59ae3a:
    piVar8 = piVar11;
    piVar15 = piVar5;
    piVar12 = piVar11;
    if (piVar4 == (int *)0x0) goto LAB_0c59ad38;
LAB_0c59b02e:
    iVar6 = piVar5[1];
    piVar8 = piVar5 + 1;
LAB_0c59b032:
    piVar12 = piVar5;
    if (iVar6 != 0) goto LAB_0c59ae1a;
LAB_0c59ad38:
    do {
      *(int **)(unaff_r7 + 4) = piVar8;
      piVar5 = (int *)FUN_0c9c1e5c(0x14);
      puVar19 = *(undefined4 **)(unaff_r7 + 4);
      piVar5[4] = piVar21[4];
      *piVar5 = 0;
      piVar5[1] = 0;
      piVar5[2] = (int)piVar12;
      *puVar19 = piVar5;
      piVar4 = (int *)*puVar23;
      piVar8 = (int *)*piVar4;
      piVar15 = piVar4;
      if (piVar8 != (int *)0x0) {
        *puVar23 = (uint)piVar8;
        piVar5 = (int *)*puVar19;
        piVar15 = piVar8;
      }
      piVar8 = *(int **)(unaff_r7 + 0x3c);
      bVar24 = piVar8 == piVar5;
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
          piVar16 = (int *)piVar4[2];
          piVar12 = (int *)*piVar16;
          if (piVar4 == piVar12) {
            piVar12 = (int *)piVar16[1];
            if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
              if ((int *)*piVar4 != piVar5) {
                piVar5 = (int *)piVar4[1];
                iVar6 = *piVar5;
                piVar4[1] = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar4;
                  piVar16 = (int *)piVar4[2];
                }
                piVar5[2] = (int)piVar16;
                piVar8 = (int *)*piVar16;
                if (piVar4 == piVar8) {
                  *piVar16 = (int)piVar5;
                }
                if (piVar4 != piVar8) {
                  piVar16[1] = (int)piVar5;
                }
                *piVar5 = (int)piVar4;
                piVar4[2] = (int)piVar5;
                piVar16 = (int *)piVar5[2];
                piVar4 = piVar5;
              }
              *(undefined1 *)(piVar4 + 3) = 1;
              iVar6 = *piVar16;
              *(undefined1 *)(piVar16 + 3) = 0;
              iVar18 = *(int *)(iVar6 + 4);
              *piVar16 = iVar18;
              if (iVar18 != 0) {
                *(int **)(iVar18 + 8) = piVar16;
              }
              piVar5 = (int *)piVar16[2];
              *(int **)(iVar6 + 8) = piVar5;
              piVar4 = (int *)*piVar5;
              if (piVar4 == piVar16) {
                *piVar5 = iVar6;
              }
              if (piVar4 != piVar16) {
                piVar5[1] = iVar6;
              }
              *(int **)(iVar6 + 4) = piVar16;
              piVar16[2] = iVar6;
              piVar15 = (int *)*puVar23;
              break;
            }
          }
          else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
            if ((int *)*piVar4 == piVar5) {
              iVar6 = piVar5[1];
              *piVar4 = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar4;
                piVar16 = (int *)piVar4[2];
              }
              piVar5[2] = (int)piVar16;
              piVar8 = (int *)*piVar16;
              if (piVar4 == piVar8) {
                *piVar16 = (int)piVar5;
              }
              if (piVar4 != piVar8) {
                piVar16[1] = (int)piVar5;
              }
              piVar5[1] = (int)piVar4;
              piVar4[2] = (int)piVar5;
              piVar16 = (int *)piVar5[2];
              piVar4 = piVar5;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            piVar5 = (int *)piVar16[1];
            *(undefined1 *)(piVar16 + 3) = 0;
            iVar6 = *piVar5;
            piVar16[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar16;
            }
            puVar19 = (undefined4 *)piVar16[2];
            piVar5[2] = (int)puVar19;
            piVar4 = (int *)*puVar19;
            if (piVar4 == piVar16) {
              *puVar19 = piVar5;
            }
            if (piVar4 != piVar16) {
              puVar19[1] = piVar5;
            }
            *piVar5 = (int)piVar16;
            piVar16[2] = (int)piVar5;
            piVar15 = (int *)*puVar23;
            break;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          *(bool *)(piVar16 + 3) = piVar8 == piVar16;
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar5 = piVar16;
        } while (piVar8 != piVar16);
      }
      *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 1;
LAB_0c59ae1a:
      piVar5 = (int *)piVar21[1];
      if ((int *)piVar21[1] == (int *)0x0) {
        do {
          piVar5 = (int *)piVar21[2];
          bVar24 = piVar21 == (int *)*piVar5;
          piVar21 = piVar5;
          if (bVar24) break;
          piVar21 = (int *)piVar5[2];
        } while (piVar5 != (int *)*piVar21);
      }
      else {
        do {
          piVar21 = piVar5;
          piVar5 = (int *)*piVar21;
        } while (piVar5 != (int *)0x0);
      }
      if (piVar21 == piVar3 + 6) {
        if (piVar15 == piVar11) break;
        goto LAB_0c59b042;
      }
      piVar4 = *(int **)(unaff_r7 + 0x3c);
      piVar5 = piVar15;
      if (piVar15 == piVar11) goto LAB_0c59ae3a;
      piVar8 = piVar11;
      piVar16 = piVar4;
      piVar12 = piVar11;
      if (piVar4 != (int *)0x0) {
        do {
          piVar5 = piVar16;
          piVar16 = (int *)piVar5[1];
        } while ((int *)piVar5[1] != (int *)0x0);
        uVar9 = piVar21[4];
        if ((uint)piVar5[4] < uVar9) goto LAB_0c59b02e;
        uVar22 = piVar4[4];
        bVar24 = uVar22 <= uVar9;
        piVar5 = piVar4;
        if (bVar24) goto LAB_0c59ad2a;
        while (piVar8 = piVar4, piVar4 = (int *)*piVar8, piVar12 = piVar8, piVar4 != (int *)0x0) {
          while( true ) {
            uVar22 = piVar4[4];
            bVar24 = uVar22 <= uVar9;
            piVar5 = piVar4;
            if (!bVar24) break;
LAB_0c59ad2a:
            if (!bVar24 || uVar9 == uVar22) {
              iVar6 = *piVar8;
              goto LAB_0c59b032;
            }
            piVar4 = (int *)piVar5[1];
            piVar8 = piVar5 + 1;
            if (piVar4 == (int *)0x0) {
              piVar8 = piVar5 + 1;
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
    pcVar17 = *(code **)(*(int *)piVar15[4] + 0x30);
    if (pcVar17 != (code *)&UNK_0c566e1d) {
      (*pcVar17)((int *)piVar15[4],unaff_r7 + 0xb0);
    }
    piVar3 = (int *)piVar15[1];
    if ((int *)piVar15[1] == (int *)0x0) {
      do {
        piVar3 = (int *)piVar15[2];
        bVar24 = piVar15 == (int *)*piVar3;
        piVar15 = piVar3;
        if (bVar24) break;
        piVar15 = (int *)piVar3[2];
      } while (piVar3 != (int *)*piVar15);
    }
    else {
      do {
        piVar15 = piVar3;
        piVar3 = (int *)*piVar15;
      } while (piVar3 != (int *)0x0);
    }
  } while (piVar15 != piVar11);
  goto LAB_0c59b05c;
}


