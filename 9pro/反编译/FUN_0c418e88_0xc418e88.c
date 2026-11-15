//  @ 0xc418e88  (thumb)

void FUN_0c418e88(char *param_1,char *param_2,char *param_3,int *param_4)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 *puVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  byte *unaff_r4;
  byte *pbVar12;
  uint unaff_r5;
  int *unaff_r6;
  int *unaff_r7;
  uint unaff_r8;
  int *unaff_r9;
  uint unaff_r10;
  byte *unaff_r11;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
code_r0x0c418e88:
  while( true ) {
    pbVar12 = unaff_r4;
    if (param_1 == param_3) goto LAB_0c418dba;
    param_2 = param_2 + 1;
    if (*param_1 != *param_2) break;
    param_1 = param_1 + 1;
  }
LAB_0c418eb6:
  param_4 = (int *)*param_4;
LAB_0c418e26:
  if (param_4 == (int *)0x0) goto LAB_0c418ec8;
  uVar6 = param_4[1];
  if (unaff_r7[2] == 0) {
    uVar6 = uVar6 & unaff_r7[5];
  }
  else if (unaff_r8 <= uVar6) {
    uVar6 = uVar6 - unaff_r8 * (uVar6 / unaff_r8);
  }
  if (unaff_r10 != uVar6) goto LAB_0c418ec8;
  bVar1 = *(byte *)(param_4 + 2);
  if ((bVar1 & 1) == 0) {
    uVar6 = (uint)(bVar1 >> 1);
  }
  else {
    uVar6 = param_4[3];
  }
  bVar2 = *unaff_r11;
  if ((bVar2 & 1) == 0) {
    uVar14 = (uint)(bVar2 >> 1);
  }
  else {
    uVar14 = *(uint *)(unaff_r11 + 4);
  }
  if (uVar14 == uVar6) {
    if ((bVar1 & 1) == 0) {
      param_1 = (char *)((int)param_4 + 9);
    }
    else {
      param_1 = (char *)param_4[4];
    }
    if ((bVar2 & 1) == 0) {
      iVar4 = unaff_r7[1];
    }
    else {
      iVar4 = *(int *)(unaff_r11 + 8);
    }
    if ((bVar1 & 1) == 0) {
      param_2 = (char *)(iVar4 + -1);
      param_3 = param_1 + uVar6;
      goto code_r0x0c418e88;
    }
    *unaff_r7 = (int)param_4;
    iVar4 = func_0x0c06ee02();
    param_4 = (int *)*unaff_r7;
    pbVar12 = unaff_r4;
    if (iVar4 == 0) {
LAB_0c418dba:
      do {
        unaff_r9 = (int *)unaff_r7[3];
        unaff_r4 = pbVar12 + 0x10;
        if ((unaff_r9 == (int *)0x0) || (unaff_r4 == (byte *)unaff_r7[4])) {
          func_0x0c425a34(unaff_r9);
          goto FUN_0c419070;
        }
        unaff_r11 = (byte *)(unaff_r9 + 2);
        func_0x0c477d7a(unaff_r11,unaff_r4);
        *(byte *)(unaff_r9 + 5) = pbVar12[0x1c];
        unaff_r7[3] = *unaff_r9;
        unaff_r10 = func_0x0c434d3e(unaff_r11);
        unaff_r9[1] = unaff_r10;
        unaff_r8 = unaff_r6[1];
        if (unaff_r8 != 0) {
          unaff_r7[5] = unaff_r8 - 1;
          uVar6 = unaff_r8 & unaff_r8 - 1;
          unaff_r7[2] = uVar6;
          if (uVar6 == 0) {
            unaff_r10 = unaff_r10 & unaff_r7[5];
          }
          else if (unaff_r8 <= unaff_r10) {
            unaff_r10 = unaff_r10 - unaff_r8 * (unaff_r10 / unaff_r8);
          }
          puVar8 = *(undefined4 **)(*unaff_r6 + unaff_r10 * 4);
          if (puVar8 != (undefined4 *)0x0) goto code_r0x0c418e1e;
        }
LAB_0c418ec8:
        fVar17 = (float)(unaff_r6[3] + 1);
        fVar16 = (float)unaff_r8 * (float)unaff_r6[4];
        if ((fVar17 != fVar16 && fVar17 < fVar16 == (NAN(fVar17) || NAN(fVar16))) || (unaff_r8 == 0)
           ) {
          func_0x0c488238(fVar17 / (float)unaff_r6[4]);
          func_0x0c34ff16();
        }
        uVar14 = unaff_r6[1];
        uVar6 = unaff_r9[1];
        uVar9 = uVar14 - 1;
        if ((uVar14 & uVar9) == 0) {
          uVar6 = uVar6 & uVar9;
        }
        else if (uVar14 <= uVar6) {
          uVar6 = uVar6 - uVar14 * (uVar6 / uVar14);
        }
        piVar10 = *(int **)(*unaff_r6 + uVar6 * 4);
        if (piVar10 == (int *)0x0) {
          *unaff_r9 = unaff_r6[2];
          unaff_r6[2] = (int)unaff_r9;
          *(undefined4 *)(*unaff_r6 + uVar6 * 4) = 0x200d5d30;
          if (*unaff_r9 != 0) {
            uVar6 = *(uint *)(*unaff_r9 + 4);
            if ((uVar14 & uVar9) == 0) {
              uVar6 = uVar6 & uVar9;
            }
            else if (uVar14 <= uVar6) {
              uVar6 = uVar6 - uVar14 * (uVar6 / uVar14);
            }
            *(int **)(*unaff_r6 + uVar6 * 4) = unaff_r9;
          }
        }
        else {
          *unaff_r9 = *piVar10;
          *piVar10 = (int)unaff_r9;
        }
        unaff_r6[3] = unaff_r6[3] + 1;
        pbVar12 = unaff_r4;
      } while( true );
    }
  }
  goto LAB_0c418eb6;
