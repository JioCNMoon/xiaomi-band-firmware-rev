// over_right @ 0xc3a2bd4  (thumb)

void over_right(void)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  char *pcVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int *unaff_r4;
  byte *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint uVar13;
  int *unaff_r9;
  byte *pbVar14;
  uint uVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  do {
    if (unaff_r5 == *(byte **)(unaff_r7 + 0x18)) break;
    pbVar14 = (byte *)(unaff_r9 + 2);
    func_0x0c477d7a(pbVar14,unaff_r5);
    *(byte *)(unaff_r9 + 5) = unaff_r5[0xc];
    *(int *)(unaff_r7 + 0x14) = *unaff_r9;
    uVar4 = func_0x0c434d3e(pbVar14);
    unaff_r9[1] = uVar4;
    uVar13 = unaff_r4[1];
    if (uVar13 != 0) {
      *(uint *)(unaff_r7 + 0x1c) = uVar13 - 1;
      uVar15 = uVar13 & uVar13 - 1;
      *(uint *)(unaff_r7 + 0x10) = uVar15;
      if (uVar15 == 0) {
        uVar4 = uVar4 & *(uint *)(unaff_r7 + 0x1c);
      }
      else if (uVar13 <= uVar4) {
        uVar4 = uVar4 - uVar13 * (uVar4 / uVar13);
      }
      piVar10 = *(int **)(*unaff_r4 + uVar4 * 4);
      if (piVar10 != (int *)0x0) {
        piVar10 = (int *)*piVar10;
        *(int *)(unaff_r7 + 0xc) = (int)unaff_r9 + 9;
        for (; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
          uVar15 = piVar10[1];
          if (*(int *)(unaff_r7 + 0x10) == 0) {
            uVar15 = uVar15 & *(uint *)(unaff_r7 + 0x1c);
          }
          else if (uVar13 <= uVar15) {
            uVar15 = uVar15 - uVar13 * (uVar15 / uVar13);
          }
          if (uVar4 != uVar15) break;
          bVar1 = *(byte *)(piVar10 + 2);
          if ((bVar1 & 1) == 0) {
            uVar15 = (uint)(bVar1 >> 1);
          }
          else {
            uVar15 = piVar10[3];
          }
          bVar2 = *pbVar14;
          if ((bVar2 & 1) == 0) {
            uVar8 = (uint)(bVar2 >> 1);
          }
          else {
            uVar8 = unaff_r9[3];
          }
          if (uVar8 == uVar15) {
            if ((bVar1 & 1) == 0) {
              pcVar5 = (char *)((int)piVar10 + 9);
            }
            else {
              pcVar5 = (char *)piVar10[4];
            }
            if ((bVar2 & 1) == 0) {
              iVar6 = *(int *)(unaff_r7 + 0xc);
            }
            else {
              iVar6 = unaff_r9[4];
            }
            if ((bVar1 & 1) == 0) {
              pcVar7 = (char *)(iVar6 + -1);
              pcVar9 = pcVar5 + uVar15;
              while( true ) {
                if (pcVar5 == pcVar9) goto LAB_0c3a2cc4;
                pcVar7 = pcVar7 + 1;
                if (*pcVar5 != *pcVar7) break;
                pcVar5 = pcVar5 + 1;
              }
            }
            else {
              *(int **)(unaff_r7 + 4) = piVar10;
              iVar6 = func_0x0c06ee02();
              piVar10 = *(int **)(unaff_r7 + 4);
              if (iVar6 == 0) goto LAB_0c3a2cc4;
            }
          }
        }
      }
    }
    fVar17 = (float)(unaff_r4[3] + 1);
    fVar18 = (float)uVar13 * (float)unaff_r4[4];
    if ((fVar17 != fVar18 && fVar17 < fVar18 == (NAN(fVar17) || NAN(fVar18))) || (uVar13 == 0)) {
      func_0x0c488238(fVar17 / (float)unaff_r4[4]);
      func_0x0c34ff16();
    }
    uVar13 = unaff_r4[1];
    uVar4 = unaff_r9[1];
    uVar15 = uVar13 - 1;
    if ((uVar13 & uVar15) == 0) {
      uVar4 = uVar4 & uVar15;
    }
    else if (uVar13 <= uVar4) {
      uVar4 = uVar4 - uVar13 * (uVar4 / uVar13);
    }
    piVar10 = *(int **)(*unaff_r4 + uVar4 * 4);
    if (piVar10 == (int *)0x0) {
      uVar3 = *(undefined4 *)(unaff_r7 + 8);
      *unaff_r9 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r9;
      *(undefined4 *)(*unaff_r4 + uVar4 * 4) = uVar3;
      if (*unaff_r9 != 0) {
        uVar4 = *(uint *)(*unaff_r9 + 4);
        if ((uVar13 & uVar15) == 0) {
          uVar4 = uVar4 & uVar15;
        }
        else if (uVar13 <= uVar4) {
          uVar4 = uVar4 - uVar13 * (uVar4 / uVar13);
        }
        *(int **)(*unaff_r4 + uVar4 * 4) = unaff_r9;
      }
    }
    else {
      *unaff_r9 = *piVar10;
      *piVar10 = (int)unaff_r9;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
LAB_0c3a2cc4:
    unaff_r9 = *(int **)(unaff_r7 + 0x14);
    unaff_r5 = unaff_r5 + 0x10;
  } while (unaff_r9 != (int *)0x0);
  func_0x0c425a34(unaff_r9);
  *(int **)(unaff_r7 + 0x10) = unaff_r4 + 2;
  do {
    if (unaff_r5 == *(byte **)(unaff_r7 + 0x18)) {
      return;
    }
    uVar4 = func_0x0c434d3e(unaff_r5);
    uVar13 = unaff_r4[1];
    if (uVar13 != 0) {
      uVar15 = uVar13 - 1;
      *(uint *)(unaff_r7 + 0x1c) = uVar13 & uVar15;
      if ((uVar13 & uVar15) == 0) {
        unaff_r6 = uVar4 & uVar15;
      }
      else {
        unaff_r6 = uVar4;
        if (uVar13 <= uVar4) {
          unaff_r6 = uVar4 - uVar13 * (uVar4 / uVar13);
        }
      }
      piVar10 = *(int **)(*unaff_r4 + unaff_r6 * 4);
      if (piVar10 != (int *)0x0) {
        piVar10 = (int *)*piVar10;
        *(byte **)(unaff_r7 + 0x14) = unaff_r5 + 1;
        for (; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
          uVar8 = piVar10[1];
          if (uVar4 != uVar8) {
            if (*(int *)(unaff_r7 + 0x1c) == 0) {
              uVar8 = uVar8 & uVar15;
            }
            else if (uVar13 <= uVar8) {
              uVar8 = uVar8 - uVar13 * (uVar8 / uVar13);
            }
            if (unaff_r6 != uVar8) break;
          }
          bVar1 = *(byte *)(piVar10 + 2);
          if ((bVar1 & 1) == 0) {
            uVar8 = (uint)(bVar1 >> 1);
          }
          else {
            uVar8 = piVar10[3];
          }
          bVar2 = *unaff_r5;
          if ((bVar2 & 1) == 0) {
            uVar16 = (uint)(bVar2 >> 1);
          }
          else {
            uVar16 = *(uint *)(unaff_r5 + 4);
          }
          if (uVar8 == uVar16) {
            if ((bVar1 & 1) == 0) {
              pcVar5 = (char *)((int)piVar10 + 9);
            }
            else {
              pcVar5 = (char *)piVar10[4];
            }
            if ((bVar2 & 1) == 0) {
              iVar6 = *(int *)(unaff_r7 + 0x14);
            }
            else {
              iVar6 = *(int *)(unaff_r5 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pcVar7 = (char *)(iVar6 + -1);
              pcVar9 = pcVar5 + uVar8;
              while( true ) {
                if (pcVar5 == pcVar9) goto LAB_0c3a2e7a;
                pcVar7 = pcVar7 + 1;
                if (*pcVar5 != *pcVar7) break;
                pcVar5 = pcVar5 + 1;
              }
            }
            else {
              iVar6 = func_0x0c06ee02();
              if (iVar6 == 0) goto LAB_0c3a2e7a;
            }
          }
        }
      }
    }
    piVar10 = (int *)func_0x0c4916d8(0x18);
    if (piVar10 + 2 != (int *)0x0) {
      func_0x0c07813e(piVar10 + 2,unaff_r5);
      *(byte *)(piVar10 + 5) = unaff_r5[0xc];
    }
    *piVar10 = 0;
    fVar18 = (float)unaff_r4[4];
    fVar17 = (float)(unaff_r4[3] + 1);
    fVar19 = (float)uVar13 * fVar18;
    piVar10[1] = uVar4;
    if ((fVar17 != fVar19 && fVar17 < fVar19 == (NAN(fVar17) || NAN(fVar19))) || (uVar13 == 0)) {
      func_0x0c488238(fVar17 / fVar18);
      func_0x0c34ff16();
      uVar13 = unaff_r4[1];
      if ((uVar13 & uVar13 - 1) == 0) {
        unaff_r6 = uVar4 & uVar13 - 1;
      }
      else {
        unaff_r6 = uVar4;
        if (uVar13 <= uVar4) {
          unaff_r6 = uVar4 - uVar13 * (uVar4 / uVar13);
        }
      }
    }
    iVar6 = *unaff_r4;
    piVar11 = *(int **)(iVar6 + unaff_r6 * 4);
    if (piVar11 == (int *)0x0) {
      iVar12 = unaff_r4[2];
      unaff_r4[2] = (int)piVar10;
      *piVar10 = iVar12;
      *(undefined4 *)(iVar6 + unaff_r6 * 4) = *(undefined4 *)(unaff_r7 + 0x10);
      if (*piVar10 != 0) {
        uVar4 = *(uint *)(*piVar10 + 4);
        if ((uVar13 & uVar13 - 1) == 0) {
          uVar4 = uVar4 & uVar13 - 1;
        }
        else if (uVar13 <= uVar4) {
          uVar4 = uVar4 - uVar13 * (uVar4 / uVar13);
        }
        *(int **)(*unaff_r4 + uVar4 * 4) = piVar10;
      }
    }
    else {
      *piVar10 = *piVar11;
      *piVar11 = (int)piVar10;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
LAB_0c3a2e7a:
    unaff_r5 = unaff_r5 + 0x10;
  } while( true );
}


