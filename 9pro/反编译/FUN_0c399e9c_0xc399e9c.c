//  @ 0xc399e9c  (thumb)

void FUN_0c399e9c(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  byte *pbVar4;
  int iVar5;
  char *pcVar6;
  uint *puVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  char *pcVar10;
  byte *pbVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  uint *unaff_r4;
  uint *unaff_r5;
  int *unaff_r6;
  uint *unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint *unaff_r10;
  uint uVar15;
  int *unaff_r11;
  uint in_r12;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
LAB_0c399eae:
  bVar1 = (byte)*unaff_r10;
  if ((bVar1 & 1) == 0) {
    uVar16 = (uint)(bVar1 >> 1);
  }
  else {
    uVar16 = unaff_r10[1];
  }
  if (uVar16 == param_3) {
    if (in_r12 == 0) {
      pcVar3 = (char *)(param_1 + 1);
    }
    else {
      pcVar3 = *(char **)(param_1 + 8);
    }
    if ((bVar1 & 1) == 0) {
      uVar16 = unaff_r7[1];
    }
    else {
      uVar16 = unaff_r10[2];
    }
    puVar7 = unaff_r5;
    if (in_r12 == 0) {
      pcVar6 = (char *)(uVar16 - 1);
      pcVar10 = pcVar3 + param_3;
      while( true ) {
        if (pcVar3 == pcVar10) goto LAB_0c399cd2;
        pcVar6 = pcVar6 + 1;
        if (*pcVar3 != *pcVar6) break;
        pcVar3 = pcVar3 + 1;
      }
    }
    else {
      *unaff_r7 = param_4;
      iVar5 = func_0x0c06ee02();
      param_4 = *unaff_r7;
      if (iVar5 == 0) goto LAB_0c399cd2;
    }
  }
  unaff_r11 = (int *)*unaff_r11;
  do {
    if (unaff_r11 != (int *)0x0) {
      uVar16 = unaff_r11[1];
      if (unaff_r7[2] == 0) {
        uVar16 = uVar16 & param_4;
      }
      else if (unaff_r8 <= uVar16) {
        uVar16 = uVar16 - unaff_r8 * (uVar16 / unaff_r8);
      }
      if (unaff_r9 == uVar16) break;
    }
    do {
      do {
        fVar19 = (float)(unaff_r6[3] + 1);
        fVar20 = (float)unaff_r8 * (float)unaff_r6[4];
        if ((fVar19 != fVar20 && fVar19 < fVar20 == (NAN(fVar19) || NAN(fVar20))) || (unaff_r8 == 0)
           ) {
          func_0x0c488238(fVar19 / (float)unaff_r6[4]);
          func_0x0c34ff16();
        }
        uVar12 = unaff_r6[1];
        uVar16 = unaff_r4[1];
        uVar17 = uVar12 - 1;
        if ((uVar12 & uVar17) == 0) {
          uVar16 = uVar16 & uVar17;
        }
        else if (uVar12 <= uVar16) {
          uVar16 = uVar16 - uVar12 * (uVar16 / uVar12);
        }
        puVar7 = *(uint **)(*unaff_r6 + uVar16 * 4);
        if (puVar7 == (uint *)0x0) {
          *unaff_r4 = unaff_r6[2];
          unaff_r6[2] = (int)unaff_r4;
          *(undefined4 *)(*unaff_r6 + uVar16 * 4) = 0x200d6088;
          if (*unaff_r4 != 0) {
            uVar16 = *(uint *)(*unaff_r4 + 4);
            if ((uVar12 & uVar17) == 0) {
              uVar16 = uVar16 & uVar17;
            }
            else if (uVar12 <= uVar16) {
              uVar16 = uVar16 - uVar12 * (uVar16 / uVar12);
            }
            *(uint **)(*unaff_r6 + uVar16 * 4) = unaff_r4;
          }
        }
        else {
          *unaff_r4 = *puVar7;
          *puVar7 = (uint)unaff_r4;
        }
        unaff_r6[3] = unaff_r6[3] + 1;
        puVar7 = unaff_r5;
LAB_0c399cd2:
        unaff_r4 = (uint *)unaff_r7[3];
        unaff_r5 = puVar7 + 5;
        if (unaff_r4 == (uint *)0x0) {
LAB_0c399ce2:
          func_0x0c434d1e(unaff_r4);
          goto LAB_0c39a0cc;
        }
        uVar16 = unaff_r7[4];
        unaff_r7[4] = uVar16 - 1;
        if (uVar16 - 1 == 0) {
          unaff_r5 = unaff_r7 + 0x10;
          goto LAB_0c399ce2;
        }
        unaff_r10 = unaff_r4 + 2;
        func_0x0c477d7a(unaff_r10,unaff_r5);
        unaff_r4[5] = puVar7[8];
        *(byte *)(unaff_r4 + 6) = (byte)puVar7[9];
        unaff_r7[3] = *unaff_r4;
        unaff_r9 = func_0x0c434d3e(unaff_r10);
        unaff_r4[1] = unaff_r9;
        unaff_r8 = unaff_r6[1];
      } while (unaff_r8 == 0);
      param_4 = unaff_r8 - 1;
      unaff_r7[2] = unaff_r8 & param_4;
      if ((unaff_r8 & param_4) == 0) {
        unaff_r9 = unaff_r9 & param_4;
      }
      else if (unaff_r8 <= unaff_r9) {
        unaff_r9 = unaff_r9 - unaff_r8 * (unaff_r9 / unaff_r8);
      }
      puVar9 = *(undefined4 **)(*unaff_r6 + unaff_r9 * 4);
    } while (puVar9 == (undefined4 *)0x0);
    unaff_r11 = (int *)*puVar9;
    unaff_r7[1] = (int)unaff_r4 + 9;
  } while( true );
  bVar1 = *(byte *)(unaff_r11 + 2);
  param_1 = (int)(unaff_r11 + 2);
  in_r12 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    param_3 = (uint)(bVar1 >> 1);
  }
  else {
    param_3 = unaff_r11[3];
  }
  goto LAB_0c399eae;
