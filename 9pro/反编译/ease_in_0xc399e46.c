// ease_in @ 0xc399e46  (thumb)

void ease_in(uint param_1)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  byte *pbVar4;
  int iVar5;
  char *pcVar6;
  uint *puVar7;
  byte *pbVar8;
  int *piVar9;
  uint uVar10;
  char *pcVar11;
  byte *pbVar12;
  uint uVar13;
  int *piVar14;
  uint *unaff_r4;
  uint *unaff_r5;
  int *unaff_r6;
  uint *unaff_r7;
  uint uVar15;
  uint *unaff_r10;
  uint uVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  do {
    uVar15 = unaff_r6[1];
    if (uVar15 != 0) {
      uVar13 = uVar15 - 1;
      unaff_r7[2] = uVar15 & uVar13;
      if ((uVar15 & uVar13) == 0) {
        param_1 = param_1 & uVar13;
      }
      else if (uVar15 <= param_1) {
        param_1 = param_1 - uVar15 * (param_1 / uVar15);
      }
      piVar9 = *(int **)(*unaff_r6 + param_1 * 4);
      if (piVar9 != (int *)0x0) {
        piVar9 = (int *)*piVar9;
        unaff_r7[1] = (uint)((int)unaff_r10 + 1);
        for (; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          uVar10 = piVar9[1];
          if (unaff_r7[2] == 0) {
            uVar10 = uVar10 & uVar13;
          }
          else if (uVar15 <= uVar10) {
            uVar10 = uVar10 - uVar15 * (uVar10 / uVar15);
          }
          if (param_1 != uVar10) break;
          bVar1 = *(byte *)(piVar9 + 2);
          if ((bVar1 & 1) == 0) {
            uVar10 = (uint)(bVar1 >> 1);
          }
          else {
            uVar10 = piVar9[3];
          }
          bVar2 = (byte)*unaff_r10;
          if ((bVar2 & 1) == 0) {
            uVar16 = (uint)(bVar2 >> 1);
          }
          else {
            uVar16 = unaff_r10[1];
          }
          if (uVar16 == uVar10) {
            if ((bVar1 & 1) == 0) {
              pcVar3 = (char *)((int)piVar9 + 9);
            }
            else {
              pcVar3 = (char *)piVar9[4];
            }
            if ((bVar2 & 1) == 0) {
              uVar16 = unaff_r7[1];
            }
            else {
              uVar16 = unaff_r10[2];
            }
            if ((bVar1 & 1) == 0) {
              pcVar6 = (char *)(uVar16 - 1);
              pcVar11 = pcVar3 + uVar10;
              while( true ) {
                if (pcVar3 == pcVar11) goto LAB_0c399cd2;
                pcVar6 = pcVar6 + 1;
                if (*pcVar3 != *pcVar6) break;
                pcVar3 = pcVar3 + 1;
              }
            }
            else {
              *unaff_r7 = uVar13;
              iVar5 = func_0x0c06ee02();
              uVar13 = *unaff_r7;
              if (iVar5 == 0) goto LAB_0c399cd2;
            }
          }
        }
      }
    }
    fVar19 = (float)(unaff_r6[3] + 1);
    fVar18 = (float)uVar15 * (float)unaff_r6[4];
    if ((fVar19 != fVar18 && fVar19 < fVar18 == (NAN(fVar19) || NAN(fVar18))) || (uVar15 == 0)) {
      func_0x0c488238(fVar19 / (float)unaff_r6[4]);
      func_0x0c34ff16();
    }
    uVar13 = unaff_r6[1];
    uVar15 = unaff_r4[1];
    uVar10 = uVar13 - 1;
    if ((uVar13 & uVar10) == 0) {
      uVar15 = uVar15 & uVar10;
    }
    else if (uVar13 <= uVar15) {
      uVar15 = uVar15 - uVar13 * (uVar15 / uVar13);
    }
    puVar7 = *(uint **)(*unaff_r6 + uVar15 * 4);
    if (puVar7 == (uint *)0x0) {
      *unaff_r4 = unaff_r6[2];
      unaff_r6[2] = (int)unaff_r4;
      *(undefined4 *)(*unaff_r6 + uVar15 * 4) = 0x200d6088;
      if (*unaff_r4 != 0) {
        uVar15 = *(uint *)(*unaff_r4 + 4);
        if ((uVar13 & uVar10) == 0) {
          uVar15 = uVar15 & uVar10;
        }
        else if (uVar13 <= uVar15) {
          uVar15 = uVar15 - uVar13 * (uVar15 / uVar13);
        }
        *(uint **)(*unaff_r6 + uVar15 * 4) = unaff_r4;
      }
    }
    else {
      *unaff_r4 = *puVar7;
      *puVar7 = (uint)unaff_r4;
    }
    unaff_r6[3] = unaff_r6[3] + 1;
LAB_0c399cd2:
    unaff_r4 = (uint *)unaff_r7[3];
    puVar7 = unaff_r5 + 5;
    if (unaff_r4 == (uint *)0x0) goto LAB_0c399ce2;
    uVar15 = unaff_r7[4];
    unaff_r7[4] = uVar15 - 1;
    if (uVar15 - 1 == 0) break;
    unaff_r10 = unaff_r4 + 2;
    func_0x0c477d7a(unaff_r10,puVar7);
    unaff_r4[5] = unaff_r5[8];
    *(byte *)(unaff_r4 + 6) = (byte)unaff_r5[9];
    unaff_r7[3] = *unaff_r4;
    param_1 = func_0x0c434d3e(unaff_r10);
    unaff_r4[1] = param_1;
    unaff_r5 = puVar7;
  } while( true );
  puVar7 = unaff_r7 + 0x10;
