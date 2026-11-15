//  @ 0xc418b76  (thumb)

void FUN_0c418b76(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  byte *pbVar12;
  byte *unaff_r4;
  uint unaff_r5;
  int *unaff_r6;
  int *unaff_r7;
  int *unaff_r9;
  byte *pbVar13;
  uint uVar14;
  uint in_r12;
  uint in_lr;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
code_r0x0c418b76:
  if (param_3 != 0) {
    uVar7 = *(uint *)(param_3 + 4);
    if (in_r12 == 0) {
      uVar7 = uVar7 & in_lr;
    }
    else if (param_4 <= uVar7) {
      uVar7 = uVar7 - param_4 * (uVar7 / param_4);
    }
    *(int **)(*unaff_r6 + uVar7 * 4) = unaff_r9;
  }
  do {
    unaff_r6[3] = unaff_r6[3] + 1;
    pbVar12 = unaff_r4;
LAB_0c4189ce:
    unaff_r9 = (int *)unaff_r7[3];
    unaff_r4 = pbVar12 + 0x10;
    if ((unaff_r9 == (int *)0x0) || (unaff_r4 == (byte *)unaff_r7[4])) {
      func_0x0c425a34(unaff_r9);
      break;
    }
    pbVar13 = (byte *)(unaff_r9 + 2);
    func_0x0c477d7a(pbVar13,unaff_r4);
    *(byte *)(unaff_r9 + 5) = pbVar12[0x1c];
    unaff_r7[3] = *unaff_r9;
    uVar7 = func_0x0c434d3e(pbVar13);
    unaff_r9[1] = uVar7;
    uVar3 = unaff_r6[1];
    if (uVar3 != 0) {
      unaff_r7[5] = uVar3 - 1;
      uVar9 = uVar3 & uVar3 - 1;
      unaff_r7[2] = uVar9;
      if (uVar9 == 0) {
        uVar7 = uVar7 & unaff_r7[5];
      }
      else if (uVar3 <= uVar7) {
        uVar7 = uVar7 - uVar3 * (uVar7 / uVar3);
      }
      piVar10 = *(int **)(*unaff_r6 + uVar7 * 4);
      if (piVar10 != (int *)0x0) {
        piVar10 = (int *)*piVar10;
        unaff_r7[1] = (int)unaff_r9 + 9;
        do {
          if (piVar10 == (int *)0x0) break;
          uVar9 = piVar10[1];
          if (unaff_r7[2] == 0) {
            uVar9 = uVar9 & unaff_r7[5];
          }
          else if (uVar3 <= uVar9) {
            uVar9 = uVar9 - uVar3 * (uVar9 / uVar3);
          }
          if (uVar7 != uVar9) break;
          bVar1 = *(byte *)(piVar10 + 2);
          if ((bVar1 & 1) == 0) {
            uVar9 = (uint)(bVar1 >> 1);
          }
          else {
            uVar9 = piVar10[3];
          }
          bVar2 = *pbVar13;
          if ((bVar2 & 1) == 0) {
            uVar14 = (uint)(bVar2 >> 1);
          }
          else {
            uVar14 = unaff_r9[3];
          }
          if (uVar14 == uVar9) {
            if ((bVar1 & 1) == 0) {
              pcVar4 = (char *)((int)piVar10 + 9);
            }
            else {
              pcVar4 = (char *)piVar10[4];
            }
            if ((bVar2 & 1) == 0) {
              iVar5 = unaff_r7[1];
            }
            else {
              iVar5 = unaff_r9[4];
            }
            pbVar12 = unaff_r4;
            if ((bVar1 & 1) == 0) {
              pcVar6 = (char *)(iVar5 + -1);
              pcVar8 = pcVar4 + uVar9;
              while( true ) {
                if (pcVar4 == pcVar8) goto LAB_0c4189ce;
                pcVar6 = pcVar6 + 1;
                if (*pcVar4 != *pcVar6) break;
                pcVar4 = pcVar4 + 1;
              }
            }
            else {
              *unaff_r7 = (int)piVar10;
              iVar5 = func_0x0c06ee02();
              piVar10 = (int *)*unaff_r7;
              if (iVar5 == 0) goto LAB_0c4189ce;
            }
          }
          piVar10 = (int *)*piVar10;
        } while( true );
      }
    }
    fVar17 = (float)(unaff_r6[3] + 1);
    fVar16 = (float)uVar3 * (float)unaff_r6[4];
    if ((fVar17 != fVar16 && fVar17 < fVar16 == (NAN(fVar17) || NAN(fVar16))) || (uVar3 == 0)) {
      func_0x0c488238(fVar17 / (float)unaff_r6[4]);
      func_0x0c34ff16();
    }
    param_4 = unaff_r6[1];
    uVar7 = unaff_r9[1];
    in_lr = param_4 - 1;
    in_r12 = param_4 & in_lr;
    if (in_r12 == 0) {
      uVar7 = uVar7 & in_lr;
    }
    else if (param_4 <= uVar7) {
      uVar7 = uVar7 - param_4 * (uVar7 / param_4);
    }
    piVar10 = *(int **)(*unaff_r6 + uVar7 * 4);
    if (piVar10 == (int *)0x0) goto code_r0x0c418b60;
    *unaff_r9 = *piVar10;
    *piVar10 = (int)unaff_r9;
  } while( true );
LAB_0c418c84:
  if ((byte *)unaff_r7[4] == unaff_r4) {
    return;
  }
  uVar3 = func_0x0c434d3e(unaff_r4);
  uVar7 = uRam200d6208;
  if (uRam200d6208 != 0) {
    uVar14 = uRam200d6208 - 1;
    uVar9 = uRam200d6208 & uVar14;
    unaff_r7[5] = uVar9;
    if (uVar9 == 0) {
      unaff_r5 = uVar3 & uVar14;
    }
    else {
      unaff_r5 = uVar3;
      if (uVar7 <= uVar3) {
        unaff_r5 = uVar3 - uVar7 * (uVar3 / uVar7);
      }
    }
    piVar10 = *(int **)(iRam200d6204 + unaff_r5 * 4);
    if (piVar10 != (int *)0x0) {
      piVar10 = (int *)*piVar10;
      unaff_r7[3] = (int)(unaff_r4 + 1);
      for (; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
        uVar9 = piVar10[1];
        if (uVar3 != uVar9) {
          if (unaff_r7[5] == 0) {
            uVar9 = uVar9 & uVar14;
          }
          else if (uVar7 <= uVar9) {
            uVar9 = uVar9 - uVar7 * (uVar9 / uVar7);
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
            pcVar4 = (char *)((int)piVar10 + 9);
          }
          else {
            pcVar4 = (char *)piVar10[4];
          }
          if ((bVar2 & 1) == 0) {
            iVar5 = unaff_r7[3];
          }
          else {
            iVar5 = *(int *)(unaff_r4 + 8);
          }
          if ((bVar1 & 1) == 0) {
            pcVar6 = (char *)(iVar5 + -1);
            pcVar8 = pcVar4 + uVar9;
            while( true ) {
              if (pcVar4 == pcVar8) goto LAB_0c418c82;
              pcVar6 = pcVar6 + 1;
              if (*pcVar4 != *pcVar6) break;
              pcVar4 = pcVar4 + 1;
            }
          }
          else {
            iVar5 = func_0x0c06ee02();
            if (iVar5 == 0) goto LAB_0c418c82;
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
  fVar17 = fRam200d6214;
  fVar16 = (float)(iRam200d6210 + 1);
  fVar18 = (float)uVar7 * fRam200d6214;
  piVar10[1] = uVar3;
  if ((fVar16 != fVar18 && fVar16 < fVar18 == (NAN(fVar16) || NAN(fVar18))) || (uVar7 == 0)) {
    if (uVar7 < 3) {
      uVar9 = 0;
    }
    else if ((uVar7 - 1 & uVar7) == 0) {
      uVar9 = 1;
    }
    else {
      uVar9 = 0;
    }
    uVar9 = (uVar9 ^ 1) + uVar7 * 2;
    fVar17 = (float)func_0x0c488238(fVar16 / fVar17);
    uVar7 = (uint)(0.0 < fVar17) * (int)fVar17;
    if (uVar7 < uVar9) {
      uVar7 = uVar9;
    }
    func_0x0c34ff16(0x200d6204,uVar7);
    uVar7 = uRam200d6208;
    if ((uRam200d6208 & uRam200d6208 - 1) == 0) {
      unaff_r5 = uVar3 & uRam200d6208 - 1;
    }
    else {
      unaff_r5 = uVar3;
      if (uRam200d6208 <= uVar3) {
        unaff_r5 = uVar3 - uRam200d6208 * (uVar3 / uRam200d6208);
      }
    }
  }
  iVar5 = iRam200d6204;
  piVar11 = *(int **)(iRam200d6204 + unaff_r5 * 4);
  if (piVar11 == (int *)0x0) {
    piVar11 = piVar10;
    *piVar10 = (int)piRam200d620c;
    piRam200d620c = piVar11;
    *(undefined4 *)(iVar5 + unaff_r5 * 4) = 0x200d620c;
    if (*piVar10 != 0) {
      uVar3 = *(uint *)(*piVar10 + 4);
      if ((uVar7 & uVar7 - 1) == 0) {
        uVar3 = uVar3 & uVar7 - 1;
      }
      else if (uVar7 <= uVar3) {
        uVar3 = uVar3 - uVar7 * (uVar3 / uVar7);
      }
      *(int **)(iRam200d6204 + uVar3 * 4) = piVar10;
    }
  }
  else {
    *piVar10 = *piVar11;
    *piVar11 = (int)piVar10;
  }
  iRam200d6210 = iRam200d6210 + 1;
LAB_0c418c82:
  unaff_r4 = unaff_r4 + 0x10;
  goto LAB_0c418c84;
code_r0x0c418b60:
  *unaff_r9 = unaff_r6[2];
  unaff_r6[2] = (int)unaff_r9;
  *(undefined4 *)(*unaff_r6 + uVar7 * 4) = 0x200d620c;
  param_3 = *unaff_r9;
  goto code_r0x0c418b76;
}


