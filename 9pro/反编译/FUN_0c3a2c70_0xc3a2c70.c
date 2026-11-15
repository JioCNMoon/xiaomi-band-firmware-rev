//  @ 0xc3a2c70  (thumb)

void FUN_0c3a2c70(int param_1,undefined4 param_2,uint param_3,int *param_4)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  char *pcVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  int *unaff_r4;
  byte *unaff_r5;
  byte *pbVar14;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int *unaff_r9;
  uint unaff_r10;
  byte *unaff_r11;
  uint in_r12;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
code_r0x0c3a2c70:
  bVar1 = *unaff_r11;
  if ((bVar1 & 1) == 0) {
    uVar15 = (uint)(bVar1 >> 1);
  }
  else {
    uVar15 = *(uint *)(unaff_r11 + 4);
  }
  if (uVar15 == param_3) {
    if (in_r12 == 0) {
      pcVar3 = (char *)(param_1 + 1);
    }
    else {
      pcVar3 = *(char **)(param_1 + 8);
    }
    if ((bVar1 & 1) == 0) {
      iVar5 = *(int *)(unaff_r7 + 0xc);
    }
    else {
      iVar5 = *(int *)(unaff_r11 + 8);
    }
    pbVar14 = unaff_r5;
    if (in_r12 == 0) {
      pcVar6 = (char *)(iVar5 + -1);
      pcVar8 = pcVar3 + param_3;
      while( true ) {
        if (pcVar3 == pcVar8) goto LAB_0c3a2cc4;
        pcVar6 = pcVar6 + 1;
        if (*pcVar3 != *pcVar6) break;
        pcVar3 = pcVar3 + 1;
      }
    }
    else {
      *(int **)(unaff_r7 + 4) = param_4;
      iVar5 = func_0x0c06ee02();
      param_4 = *(int **)(unaff_r7 + 4);
      if (iVar5 == 0) goto LAB_0c3a2cc4;
    }
  }
  param_4 = (int *)*param_4;
  do {
    if (param_4 != (int *)0x0) {
      uVar15 = param_4[1];
      if (*(int *)(unaff_r7 + 0x10) == 0) {
        uVar15 = uVar15 & *(uint *)(unaff_r7 + 0x1c);
      }
      else if (unaff_r8 <= uVar15) {
        uVar15 = uVar15 - unaff_r8 * (uVar15 / unaff_r8);
      }
      if (unaff_r10 == uVar15) break;
    }
    do {
      do {
        fVar18 = (float)(unaff_r4[3] + 1);
        fVar19 = (float)unaff_r8 * (float)unaff_r4[4];
        if ((fVar18 != fVar19 && fVar18 < fVar19 == (NAN(fVar18) || NAN(fVar19))) || (unaff_r8 == 0)
           ) {
          func_0x0c488238(fVar18 / (float)unaff_r4[4]);
          func_0x0c34ff16();
        }
        uVar11 = unaff_r4[1];
        uVar15 = unaff_r9[1];
        uVar16 = uVar11 - 1;
        if ((uVar11 & uVar16) == 0) {
          uVar15 = uVar15 & uVar16;
        }
        else if (uVar11 <= uVar15) {
          uVar15 = uVar15 - uVar11 * (uVar15 / uVar11);
        }
        piVar7 = *(int **)(*unaff_r4 + uVar15 * 4);
        if (piVar7 == (int *)0x0) {
          uVar4 = *(undefined4 *)(unaff_r7 + 8);
          *unaff_r9 = unaff_r4[2];
          unaff_r4[2] = (int)unaff_r9;
          *(undefined4 *)(*unaff_r4 + uVar15 * 4) = uVar4;
          if (*unaff_r9 != 0) {
            uVar15 = *(uint *)(*unaff_r9 + 4);
            if ((uVar11 & uVar16) == 0) {
              uVar15 = uVar15 & uVar16;
            }
            else if (uVar11 <= uVar15) {
              uVar15 = uVar15 - uVar11 * (uVar15 / uVar11);
            }
            *(int **)(*unaff_r4 + uVar15 * 4) = unaff_r9;
          }
        }
        else {
          *unaff_r9 = *piVar7;
          *piVar7 = (int)unaff_r9;
        }
        unaff_r4[3] = unaff_r4[3] + 1;
        pbVar14 = unaff_r5;
LAB_0c3a2cc4:
        unaff_r9 = *(int **)(unaff_r7 + 0x14);
        unaff_r5 = pbVar14 + 0x10;
        if ((unaff_r9 == (int *)0x0) || (unaff_r5 == *(byte **)(unaff_r7 + 0x18))) {
          func_0x0c425a34(unaff_r9);
          *(int **)(unaff_r7 + 0x10) = unaff_r4 + 2;
          goto LAB_0c3a2e7c;
        }
        unaff_r11 = (byte *)(unaff_r9 + 2);
        func_0x0c477d7a(unaff_r11,unaff_r5);
        *(byte *)(unaff_r9 + 5) = pbVar14[0x1c];
        *(int *)(unaff_r7 + 0x14) = *unaff_r9;
        unaff_r10 = func_0x0c434d3e(unaff_r11);
        unaff_r9[1] = unaff_r10;
        unaff_r8 = unaff_r4[1];
      } while (unaff_r8 == 0);
      *(uint *)(unaff_r7 + 0x1c) = unaff_r8 - 1;
      uVar15 = unaff_r8 & unaff_r8 - 1;
      *(uint *)(unaff_r7 + 0x10) = uVar15;
      if (uVar15 == 0) {
        unaff_r10 = unaff_r10 & *(uint *)(unaff_r7 + 0x1c);
      }
      else if (unaff_r8 <= unaff_r10) {
        unaff_r10 = unaff_r10 - unaff_r8 * (unaff_r10 / unaff_r8);
      }
      puVar10 = *(undefined4 **)(*unaff_r4 + unaff_r10 * 4);
    } while (puVar10 == (undefined4 *)0x0);
    param_4 = (int *)*puVar10;
    *(int *)(unaff_r7 + 0xc) = (int)unaff_r9 + 9;
  } while( true );
  bVar1 = *(byte *)(param_4 + 2);
  param_1 = (int)(param_4 + 2);
  in_r12 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    param_3 = (uint)(bVar1 >> 1);
  }
  else {
    param_3 = param_4[3];
  }
  goto code_r0x0c3a2c70;