LAB_0c39a0cc:
  if (unaff_r5 == unaff_r7 + 0x10) {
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
  uVar12 = func_0x0c434d3e(unaff_r5);
  uVar16 = uRam200d6084;
  if (uRam200d6084 != 0) {
    uVar15 = uRam200d6084 - 1;
    uVar17 = uRam200d6084 & uVar15;
    unaff_r7[4] = uVar17;
    if (uVar17 == 0) {
      uVar17 = uVar12 & uVar15;
LAB_0c39a014:
      unaff_r7[5] = uVar17;
    }
    else {
      if (uVar16 <= uVar12) {
        uVar17 = uVar12 - uVar16 * (uVar12 / uVar16);
        goto LAB_0c39a014;
      }
      unaff_r7[5] = uVar12;
    }
    piVar13 = *(int **)(iRam200d6080 + unaff_r7[5] * 4);
    if (piVar13 != (int *)0x0) {
      for (piVar13 = (int *)*piVar13; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
        uVar17 = piVar13[1];
        if (uVar12 != uVar17) {
          if (unaff_r7[4] == 0) {
            uVar17 = uVar17 & uVar15;
          }
          else if (uVar16 <= uVar17) {
            uVar17 = uVar17 - uVar16 * (uVar17 / uVar16);
          }
          if (unaff_r7[5] != uVar17) break;
        }
        bVar1 = *(byte *)(piVar13 + 2);
        if ((bVar1 & 1) == 0) {
          uVar17 = (uint)(bVar1 >> 1);
        }
        else {
          uVar17 = piVar13[3];
        }
        bVar2 = (byte)*unaff_r5;
        if ((bVar2 & 1) == 0) {
          uVar18 = (uint)(bVar2 >> 1);
        }
        else {
          uVar18 = unaff_r5[1];
        }
        if (uVar17 == uVar18) {
          if ((bVar1 & 1) == 0) {
            pbVar4 = (byte *)((int)piVar13 + 9);
          }
          else {
            pbVar4 = (byte *)piVar13[4];
          }
          pbVar8 = (byte *)((int)unaff_r5 + 1);
          if ((bVar2 & 1) != 0) {
            pbVar8 = (byte *)unaff_r5[2];
          }
          if ((bVar1 & 1) == 0) {
            pbVar8 = pbVar8 + -1;
            pbVar11 = pbVar4 + uVar17;
            while( true ) {
              if (pbVar4 == pbVar11) goto LAB_0c39a0ca;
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
  piVar13 = (int *)func_0x0c4916d8(0x1c);
  if (piVar13 + 2 != (int *)0x0) {
    func_0x0c47257c(piVar13 + 2,unaff_r5);
  }
  *piVar13 = 0;
  fVar19 = fRam200d6090;
  fVar20 = (float)(iRam200d608c + 1);
  fVar21 = (float)uVar16 * fRam200d6090;
  piVar13[1] = uVar12;
  if ((fVar20 != fVar21 && fVar20 < fVar21 == (NAN(fVar20) || NAN(fVar21))) || (uVar16 == 0)) {
    if (uVar16 < 3) {
      uVar17 = 0;
    }
    else if ((uVar16 - 1 & uVar16) == 0) {
      uVar17 = 1;
    }
    else {
      uVar17 = 0;
    }
    uVar17 = (uVar17 ^ 1) + uVar16 * 2;
    fVar19 = (float)func_0x0c488238(fVar20 / fVar19);
    uVar16 = (uint)(0.0 < fVar19) * (int)fVar19;
    if (uVar16 < uVar17) {
      uVar16 = uVar17;
    }
    func_0x0c34ff16(0x200d6080,uVar16);
    uVar16 = uRam200d6084;
    if ((uRam200d6084 & uRam200d6084 - 1) == 0) {
      uVar12 = uRam200d6084 - 1 & uVar12;
    }
    else {
      if (uVar12 < uRam200d6084) {
        unaff_r7[5] = uVar12;
        goto LAB_0c39a1e2;
      }
      uVar12 = uVar12 - uRam200d6084 * (uVar12 / uRam200d6084);
    }
    unaff_r7[5] = uVar12;
  }
LAB_0c39a1e2:
  iVar5 = iRam200d6080;
  piVar14 = *(int **)(iRam200d6080 + unaff_r7[5] * 4);
  if (piVar14 == (int *)0x0) {
    *piVar13 = (int)piRam200d6088;
    piRam200d6088 = piVar13;
    *(undefined4 *)(iVar5 + unaff_r7[5] * 4) = 0x200d6088;
    if (*piVar13 != 0) {
      uVar12 = *(uint *)(*piVar13 + 4);
      if ((uVar16 & uVar16 - 1) == 0) {
        uVar12 = uVar12 & uVar16 - 1;
      }
      else if (uVar16 <= uVar12) {
        uVar12 = uVar12 - uVar16 * (uVar12 / uVar16);
      }
      *(int **)(iRam200d6080 + uVar12 * 4) = piVar13;
    }
  }
  else {
    *piVar13 = *piVar14;
    *piVar14 = (int)piVar13;
  }
  iRam200d608c = iRam200d608c + 1;
LAB_0c39a0ca:
  unaff_r5 = unaff_r5 + 5;
  goto LAB_0c39a0cc;
}


