//  @ 0xc3b9480  (thumb)

void FUN_0c3b9480(void)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  byte *unaff_r4;
  byte *pbVar11;
  int *unaff_r5;
  uint unaff_r6;
  int *unaff_r7;
  int *unaff_r9;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  do {
    func_0x0c34ff16();
    do {
      uVar9 = unaff_r5[1];
      uVar6 = unaff_r9[1];
      uVar14 = uVar9 - 1;
      if ((uVar9 & uVar14) == 0) {
        uVar6 = uVar6 & uVar14;
      }
      else if (uVar9 <= uVar6) {
        uVar6 = uVar6 - uVar9 * (uVar6 / uVar9);
      }
      piVar4 = *(int **)(*unaff_r5 + uVar6 * 4);
      if (piVar4 == (int *)0x0) {
        *unaff_r9 = unaff_r5[2];
        unaff_r5[2] = (int)unaff_r9;
        *(undefined4 *)(*unaff_r5 + uVar6 * 4) = 0x200d60b4;
        if (*unaff_r9 != 0) {
          uVar6 = *(uint *)(*unaff_r9 + 4);
          if ((uVar9 & uVar14) == 0) {
            uVar6 = uVar6 & uVar14;
          }
          else if (uVar9 <= uVar6) {
            uVar6 = uVar6 - uVar9 * (uVar6 / uVar9);
          }
          *(int **)(*unaff_r5 + uVar6 * 4) = unaff_r9;
        }
      }
      else {
        *unaff_r9 = *piVar4;
        *piVar4 = (int)unaff_r9;
      }
      unaff_r5[3] = unaff_r5[3] + 1;
      pbVar11 = unaff_r4;
LAB_0c3b9308:
      unaff_r9 = (int *)unaff_r7[3];
      unaff_r4 = pbVar11 + 0x10;
      if (unaff_r9 == (int *)0x0) {
LAB_0c3b931a:
        func_0x0c422908(unaff_r9);
        goto LAB_0c3b95ee;
      }
      iVar8 = unaff_r7[4];
      unaff_r7[4] = iVar8 + -1;
      if (iVar8 + -1 == 0) {
        unaff_r4 = (byte *)(unaff_r7 + 0x24a);
        goto LAB_0c3b931a;
      }
      pbVar12 = (byte *)(unaff_r9 + 2);
      func_0x0c477d7a(pbVar12,unaff_r4);
      unaff_r9[5] = *(int *)(pbVar11 + 0x1c);
      unaff_r7[3] = *unaff_r9;
      uVar6 = func_0x0c434d3e(pbVar12);
      unaff_r9[1] = uVar6;
      uVar9 = unaff_r5[1];
      if (uVar9 != 0) {
        unaff_r7[5] = uVar9 - 1;
        uVar14 = uVar9 & uVar9 - 1;
        unaff_r7[2] = uVar14;
        if (uVar14 == 0) {
          uVar6 = uVar6 & unaff_r7[5];
        }
        else if (uVar9 <= uVar6) {
          uVar6 = uVar6 - uVar9 * (uVar6 / uVar9);
        }
        piVar4 = *(int **)(*unaff_r5 + uVar6 * 4);
        if (piVar4 != (int *)0x0) {
          piVar4 = (int *)*piVar4;
          unaff_r7[1] = (int)unaff_r9 + 9;
          do {
            if (piVar4 == (int *)0x0) break;
            uVar14 = piVar4[1];
            if (unaff_r7[2] == 0) {
              uVar14 = uVar14 & unaff_r7[5];
            }
            else if (uVar9 <= uVar14) {
              uVar14 = uVar14 - uVar9 * (uVar14 / uVar9);
            }
            if (uVar6 != uVar14) break;
            bVar1 = *(byte *)(piVar4 + 2);
            if ((bVar1 & 1) == 0) {
              uVar14 = (uint)(bVar1 >> 1);
            }
            else {
              uVar14 = piVar4[3];
            }
            bVar2 = *pbVar12;
            if ((bVar2 & 1) == 0) {
              uVar13 = (uint)(bVar2 >> 1);
            }
            else {
              uVar13 = unaff_r9[3];
            }
            if (uVar13 == uVar14) {
              if ((bVar1 & 1) == 0) {
                pcVar3 = (char *)((int)piVar4 + 9);
              }
              else {
                pcVar3 = (char *)piVar4[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar8 = unaff_r7[1];
              }
              else {
                iVar8 = unaff_r9[4];
              }
              pbVar11 = unaff_r4;
              if ((bVar1 & 1) == 0) {
                pcVar5 = (char *)(iVar8 + -1);
                pcVar7 = pcVar3 + uVar14;
                while( true ) {
                  if (pcVar3 == pcVar7) goto LAB_0c3b9308;
                  pcVar5 = pcVar5 + 1;
                  if (*pcVar3 != *pcVar5) break;
                  pcVar3 = pcVar3 + 1;
                }
              }
              else {
                *unaff_r7 = (int)piVar4;
                iVar8 = func_0x0c06ee02();
                piVar4 = (int *)*unaff_r7;
                if (iVar8 == 0) goto LAB_0c3b9308;
              }
            }
            piVar4 = (int *)*piVar4;
          } while( true );
        }
      }
      fVar17 = (float)(unaff_r5[3] + 1);
      fVar16 = (float)uVar9 * (float)unaff_r5[4];
    } while ((fVar17 == fVar16 || fVar17 < fVar16 != (NAN(fVar17) || NAN(fVar16))) && (uVar9 != 0));
    func_0x0c488238(fVar17 / (float)unaff_r5[4]);
  } while( true );
LAB_0c3b95ee:
  pbVar11 = (byte *)(unaff_r7 + 0x24a);
  if (unaff_r4 == pbVar11) {
    do {
      pbVar11 = pbVar11 + -0x10;
      func_0x0c0761d8(pbVar11);
    } while (pbVar11 != (byte *)(unaff_r7 + 6));
    return;
  }
  uVar9 = func_0x0c434d3e(unaff_r4);
  uVar6 = uRam200d60b0;
  if (uRam200d60b0 != 0) {
    uVar13 = uRam200d60b0 - 1;
    uVar14 = uRam200d60b0 & uVar13;
    unaff_r7[5] = uVar14;
    if (uVar14 == 0) {
      unaff_r6 = uVar9 & uVar13;
    }
    else {
      unaff_r6 = uVar9;
      if (uVar6 <= uVar9) {
        unaff_r6 = uVar9 - uVar6 * (uVar9 / uVar6);
      }
    }
    piVar4 = *(int **)(iRam200d60ac + unaff_r6 * 4);
    if (piVar4 != (int *)0x0) {
      piVar4 = (int *)*piVar4;
      unaff_r7[4] = (int)(unaff_r4 + 1);
      for (; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        uVar14 = piVar4[1];
        if (uVar9 != uVar14) {
          if (unaff_r7[5] == 0) {
            uVar14 = uVar14 & uVar13;
          }
          else if (uVar6 <= uVar14) {
            uVar14 = uVar14 - uVar6 * (uVar14 / uVar6);
          }
          if (unaff_r6 != uVar14) break;
        }
        bVar1 = *(byte *)(piVar4 + 2);
        if ((bVar1 & 1) == 0) {
          uVar14 = (uint)(bVar1 >> 1);
        }
        else {
          uVar14 = piVar4[3];
        }
        bVar2 = *unaff_r4;
        if ((bVar2 & 1) == 0) {
          uVar15 = (uint)(bVar2 >> 1);
        }
        else {
          uVar15 = *(uint *)(unaff_r4 + 4);
        }
        if (uVar14 == uVar15) {
          if ((bVar1 & 1) == 0) {
            pcVar3 = (char *)((int)piVar4 + 9);
          }
          else {
            pcVar3 = (char *)piVar4[4];
          }
          if ((bVar2 & 1) == 0) {
            iVar8 = unaff_r7[4];
          }
          else {
            iVar8 = *(int *)(unaff_r4 + 8);
          }
          if ((bVar1 & 1) == 0) {
            pcVar5 = (char *)(iVar8 + -1);
            pcVar7 = pcVar3 + uVar14;
            while( true ) {
              if (pcVar3 == pcVar7) goto LAB_0c3b95ec;
              pcVar5 = pcVar5 + 1;
              if (*pcVar3 != *pcVar5) break;
              pcVar3 = pcVar3 + 1;
            }
          }
          else {
            iVar8 = func_0x0c06ee02();
            if (iVar8 == 0) goto LAB_0c3b95ec;
          }
        }
      }
    }
  }
  piVar4 = (int *)func_0x0c4916d8(0x18);
  if (piVar4 + 2 != (int *)0x0) {
    func_0x0c07813e(piVar4 + 2,unaff_r4);
    piVar4[5] = *(int *)(unaff_r4 + 0xc);
  }
  *piVar4 = 0;
  fVar17 = fRam200d60bc;
  fVar16 = (float)(iRam200d60b8 + 1);
  fVar18 = (float)uVar6 * fRam200d60bc;
  piVar4[1] = uVar9;
  if ((fVar16 != fVar18 && fVar16 < fVar18 == (NAN(fVar16) || NAN(fVar18))) || (uVar6 == 0)) {
    if (uVar6 < 3) {
      uVar14 = 0;
    }
    else if ((uVar6 - 1 & uVar6) == 0) {
      uVar14 = 1;
    }
    else {
      uVar14 = 0;
    }
    uVar14 = (uVar14 ^ 1) + uVar6 * 2;
    fVar17 = (float)func_0x0c488238(fVar16 / fVar17);
    uVar6 = (uint)(0.0 < fVar17) * (int)fVar17;
    if (uVar6 < uVar14) {
      uVar6 = uVar14;
    }
    func_0x0c34ff16(0x200d60ac,uVar6);
    uVar6 = uRam200d60b0;
    if ((uRam200d60b0 & uRam200d60b0 - 1) == 0) {
      unaff_r6 = uVar9 & uRam200d60b0 - 1;
    }
    else {
      unaff_r6 = uVar9;
      if (uRam200d60b0 <= uVar9) {
        unaff_r6 = uVar9 - uRam200d60b0 * (uVar9 / uRam200d60b0);
      }
    }
  }
  iVar8 = iRam200d60ac;
  piVar10 = *(int **)(iRam200d60ac + unaff_r6 * 4);
  if (piVar10 == (int *)0x0) {
    piVar10 = piVar4;
    *piVar4 = (int)piRam200d60b4;
    piRam200d60b4 = piVar10;
    *(undefined4 *)(iVar8 + unaff_r6 * 4) = 0x200d60b4;
    if (*piVar4 != 0) {
      uVar9 = *(uint *)(*piVar4 + 4);
      if ((uVar6 & uVar6 - 1) == 0) {
        uVar9 = uVar9 & uVar6 - 1;
      }
      else if (uVar6 <= uVar9) {
        uVar9 = uVar9 - uVar6 * (uVar9 / uVar6);
      }
      *(int **)(iRam200d60ac + uVar9 * 4) = piVar4;
    }
  }
  else {
    *piVar4 = *piVar10;
    *piVar10 = (int)piVar4;
  }
  iRam200d60b8 = iRam200d60b8 + 1;
LAB_0c3b95ec:
  unaff_r4 = unaff_r4 + 0x10;
  goto LAB_0c3b95ee;
}