LAB_0c3a2e7c:
  if (unaff_r5 == *(byte **)(unaff_r7 + 0x18)) {
    return;
  }
  uVar15 = func_0x0c434d3e(unaff_r5);
  uVar11 = unaff_r4[1];
  if (uVar11 != 0) {
    uVar16 = uVar11 - 1;
    *(uint *)(unaff_r7 + 0x1c) = uVar11 & uVar16;
    if ((uVar11 & uVar16) == 0) {
      unaff_r6 = uVar15 & uVar16;
    }
    else {
      unaff_r6 = uVar15;
      if (uVar11 <= uVar15) {
        unaff_r6 = uVar15 - uVar11 * (uVar15 / uVar11);
      }
    }
    piVar7 = *(int **)(*unaff_r4 + unaff_r6 * 4);
    if (piVar7 != (int *)0x0) {
      piVar7 = (int *)*piVar7;
      *(byte **)(unaff_r7 + 0x14) = unaff_r5 + 1;
      for (; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
        uVar9 = piVar7[1];
        if (uVar15 != uVar9) {
          if (*(int *)(unaff_r7 + 0x1c) == 0) {
            uVar9 = uVar9 & uVar16;
          }
          else if (uVar11 <= uVar9) {
            uVar9 = uVar9 - uVar11 * (uVar9 / uVar11);
          }
          if (unaff_r6 != uVar9) break;
        }
        bVar1 = *(byte *)(piVar7 + 2);
        if ((bVar1 & 1) == 0) {
          uVar9 = (uint)(bVar1 >> 1);
        }
        else {
          uVar9 = piVar7[3];
        }
        bVar2 = *unaff_r5;
        if ((bVar2 & 1) == 0) {
          uVar17 = (uint)(bVar2 >> 1);
        }
        else {
          uVar17 = *(uint *)(unaff_r5 + 4);
        }
        if (uVar9 == uVar17) {
          if ((bVar1 & 1) == 0) {
            pcVar3 = (char *)((int)piVar7 + 9);
          }
          else {
            pcVar3 = (char *)piVar7[4];
          }
          if ((bVar2 & 1) == 0) {
            iVar5 = *(int *)(unaff_r7 + 0x14);
          }
          else {
            iVar5 = *(int *)(unaff_r5 + 8);
          }
          if ((bVar1 & 1) == 0) {
            pcVar6 = (char *)(iVar5 + -1);
            pcVar8 = pcVar3 + uVar9;
            while( true ) {
              if (pcVar3 == pcVar8) goto LAB_0c3a2e7a;
              pcVar6 = pcVar6 + 1;
              if (*pcVar3 != *pcVar6) break;
              pcVar3 = pcVar3 + 1;
            }
          }
          else {
            iVar5 = func_0x0c06ee02();
            if (iVar5 == 0) goto LAB_0c3a2e7a;
          }
        }
      }
    }
  }
  piVar7 = (int *)func_0x0c4916d8(0x18);
  if (piVar7 + 2 != (int *)0x0) {
    func_0x0c07813e(piVar7 + 2,unaff_r5);
    *(byte *)(piVar7 + 5) = unaff_r5[0xc];
  }
  *piVar7 = 0;
  fVar19 = (float)unaff_r4[4];
  fVar18 = (float)(unaff_r4[3] + 1);
  fVar20 = (float)uVar11 * fVar19;
  piVar7[1] = uVar15;
  if ((fVar18 != fVar20 && fVar18 < fVar20 == (NAN(fVar18) || NAN(fVar20))) || (uVar11 == 0)) {
    func_0x0c488238(fVar18 / fVar19);
    func_0x0c34ff16();
    uVar11 = unaff_r4[1];
    if ((uVar11 & uVar11 - 1) == 0) {
      unaff_r6 = uVar15 & uVar11 - 1;
    }
    else {
      unaff_r6 = uVar15;
      if (uVar11 <= uVar15) {
        unaff_r6 = uVar15 - uVar11 * (uVar15 / uVar11);
      }
    }
  }
  iVar5 = *unaff_r4;
  piVar12 = *(int **)(iVar5 + unaff_r6 * 4);
  if (piVar12 == (int *)0x0) {
    iVar13 = unaff_r4[2];
    unaff_r4[2] = (int)piVar7;
    *piVar7 = iVar13;
    *(undefined4 *)(iVar5 + unaff_r6 * 4) = *(undefined4 *)(unaff_r7 + 0x10);
    if (*piVar7 != 0) {
      uVar15 = *(uint *)(*piVar7 + 4);
      if ((uVar11 & uVar11 - 1) == 0) {
        uVar15 = uVar15 & uVar11 - 1;
      }
      else if (uVar11 <= uVar15) {
        uVar15 = uVar15 - uVar11 * (uVar15 / uVar11);
      }
      *(int **)(*unaff_r4 + uVar15 * 4) = piVar7;
    }
  }
  else {
    *piVar7 = *piVar12;
    *piVar12 = (int)piVar7;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
LAB_0c3a2e7a:
  unaff_r5 = unaff_r5 + 0x10;
  goto LAB_0c3a2e7c;
}


