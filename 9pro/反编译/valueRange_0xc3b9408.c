// valueRange @ 0xc3b9408  (thumb)

void valueRange(void)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  byte *unaff_r4;
  byte *pbVar11;
  int *unaff_r5;
  uint unaff_r6;
  int *unaff_r7;
  int *unaff_r9;
  uint uVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  uint uVar17;
  
  do {
    if (unaff_r9 == (int *)0x0) {
LAB_0c3b931a:
      func_0x0c422908(unaff_r9);
      do {
        pbVar11 = (byte *)(unaff_r7 + 0x24a);
        if (unaff_r4 == pbVar11) {
          do {
            pbVar11 = pbVar11 + -0x10;
            func_0x0c0761d8(pbVar11);
          } while (pbVar11 != (byte *)(unaff_r7 + 6));
          return;
        }
        uVar3 = func_0x0c434d3e(unaff_r4);
        uVar17 = uRam200d60b0;
        if (uRam200d60b0 != 0) {
          uVar12 = uRam200d60b0 - 1;
          uVar8 = uRam200d60b0 & uVar12;
          unaff_r7[5] = uVar8;
          if (uVar8 == 0) {
            unaff_r6 = uVar3 & uVar12;
          }
          else {
            unaff_r6 = uVar3;
            if (uVar17 <= uVar3) {
              unaff_r6 = uVar3 - uVar17 * (uVar3 / uVar17);
            }
          }
          piVar9 = *(int **)(iRam200d60ac + unaff_r6 * 4);
          if (piVar9 != (int *)0x0) {
            piVar9 = (int *)*piVar9;
            unaff_r7[4] = (int)(unaff_r4 + 1);
            for (; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
              uVar8 = piVar9[1];
              if (uVar3 != uVar8) {
                if (unaff_r7[5] == 0) {
                  uVar8 = uVar8 & uVar12;
                }
                else if (uVar17 <= uVar8) {
                  uVar8 = uVar8 - uVar17 * (uVar8 / uVar17);
                }
                if (unaff_r6 != uVar8) break;
              }
              bVar1 = *(byte *)(piVar9 + 2);
              if ((bVar1 & 1) == 0) {
                uVar8 = (uint)(bVar1 >> 1);
              }
              else {
                uVar8 = piVar9[3];
              }
              bVar2 = *unaff_r4;
              if ((bVar2 & 1) == 0) {
                uVar13 = (uint)(bVar2 >> 1);
              }
              else {
                uVar13 = *(uint *)(unaff_r4 + 4);
              }
              if (uVar8 == uVar13) {
                if ((bVar1 & 1) == 0) {
                  pcVar4 = (char *)((int)piVar9 + 9);
                }
                else {
                  pcVar4 = (char *)piVar9[4];
                }
                if ((bVar2 & 1) == 0) {
                  iVar7 = unaff_r7[4];
                }
                else {
                  iVar7 = *(int *)(unaff_r4 + 8);
                }
                if ((bVar1 & 1) == 0) {
                  pcVar5 = (char *)(iVar7 + -1);
                  pcVar6 = pcVar4 + uVar8;
                  while( true ) {
                    if (pcVar4 == pcVar6) goto LAB_0c3b95ec;
                    pcVar5 = pcVar5 + 1;
                    if (*pcVar4 != *pcVar5) break;
                    pcVar4 = pcVar4 + 1;
                  }
                }
                else {
                  iVar7 = func_0x0c06ee02();
                  if (iVar7 == 0) goto LAB_0c3b95ec;
                }
              }
            }
          }
        }
        piVar9 = (int *)func_0x0c4916d8(0x18);
        if (piVar9 + 2 != (int *)0x0) {
          func_0x0c07813e(piVar9 + 2,unaff_r4);
          piVar9[5] = *(int *)(unaff_r4 + 0xc);
        }
        *piVar9 = 0;
        fVar15 = fRam200d60bc;
        fVar14 = (float)(iRam200d60b8 + 1);
        fVar16 = (float)uVar17 * fRam200d60bc;
        piVar9[1] = uVar3;
        if ((fVar14 != fVar16 && fVar14 < fVar16 == (NAN(fVar14) || NAN(fVar16))) || (uVar17 == 0))
        {
          if (uVar17 < 3) {
            uVar8 = 0;
          }
          else if ((uVar17 - 1 & uVar17) == 0) {
            uVar8 = 1;
          }
          else {
            uVar8 = 0;
          }
          uVar8 = (uVar8 ^ 1) + uVar17 * 2;
          fVar15 = (float)func_0x0c488238(fVar14 / fVar15);
          uVar17 = (uint)(0.0 < fVar15) * (int)fVar15;
          if (uVar17 < uVar8) {
            uVar17 = uVar8;
          }
          func_0x0c34ff16(0x200d60ac,uVar17);
          uVar17 = uRam200d60b0;
          if ((uRam200d60b0 & uRam200d60b0 - 1) == 0) {
            unaff_r6 = uVar3 & uRam200d60b0 - 1;
          }
          else {
            unaff_r6 = uVar3;
            if (uRam200d60b0 <= uVar3) {
              unaff_r6 = uVar3 - uRam200d60b0 * (uVar3 / uRam200d60b0);
            }
          }
        }
        iVar7 = iRam200d60ac;
        piVar10 = *(int **)(iRam200d60ac + unaff_r6 * 4);
        if (piVar10 == (int *)0x0) {
          piVar10 = piVar9;
          *piVar9 = (int)piRam200d60b4;
          piRam200d60b4 = piVar10;
          *(undefined4 *)(iVar7 + unaff_r6 * 4) = 0x200d60b4;
          if (*piVar9 != 0) {
            uVar3 = *(uint *)(*piVar9 + 4);
            if ((uVar17 & uVar17 - 1) == 0) {
              uVar3 = uVar3 & uVar17 - 1;
            }
            else if (uVar17 <= uVar3) {
              uVar3 = uVar3 - uVar17 * (uVar3 / uVar17);
            }
            *(int **)(iRam200d60ac + uVar3 * 4) = piVar9;
          }
        }
        else {
          *piVar9 = *piVar10;
          *piVar10 = (int)piVar9;
        }
        iRam200d60b8 = iRam200d60b8 + 1;
LAB_0c3b95ec:
        unaff_r4 = unaff_r4 + 0x10;
      } while( true );
    }
    iVar7 = unaff_r7[4];
    unaff_r7[4] = iVar7 + -1;
    if (iVar7 + -1 == 0) {
      unaff_r4 = (byte *)(unaff_r7 + 0x24a);
      goto LAB_0c3b931a;
    }
    pbVar11 = (byte *)(unaff_r9 + 2);
    func_0x0c477d7a(pbVar11,unaff_r4);
    unaff_r9[5] = *(int *)(unaff_r4 + 0xc);
    unaff_r7[3] = *unaff_r9;
    uVar17 = func_0x0c434d3e(pbVar11);
    unaff_r9[1] = uVar17;
    uVar3 = unaff_r5[1];
    if (uVar3 != 0) {
      unaff_r7[5] = uVar3 - 1;
      uVar8 = uVar3 & uVar3 - 1;
      unaff_r7[2] = uVar8;
      if (uVar8 == 0) {
        uVar17 = uVar17 & unaff_r7[5];
      }
      else if (uVar3 <= uVar17) {
        uVar17 = uVar17 - uVar3 * (uVar17 / uVar3);
      }
      piVar9 = *(int **)(*unaff_r5 + uVar17 * 4);
      if (piVar9 != (int *)0x0) {
        piVar9 = (int *)*piVar9;
        unaff_r7[1] = (int)unaff_r9 + 9;
        for (; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          uVar8 = piVar9[1];
          if (unaff_r7[2] == 0) {
            uVar8 = uVar8 & unaff_r7[5];
          }
          else if (uVar3 <= uVar8) {
            uVar8 = uVar8 - uVar3 * (uVar8 / uVar3);
          }
          if (uVar17 != uVar8) break;
          bVar1 = *(byte *)(piVar9 + 2);
          if ((bVar1 & 1) == 0) {
            uVar8 = (uint)(bVar1 >> 1);
          }
          else {
            uVar8 = piVar9[3];
          }
          bVar2 = *pbVar11;
          if ((bVar2 & 1) == 0) {
            uVar12 = (uint)(bVar2 >> 1);
          }
          else {
            uVar12 = unaff_r9[3];
          }
          if (uVar12 == uVar8) {
            if ((bVar1 & 1) == 0) {
              pcVar4 = (char *)((int)piVar9 + 9);
            }
            else {
              pcVar4 = (char *)piVar9[4];
            }
            if ((bVar2 & 1) == 0) {
              iVar7 = unaff_r7[1];
            }
            else {
              iVar7 = unaff_r9[4];
            }
            if ((bVar1 & 1) == 0) {
              pcVar5 = (char *)(iVar7 + -1);
              pcVar6 = pcVar4 + uVar8;
              while( true ) {
                if (pcVar4 == pcVar6) goto LAB_0c3b9402;
                pcVar5 = pcVar5 + 1;
                if (*pcVar4 != *pcVar5) break;
                pcVar4 = pcVar4 + 1;
              }
            }
            else {
              *unaff_r7 = (int)piVar9;
              iVar7 = func_0x0c06ee02();
              piVar9 = (int *)*unaff_r7;
              if (iVar7 == 0) goto LAB_0c3b9402;
            }
          }
        }
      }
    }
    fVar15 = (float)(unaff_r5[3] + 1);
    fVar14 = (float)uVar3 * (float)unaff_r5[4];
    if ((fVar15 != fVar14 && fVar15 < fVar14 == (NAN(fVar15) || NAN(fVar14))) || (uVar3 == 0)) {
      func_0x0c488238(fVar15 / (float)unaff_r5[4]);
      func_0x0c34ff16();
    }
    uVar3 = unaff_r5[1];
    uVar17 = unaff_r9[1];
    uVar8 = uVar3 - 1;
    if ((uVar3 & uVar8) == 0) {
      uVar17 = uVar17 & uVar8;
    }
    else if (uVar3 <= uVar17) {
      uVar17 = uVar17 - uVar3 * (uVar17 / uVar3);
    }
    piVar9 = *(int **)(*unaff_r5 + uVar17 * 4);
    if (piVar9 == (int *)0x0) {
      *unaff_r9 = unaff_r5[2];
      unaff_r5[2] = (int)unaff_r9;
      *(undefined4 *)(*unaff_r5 + uVar17 * 4) = 0x200d60b4;
      if (*unaff_r9 != 0) {
        uVar17 = *(uint *)(*unaff_r9 + 4);
        if ((uVar3 & uVar8) == 0) {
          uVar17 = uVar17 & uVar8;
        }
        else if (uVar3 <= uVar17) {
          uVar17 = uVar17 - uVar3 * (uVar17 / uVar3);
        }
        *(int **)(*unaff_r5 + uVar17 * 4) = unaff_r9;
      }
    }
    else {
      *unaff_r9 = *piVar9;
      *piVar9 = (int)unaff_r9;
    }
    unaff_r5[3] = unaff_r5[3] + 1;
LAB_0c3b9402:
    unaff_r9 = (int *)unaff_r7[3];
    unaff_r4 = unaff_r4 + 0x10;
  } while( true );
}