FUN_0c419070:
  if ((byte *)unaff_r7[4] == unaff_r4) {
    return;
  }
  uVar14 = func_0x0c434d3e(unaff_r4);
  uVar6 = uRam200d5d2c;
  if (uRam200d5d2c != 0) {
    uVar13 = uRam200d5d2c - 1;
    uVar9 = uRam200d5d2c & uVar13;
    unaff_r7[5] = uVar9;
    if (uVar9 == 0) {
      unaff_r5 = uVar14 & uVar13;
    }
    else {
      unaff_r5 = uVar14;
      if (uVar6 <= uVar14) {
        unaff_r5 = uVar14 - uVar6 * (uVar14 / uVar6);
      }
    }
    piVar10 = *(int **)(iRam200d5d28 + unaff_r5 * 4);
    if (piVar10 != (int *)0x0) {
      piVar10 = (int *)*piVar10;
      unaff_r7[3] = (int)(unaff_r4 + 1);
      for (; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
        uVar9 = piVar10[1];
        if (uVar14 != uVar9) {
          if (unaff_r7[5] == 0) {
            uVar9 = uVar9 & uVar13;
          }
          else if (uVar6 <= uVar9) {
            uVar9 = uVar9 - uVar6 * (uVar9 / uVar6);
          }
          if (unaff_r5 != uVar9) break;
        }
        bVar1 = *(byte *)(piVar10 + 2);
        if ((bVar1 & 1) == 0) {
          uVar9 = (uint)(bVar1 >> 1);
        }
        else {
          uVar9 = piVar10[3];
        }
        bVar2 = *unaff_r4;
        if ((bVar2 & 1) == 0) {
          uVar15 = (uint)(bVar2 >> 1);
        }
        else {
          uVar15 = *(uint *)(unaff_r4 + 4);
        }
        if (uVar9 == uVar15) {
          if ((bVar1 & 1) == 0) {
            pcVar3 = (char *)((int)piVar10 + 9);
          }
          else {
            pcVar3 = (char *)piVar10[4];
          }
          if ((bVar2 & 1) == 0) {
            iVar4 = unaff_r7[3];
          }
          else {
            iVar4 = *(int *)(unaff_r4 + 8);
          }
          if ((bVar1 & 1) == 0) {
            pcVar5 = (char *)(iVar4 + -1);
            pcVar7 = pcVar3 + uVar9;
            while( true ) {
              if (pcVar3 == pcVar7) goto LAB_0c41906e;
              pcVar5 = pcVar5 + 1;
              if (*pcVar3 != *pcVar5) break;
              pcVar3 = pcVar3 + 1;
            }
          }
          else {
            iVar4 = func_0x0c06ee02();
            if (iVar4 == 0) goto LAB_0c41906e;
          }
        }
      }
    }
  }
  piVar10 = (int *)func_0x0c4916d8(0x18);
  if (piVar10 + 2 != (int *)0x0) {
    func_0x0c47256a(piVar10 + 2,unaff_r4);
  }
  *piVar10 = 0;
  fVar17 = fRam200d5d38;
  fVar16 = (float)(iRam200d5d34 + 1);
  fVar18 = (float)uVar6 * fRam200d5d38;
  piVar10[1] = uVar14;
  if ((fVar16 != fVar18 && fVar16 < fVar18 == (NAN(fVar16) || NAN(fVar18))) || (uVar6 == 0)) {
    if (uVar6 < 3) {
      uVar9 = 0;
    }
    else if ((uVar6 - 1 & uVar6) == 0) {
      uVar9 = 1;
    }
    else {
      uVar9 = 0;
    }
    uVar9 = (uVar9 ^ 1) + uVar6 * 2;
    fVar17 = (float)func_0x0c488238(fVar16 / fVar17);
    uVar6 = (uint)(0.0 < fVar17) * (int)fVar17;
    if (uVar6 < uVar9) {
      uVar6 = uVar9;
    }
    func_0x0c34ff16(0x200d5d28,uVar6);
    uVar6 = uRam200d5d2c;
    if ((uRam200d5d2c & uRam200d5d2c - 1) == 0) {
      unaff_r5 = uVar14 & uRam200d5d2c - 1;
    }
    else {
      unaff_r5 = uVar14;
      if (uRam200d5d2c <= uVar14) {
        unaff_r5 = uVar14 - uRam200d5d2c * (uVar14 / uRam200d5d2c);
      }
    }
  }
  iVar4 = iRam200d5d28;
  piVar11 = *(int **)(iRam200d5d28 + unaff_r5 * 4);
  if (piVar11 == (int *)0x0) {
    piVar11 = piVar10;
    *piVar10 = (int)piRam200d5d30;
    piRam200d5d30 = piVar11;
    *(undefined4 *)(iVar4 + unaff_r5 * 4) = 0x200d5d30;
    if (*piVar10 != 0) {
      uVar14 = *(uint *)(*piVar10 + 4);
      if ((uVar6 & uVar6 - 1) == 0) {
        uVar14 = uVar14 & uVar6 - 1;
      }
      else if (uVar6 <= uVar14) {
        uVar14 = uVar14 - uVar6 * (uVar14 / uVar6);
      }
      *(int **)(iRam200d5d28 + uVar14 * 4) = piVar10;
    }
  }
  else {
    *piVar10 = *piVar11;
    *piVar11 = (int)piVar10;
  }
  iRam200d5d34 = iRam200d5d34 + 1;
LAB_0c41906e:
  unaff_r4 = unaff_r4 + 0x10;
  goto FUN_0c419070;
code_r0x0c418e1e:
  param_4 = (int *)*puVar8;
  unaff_r7[1] = (int)unaff_r9 + 9;
  goto LAB_0c418e26;
}