LAB_0c399ce2:
  func_0x0c434d1e(unaff_r4);
  do {
    if (puVar7 == unaff_r7 + 0x10) {
      func_0x0c0761d8(unaff_r7 + 0xb);
      func_0x0c0761d8(unaff_r7 + 6);
      func_0x0c07813e(unaff_r7 + 6,0x200d5ee0);
      func_0x0c380c06(unaff_r7 + 6,0x200d5f40,0x200d5980);
      func_0x0c0761d8(unaff_r7 + 6);
      func_0x0c07813e(unaff_r7 + 6,0x200d5ee0);
      func_0x0c380c06(unaff_r7 + 6,0x200d6008,0x200d5980);
      func_0x0c0761d8(unaff_r7 + 6);
      func_0x0c07813e(unaff_r7 + 6,0x200d5ee0);
      func_0x0c380ec0(unaff_r7 + 6,0x200d6080,0x200d59a0);
      func_0x0c0761d8(unaff_r7 + 6);
      return;
    }
    uVar13 = func_0x0c434d3e(puVar7);
    uVar15 = uRam200d6084;
    if (uRam200d6084 != 0) {
      uVar16 = uRam200d6084 - 1;
      uVar10 = uRam200d6084 & uVar16;
      unaff_r7[4] = uVar10;
      if (uVar10 == 0) {
        uVar10 = uVar13 & uVar16;
LAB_0c39a014:
        unaff_r7[5] = uVar10;
      }
      else {
        if (uVar15 <= uVar13) {
          uVar10 = uVar13 - uVar15 * (uVar13 / uVar15);
          goto LAB_0c39a014;
        }
        unaff_r7[5] = uVar13;
      }
      piVar9 = *(int **)(iRam200d6080 + unaff_r7[5] * 4);
      if (piVar9 != (int *)0x0) {
        for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          uVar10 = piVar9[1];
          if (uVar13 != uVar10) {
            if (unaff_r7[4] == 0) {
              uVar10 = uVar10 & uVar16;
            }
            else if (uVar15 <= uVar10) {
              uVar10 = uVar10 - uVar15 * (uVar10 / uVar15);
            }
            if (unaff_r7[5] != uVar10) break;
          }
          bVar1 = *(byte *)(piVar9 + 2);
          if ((bVar1 & 1) == 0) {
            uVar10 = (uint)(bVar1 >> 1);
          }
          else {
            uVar10 = piVar9[3];
          }
          bVar2 = (byte)*puVar7;
          if ((bVar2 & 1) == 0) {
            uVar17 = (uint)(bVar2 >> 1);
          }
          else {
            uVar17 = puVar7[1];
          }
          if (uVar10 == uVar17) {
            if ((bVar1 & 1) == 0) {
              pbVar4 = (byte *)((int)piVar9 + 9);
            }
            else {
              pbVar4 = (byte *)piVar9[4];
            }
            pbVar8 = (byte *)((int)puVar7 + 1);
            if ((bVar2 & 1) != 0) {
              pbVar8 = (byte *)puVar7[2];
            }
            if ((bVar1 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar12 = pbVar4 + uVar10;
              while( true ) {
                if (pbVar4 == pbVar12) goto LAB_0c39a0ca;
                pbVar8 = pbVar8 + 1;
                if (*pbVar4 != *pbVar8) break;
                pbVar4 = pbVar4 + 1;
              }
            }
            else {
              iVar5 = func_0x0c06ee02();
              if (iVar5 == 0) goto LAB_0c39a0ca;
            }
          }
        }
      }
    }
    piVar9 = (int *)func_0x0c4916d8(0x1c);
    if (piVar9 + 2 != (int *)0x0) {
      func_0x0c47257c(piVar9 + 2,puVar7);
    }
    *piVar9 = 0;
    fVar19 = fRam200d6090;
    fVar18 = (float)(iRam200d608c + 1);
    fVar20 = (float)uVar15 * fRam200d6090;
    piVar9[1] = uVar13;
    if ((fVar18 != fVar20 && fVar18 < fVar20 == (NAN(fVar18) || NAN(fVar20))) || (uVar15 == 0)) {
      if (uVar15 < 3) {
        uVar10 = 0;
      }
      else if ((uVar15 - 1 & uVar15) == 0) {
        uVar10 = 1;
      }
      else {
        uVar10 = 0;
      }
      uVar10 = (uVar10 ^ 1) + uVar15 * 2;
      fVar19 = (float)func_0x0c488238(fVar18 / fVar19);
      uVar15 = (uint)(0.0 < fVar19) * (int)fVar19;
      if (uVar15 < uVar10) {
        uVar15 = uVar10;
      }
      func_0x0c34ff16(0x200d6080,uVar15);
      uVar15 = uRam200d6084;
      if ((uRam200d6084 & uRam200d6084 - 1) == 0) {
        uVar13 = uRam200d6084 - 1 & uVar13;
      }
      else {
        if (uVar13 < uRam200d6084) {
          unaff_r7[5] = uVar13;
          goto LAB_0c39a1e2;
        }
        uVar13 = uVar13 - uRam200d6084 * (uVar13 / uRam200d6084);
      }
      unaff_r7[5] = uVar13;
    }
LAB_0c39a1e2:
    iVar5 = iRam200d6080;
    piVar14 = *(int **)(iRam200d6080 + unaff_r7[5] * 4);
    if (piVar14 == (int *)0x0) {
      *piVar9 = (int)piRam200d6088;
      piRam200d6088 = piVar9;
      *(undefined4 *)(iVar5 + unaff_r7[5] * 4) = 0x200d6088;
      if (*piVar9 != 0) {
        uVar13 = *(uint *)(*piVar9 + 4);
        if ((uVar15 & uVar15 - 1) == 0) {
          uVar13 = uVar13 & uVar15 - 1;
        }
        else if (uVar15 <= uVar13) {
          uVar13 = uVar13 - uVar15 * (uVar13 / uVar15);
        }
        *(int **)(iRam200d6080 + uVar13 * 4) = piVar9;
      }
    }
    else {
      *piVar9 = *piVar14;
      *piVar14 = (int)piVar9;
    }
    iRam200d608c = iRam200d608c + 1;
LAB_0c39a0ca:
    puVar7 = puVar7 + 5;
  } while( true );
}


