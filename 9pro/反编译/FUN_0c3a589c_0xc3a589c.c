//  @ 0xc3a589c  (thumb)

void FUN_0c3a589c(float param_1)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  byte *pbVar4;
  int iVar5;
  char *pcVar6;
  uint *puVar7;
  byte *pbVar8;
  char *pcVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  uint *unaff_r4;
  uint *unaff_r5;
  int *unaff_r6;
  uint *unaff_r7;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
  float in_s14;
  float fVar21;
  
  do {
    func_0x0c488238(param_1 / in_s14);
    func_0x0c34ff16();
    do {
      uVar12 = unaff_r6[1];
      uVar10 = unaff_r5[1];
      uVar17 = uVar12 - 1;
      if ((uVar12 & uVar17) == 0) {
        uVar10 = uVar10 & uVar17;
      }
      else if (uVar12 <= uVar10) {
        uVar10 = uVar10 - uVar12 * (uVar10 / uVar12);
      }
      puVar7 = *(uint **)(*unaff_r6 + uVar10 * 4);
      if (puVar7 == (uint *)0x0) {
        *unaff_r5 = unaff_r6[2];
        unaff_r6[2] = (int)unaff_r5;
        *(undefined4 *)(*unaff_r6 + uVar10 * 4) = 0x200d6374;
        if (*unaff_r5 != 0) {
          uVar10 = *(uint *)(*unaff_r5 + 4);
          if ((uVar12 & uVar17) == 0) {
            uVar10 = uVar10 & uVar17;
          }
          else if (uVar12 <= uVar10) {
            uVar10 = uVar10 - uVar12 * (uVar10 / uVar12);
          }
          *(uint **)(*unaff_r6 + uVar10 * 4) = unaff_r5;
        }
      }
      else {
        *unaff_r5 = *puVar7;
        *puVar7 = (uint)unaff_r5;
      }
      unaff_r6[3] = unaff_r6[3] + 1;
      puVar7 = unaff_r4;
LAB_0c3a5608:
      unaff_r5 = (uint *)unaff_r7[3];
      unaff_r4 = puVar7 + 5;
      if (unaff_r5 == (uint *)0x0) {
LAB_0c3a5618:
        func_0x0c434d1e(unaff_r5);
        goto LAB_0c3a5a0a;
      }
      uVar10 = unaff_r7[4];
      unaff_r7[4] = uVar10 - 1;
      if (uVar10 - 1 == 0) {
        unaff_r4 = unaff_r7 + 0x1a;
        goto LAB_0c3a5618;
      }
      puVar15 = unaff_r5 + 2;
      func_0x0c477d7a(puVar15,unaff_r4);
      unaff_r5[5] = puVar7[8];
      *(byte *)(unaff_r5 + 6) = (byte)puVar7[9];
      unaff_r7[3] = *unaff_r5;
      uVar10 = func_0x0c434d3e(puVar15);
      unaff_r5[1] = uVar10;
      uVar12 = unaff_r6[1];
      if (uVar12 != 0) {
        uVar17 = uVar12 - 1;
        unaff_r7[2] = uVar12 & uVar17;
        if ((uVar12 & uVar17) == 0) {
          uVar10 = uVar10 & uVar17;
        }
        else if (uVar12 <= uVar10) {
          uVar10 = uVar10 - uVar12 * (uVar10 / uVar12);
        }
        piVar13 = *(int **)(*unaff_r6 + uVar10 * 4);
        if (piVar13 != (int *)0x0) {
          piVar13 = (int *)*piVar13;
          unaff_r7[1] = (int)unaff_r5 + 9;
          do {
            if (piVar13 == (int *)0x0) break;
            uVar16 = piVar13[1];
            if (unaff_r7[2] == 0) {
              uVar16 = uVar16 & uVar17;
            }
            else if (uVar12 <= uVar16) {
              uVar16 = uVar16 - uVar12 * (uVar16 / uVar12);
            }
            if (uVar10 != uVar16) break;
            bVar2 = *(byte *)(piVar13 + 2);
            if ((bVar2 & 1) == 0) {
              uVar16 = (uint)(bVar2 >> 1);
            }
            else {
              uVar16 = piVar13[3];
            }
            bVar1 = (byte)*puVar15;
            if ((bVar1 & 1) == 0) {
              uVar18 = (uint)(bVar1 >> 1);
            }
            else {
              uVar18 = unaff_r5[3];
            }
            if (uVar18 == uVar16) {
              if ((bVar2 & 1) == 0) {
                pcVar3 = (char *)((int)piVar13 + 9);
              }
              else {
                pcVar3 = (char *)piVar13[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar18 = unaff_r7[1];
              }
              else {
                uVar18 = unaff_r5[4];
              }
              puVar7 = unaff_r4;
              if ((bVar2 & 1) == 0) {
                pcVar6 = (char *)(uVar18 - 1);
                pcVar9 = pcVar3 + uVar16;
                while( true ) {
                  if (pcVar3 == pcVar9) goto LAB_0c3a5608;
                  pcVar6 = pcVar6 + 1;
                  if (*pcVar3 != *pcVar6) break;
                  pcVar3 = pcVar3 + 1;
                }
              }
              else {
                *unaff_r7 = uVar17;
                iVar5 = func_0x0c06ee02();
                uVar17 = *unaff_r7;
                if (iVar5 == 0) goto LAB_0c3a5608;
              }
            }
            piVar13 = (int *)*piVar13;
          } while( true );
        }
      }
      in_s14 = (float)unaff_r6[4];
      param_1 = (float)(unaff_r6[3] + 1);
      fVar20 = (float)uVar12 * in_s14;
    } while ((param_1 == fVar20 || param_1 < fVar20 != (NAN(param_1) || NAN(fVar20))) &&
            (uVar12 != 0));
  } while( true );
LAB_0c3a5a0a:
  if (unaff_r4 == unaff_r7 + 0x1a) {
    do {
      unaff_r4 = unaff_r4 + -5;
      func_0x0c0761d8(unaff_r4);
    } while (unaff_r4 != unaff_r7 + 6);
    func_0x0c07813e(unaff_r4,0x200d6094);
    func_0x0c380c06(unaff_r4,0x200d60fc,0x200d5980);
    func_0x0c0761d8(unaff_r4);
    func_0x0c07813e(unaff_r4,0x200d6094);
    func_0x0c380c06(unaff_r4,0x200d62b8,0x200d5980);
    func_0x0c0761d8(unaff_r4);
    func_0x0c07813e(unaff_r4,0x200d6094);
    func_0x0c380ec0(unaff_r4,0x200d636c,0x200d59a0);
    func_0x0c0761d8(unaff_r4);
    return;
  }
  uVar12 = func_0x0c434d3e(unaff_r4);
  uVar10 = uRam200d6370;
  if (uRam200d6370 != 0) {
    uVar16 = uRam200d6370 - 1;
    uVar17 = uRam200d6370 & uVar16;
    unaff_r7[4] = uVar17;
    if (uVar17 == 0) {
      uVar17 = uVar12 & uVar16;
LAB_0c3a595a:
      unaff_r7[5] = uVar17;
    }
    else {
      if (uVar10 <= uVar12) {
        uVar17 = uVar12 - uVar10 * (uVar12 / uVar10);
        goto LAB_0c3a595a;
      }
      unaff_r7[5] = uVar12;
    }
    piVar13 = *(int **)(iRam200d636c + unaff_r7[5] * 4);
    if (piVar13 != (int *)0x0) {
      for (piVar13 = (int *)*piVar13; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
        uVar17 = piVar13[1];
        if (uVar12 != uVar17) {
          if (unaff_r7[4] == 0) {
            uVar17 = uVar17 & uVar16;
          }
          else if (uVar10 <= uVar17) {
            uVar17 = uVar17 - uVar10 * (uVar17 / uVar10);
          }
          if (unaff_r7[5] != uVar17) break;
        }
        bVar2 = *(byte *)(piVar13 + 2);
        if ((bVar2 & 1) == 0) {
          uVar17 = (uint)(bVar2 >> 1);
        }
        else {
          uVar17 = piVar13[3];
        }
        bVar1 = (byte)*unaff_r4;
        if ((bVar1 & 1) == 0) {
          uVar18 = (uint)(bVar1 >> 1);
        }
        else {
          uVar18 = unaff_r4[1];
        }
        if (uVar17 == uVar18) {
          if ((bVar2 & 1) == 0) {
            pbVar4 = (byte *)((int)piVar13 + 9);
          }
          else {
            pbVar4 = (byte *)piVar13[4];
          }
          pbVar8 = (byte *)((int)unaff_r4 + 1);
          if ((bVar1 & 1) != 0) {
            pbVar8 = (byte *)unaff_r4[2];
          }
          if ((bVar2 & 1) == 0) {
            pbVar8 = pbVar8 + -1;
            pbVar11 = pbVar4 + uVar17;
            while( true ) {
              if (pbVar4 == pbVar11) goto LAB_0c3a5a08;
              pbVar8 = pbVar8 + 1;
              if (*pbVar4 != *pbVar8) break;
              pbVar4 = pbVar4 + 1;
            }
          }
          else {
            iVar5 = func_0x0c06ee02();
            if (iVar5 == 0) goto LAB_0c3a5a08;
          }
        }
      }
    }
  }
  piVar13 = (int *)func_0x0c4916d8(0x1c);
  if (piVar13 + 2 != (int *)0x0) {
    func_0x0c47257c(piVar13 + 2,unaff_r4);
  }
  *piVar13 = 0;
  fVar20 = fRam200d637c;
  fVar19 = (float)(iRam200d6378 + 1);
  fVar21 = (float)uVar10 * fRam200d637c;
  piVar13[1] = uVar12;
  if ((fVar19 != fVar21 && fVar19 < fVar21 == (NAN(fVar19) || NAN(fVar21))) || (uVar10 == 0)) {
    if (uVar10 < 3) {
      uVar17 = 0;
    }
    else if ((uVar10 - 1 & uVar10) == 0) {
      uVar17 = 1;
    }
    else {
      uVar17 = 0;
    }
    uVar17 = (uVar17 ^ 1) + uVar10 * 2;
    fVar20 = (float)func_0x0c488238(fVar19 / fVar20);
    uVar10 = (uint)(0.0 < fVar20) * (int)fVar20;
    if (uVar10 < uVar17) {
      uVar10 = uVar17;
    }
    func_0x0c34ff16(0x200d636c,uVar10);
    uVar10 = uRam200d6370;
    if ((uRam200d6370 & uRam200d6370 - 1) == 0) {
      uVar12 = uRam200d6370 - 1 & uVar12;
    }
    else {
      if (uVar12 < uRam200d6370) {
        unaff_r7[5] = uVar12;
        goto LAB_0c3a5b0e;
      }
      uVar12 = uVar12 - uRam200d6370 * (uVar12 / uRam200d6370);
    }
    unaff_r7[5] = uVar12;
  }
LAB_0c3a5b0e:
  iVar5 = iRam200d636c;
  piVar14 = *(int **)(iRam200d636c + unaff_r7[5] * 4);
  if (piVar14 == (int *)0x0) {
    *piVar13 = (int)piRam200d6374;
    piRam200d6374 = piVar13;
    *(undefined4 *)(iVar5 + unaff_r7[5] * 4) = 0x200d6374;
    if (*piVar13 != 0) {
      uVar12 = *(uint *)(*piVar13 + 4);
      if ((uVar10 & uVar10 - 1) == 0) {
        uVar12 = uVar12 & uVar10 - 1;
      }
      else if (uVar10 <= uVar12) {
        uVar12 = uVar12 - uVar10 * (uVar12 / uVar10);
      }
      *(int **)(iRam200d636c + uVar12 * 4) = piVar13;
    }
  }
  else {
    *piVar13 = *piVar14;
    *piVar14 = (int)piVar13;
  }
  iRam200d6378 = iRam200d6378 + 1;
LAB_0c3a5a08:
  unaff_r4 = unaff_r4 + 5;
  goto LAB_0c3a5a0a;
}


