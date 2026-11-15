//  @ 0xc418f90  (thumb)

void FUN_0c418f90(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  byte *pbVar11;
  byte *unaff_r4;
  uint unaff_r5;
  int *unaff_r6;
  int *unaff_r7;
  int *unaff_r9;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  uint uVar18;
  
code_r0x0c418f90:
  if (param_4 <= param_3) {
    param_3 = param_3 - param_4 * (param_3 / param_4);
  }
  do {
    *(int **)(*unaff_r6 + param_3 * 4) = unaff_r9;
LAB_0c418f76:
    do {
      unaff_r6[3] = unaff_r6[3] + 1;
      pbVar11 = unaff_r4;
LAB_0c418dba:
      unaff_r9 = (int *)unaff_r7[3];
      unaff_r4 = pbVar11 + 0x10;
      if ((unaff_r9 == (int *)0x0) || (unaff_r4 == (byte *)unaff_r7[4])) {
        func_0x0c425a34(unaff_r9);
        goto FUN_0c419070;
      }
      pbVar12 = (byte *)(unaff_r9 + 2);
      func_0x0c477d7a(pbVar12,unaff_r4);
      *(byte *)(unaff_r9 + 5) = pbVar11[0x1c];
      unaff_r7[3] = *unaff_r9;
      uVar18 = func_0x0c434d3e(pbVar12);
      unaff_r9[1] = uVar18;
      uVar3 = unaff_r6[1];
      if (uVar3 != 0) {
        unaff_r7[5] = uVar3 - 1;
        uVar8 = uVar3 & uVar3 - 1;
        unaff_r7[2] = uVar8;
        if (uVar8 == 0) {
          uVar18 = uVar18 & unaff_r7[5];
        }
        else if (uVar3 <= uVar18) {
          uVar18 = uVar18 - uVar3 * (uVar18 / uVar3);
        }
        piVar9 = *(int **)(*unaff_r6 + uVar18 * 4);
        if (piVar9 != (int *)0x0) {
          piVar9 = (int *)*piVar9;
          unaff_r7[1] = (int)unaff_r9 + 9;
          do {
            if (piVar9 == (int *)0x0) break;
            uVar8 = piVar9[1];
            if (unaff_r7[2] == 0) {
              uVar8 = uVar8 & unaff_r7[5];
            }
            else if (uVar3 <= uVar8) {
              uVar8 = uVar8 - uVar3 * (uVar8 / uVar3);
            }
            if (uVar18 != uVar8) break;
            bVar1 = *(byte *)(piVar9 + 2);
            if ((bVar1 & 1) == 0) {
              uVar8 = (uint)(bVar1 >> 1);
            }
            else {
              uVar8 = piVar9[3];
            }
            bVar2 = *pbVar12;
            if ((bVar2 & 1) == 0) {
              uVar13 = (uint)(bVar2 >> 1);
            }
            else {
              uVar13 = unaff_r9[3];
            }
            if (uVar13 == uVar8) {
              if ((bVar1 & 1) == 0) {
                pcVar4 = (char *)((int)piVar9 + 9);
              }
              else {
                pcVar4 = (char *)piVar9[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar5 = unaff_r7[1];
              }
              else {
                iVar5 = unaff_r9[4];
              }
              pbVar11 = unaff_r4;
              if ((bVar1 & 1) == 0) {
                pcVar6 = (char *)(iVar5 + -1);
                pcVar7 = pcVar4 + uVar8;
                while( true ) {
                  if (pcVar4 == pcVar7) goto LAB_0c418dba;
                  pcVar6 = pcVar6 + 1;
                  if (*pcVar4 != *pcVar6) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                *unaff_r7 = (int)piVar9;
                iVar5 = func_0x0c06ee02();
                piVar9 = (int *)*unaff_r7;
                if (iVar5 == 0) goto LAB_0c418dba;
              }
            }
            piVar9 = (int *)*piVar9;
          } while( true );
        }
      }
      fVar16 = (float)(unaff_r6[3] + 1);
      fVar15 = (float)uVar3 * (float)unaff_r6[4];
      if ((fVar16 != fVar15 && fVar16 < fVar15 == (NAN(fVar16) || NAN(fVar15))) || (uVar3 == 0)) {
        func_0x0c488238(fVar16 / (float)unaff_r6[4]);
        func_0x0c34ff16();
      }
      param_4 = unaff_r6[1];
      uVar18 = unaff_r9[1];
      uVar3 = param_4 - 1;
      if ((param_4 & uVar3) == 0) {
        uVar18 = uVar18 & uVar3;
      }
      else if (param_4 <= uVar18) {
        uVar18 = uVar18 - param_4 * (uVar18 / param_4);
      }
      piVar9 = *(int **)(*unaff_r6 + uVar18 * 4);
      if (piVar9 != (int *)0x0) {
        *unaff_r9 = *piVar9;
        *piVar9 = (int)unaff_r9;
        goto LAB_0c418f76;
      }
      *unaff_r9 = unaff_r6[2];
      unaff_r6[2] = (int)unaff_r9;
      *(undefined4 *)(*unaff_r6 + uVar18 * 4) = 0x200d5d30;
    } while (*unaff_r9 == 0);
    param_3 = *(uint *)(*unaff_r9 + 4);
    if ((param_4 & uVar3) != 0) goto code_r0x0c418f90;
    param_3 = param_3 & uVar3;
  } while( true );
FUN_0c419070:
  if ((byte *)unaff_r7[4] == unaff_r4) {
    return;
  }
  uVar3 = func_0x0c434d3e(unaff_r4);
  uVar18 = uRam200d5d2c;
  if (uRam200d5d2c != 0) {
    uVar13 = uRam200d5d2c - 1;
    uVar8 = uRam200d5d2c & uVar13;
    unaff_r7[5] = uVar8;
    if (uVar8 == 0) {
      unaff_r5 = uVar3 & uVar13;
    }
    else {
      unaff_r5 = uVar3;
      if (uVar18 <= uVar3) {
        unaff_r5 = uVar3 - uVar18 * (uVar3 / uVar18);
      }
    }
    piVar9 = *(int **)(iRam200d5d28 + unaff_r5 * 4);
    if (piVar9 != (int *)0x0) {
      piVar9 = (int *)*piVar9;
      unaff_r7[3] = (int)(unaff_r4 + 1);
      for (; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
        uVar8 = piVar9[1];
        if (uVar3 != uVar8) {
          if (unaff_r7[5] == 0) {
            uVar8 = uVar8 & uVar13;
          }
          else if (uVar18 <= uVar8) {
            uVar8 = uVar8 - uVar18 * (uVar8 / uVar18);
          }
          if (unaff_r5 != uVar8) break;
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
          uVar14 = (uint)(bVar2 >> 1);
        }
        else {
          uVar14 = *(uint *)(unaff_r4 + 4);
        }
        if (uVar8 == uVar14) {
          if ((bVar1 & 1) == 0) {
            pcVar4 = (char *)((int)piVar9 + 9);
          }
          else {
            pcVar4 = (char *)piVar9[4];
          }
          if ((bVar2 & 1) == 0) {
            iVar5 = unaff_r7[3];
          }
          else {
            iVar5 = *(int *)(unaff_r4 + 8);
          }
          if ((bVar1 & 1) == 0) {
            pcVar6 = (char *)(iVar5 + -1);
            pcVar7 = pcVar4 + uVar8;
            while( true ) {
              if (pcVar4 == pcVar7) goto LAB_0c41906e;
              pcVar6 = pcVar6 + 1;
              if (*pcVar4 != *pcVar6) break;
              pcVar4 = pcVar4 + 1;
            }
          }
          else {
            iVar5 = func_0x0c06ee02();
            if (iVar5 == 0) goto LAB_0c41906e;
          }
        }
      }
    }
  }
  piVar9 = (int *)func_0x0c4916d8(0x18);
  if (piVar9 + 2 != (int *)0x0) {
    func_0x0c47256a(piVar9 + 2,unaff_r4);
  }
  *piVar9 = 0;
  fVar16 = fRam200d5d38;
  fVar15 = (float)(iRam200d5d34 + 1);
  fVar17 = (float)uVar18 * fRam200d5d38;
  piVar9[1] = uVar3;
  if ((fVar15 != fVar17 && fVar15 < fVar17 == (NAN(fVar15) || NAN(fVar17))) || (uVar18 == 0)) {
    if (uVar18 < 3) {
      uVar8 = 0;
    }
    else if ((uVar18 - 1 & uVar18) == 0) {
      uVar8 = 1;
    }
    else {
      uVar8 = 0;
    }
    uVar8 = (uVar8 ^ 1) + uVar18 * 2;
    fVar16 = (float)func_0x0c488238(fVar15 / fVar16);
    uVar18 = (uint)(0.0 < fVar16) * (int)fVar16;
    if (uVar18 < uVar8) {
      uVar18 = uVar8;
    }
    func_0x0c34ff16(0x200d5d28,uVar18);
    uVar18 = uRam200d5d2c;
    if ((uRam200d5d2c & uRam200d5d2c - 1) == 0) {
      unaff_r5 = uVar3 & uRam200d5d2c - 1;
    }
    else {
      unaff_r5 = uVar3;
      if (uRam200d5d2c <= uVar3) {
        unaff_r5 = uVar3 - uRam200d5d2c * (uVar3 / uRam200d5d2c);
      }
    }
  }
  iVar5 = iRam200d5d28;
  piVar10 = *(int **)(iRam200d5d28 + unaff_r5 * 4);
  if (piVar10 == (int *)0x0) {
    piVar10 = piVar9;
    *piVar9 = (int)piRam200d5d30;
    piRam200d5d30 = piVar10;
    *(undefined4 *)(iVar5 + unaff_r5 * 4) = 0x200d5d30;
    if (*piVar9 != 0) {
      uVar3 = *(uint *)(*piVar9 + 4);
      if ((uVar18 & uVar18 - 1) == 0) {
        uVar3 = uVar3 & uVar18 - 1;
      }
      else if (uVar18 <= uVar3) {
        uVar3 = uVar3 - uVar18 * (uVar3 / uVar18);
      }
      *(int **)(iRam200d5d28 + uVar3 * 4) = piVar9;
    }
  }
  else {
    *piVar9 = *piVar10;
    *piVar10 = (int)piVar9;
  }
  iRam200d5d34 = iRam200d5d34 + 1;
LAB_0c41906e:
  unaff_r4 = unaff_r4 + 0x10;
  goto FUN_0c419070;
}


