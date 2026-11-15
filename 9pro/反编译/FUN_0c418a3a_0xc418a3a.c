//  @ 0xc418a3a  (thumb)

void FUN_0c418a3a(void)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 *puVar8;
  int *in_r3;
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
  
code_r0x0c418a3a:
  do {
    if (in_r3 == (int *)0x0) goto LAB_0c418adc;
    uVar6 = in_r3[1];
    if (unaff_r7[2] == 0) {
      uVar6 = uVar6 & unaff_r7[5];
    }
    else if (unaff_r8 <= uVar6) {
      uVar6 = uVar6 - unaff_r8 * (uVar6 / unaff_r8);
    }
    if (unaff_r10 != uVar6) goto LAB_0c418adc;
    bVar1 = *(byte *)(in_r3 + 2);
    if ((bVar1 & 1) == 0) {
      uVar6 = (uint)(bVar1 >> 1);
    }
    else {
      uVar6 = in_r3[3];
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
        pcVar3 = (char *)((int)in_r3 + 9);
      }
      else {
        pcVar3 = (char *)in_r3[4];
      }
      if ((bVar2 & 1) == 0) {
        iVar4 = unaff_r7[1];
      }
      else {
        iVar4 = *(int *)(unaff_r11 + 8);
      }
      pbVar12 = unaff_r4;
      if ((bVar1 & 1) == 0) {
        pcVar5 = (char *)(iVar4 + -1);
        pcVar7 = pcVar3 + uVar6;
        for (; pcVar3 != pcVar7; pcVar3 = pcVar3 + 1) {
          pcVar5 = pcVar5 + 1;
          if (*pcVar3 != *pcVar5) goto LAB_0c418aca;
        }
LAB_0c4189ce:
        do {
          unaff_r9 = (int *)unaff_r7[3];
          unaff_r4 = pbVar12 + 0x10;
          if ((unaff_r9 == (int *)0x0) || (unaff_r4 == (byte *)unaff_r7[4])) {
            func_0x0c425a34(unaff_r9);
            goto LAB_0c418c84;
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
            if (puVar8 != (undefined4 *)0x0) goto code_r0x0c418a32;
          }
LAB_0c418adc:
          fVar17 = (float)(unaff_r6[3] + 1);
          fVar16 = (float)unaff_r8 * (float)unaff_r6[4];
          if ((fVar17 != fVar16 && fVar17 < fVar16 == (NAN(fVar17) || NAN(fVar16))) ||
             (unaff_r8 == 0)) {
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
            *(undefined4 *)(*unaff_r6 + uVar6 * 4) = 0x200d620c;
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
      *unaff_r7 = (int)in_r3;
      iVar4 = func_0x0c06ee02();
      in_r3 = (int *)*unaff_r7;
      if (iVar4 == 0) goto LAB_0c4189ce;
    }
LAB_0c418aca:
    in_r3 = (int *)*in_r3;
  } while( true );
LAB_0c418c84:
  if ((byte *)unaff_r7[4] == unaff_r4) {
    return;
  }
  uVar14 = func_0x0c434d3e(unaff_r4);
  uVar6 = uRam200d6208;
  if (uRam200d6208 != 0) {
    uVar13 = uRam200d6208 - 1;
    uVar9 = uRam200d6208 & uVar13;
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
    piVar10 = *(int **)(iRam200d6204 + unaff_r5 * 4);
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
              if (pcVar3 == pcVar7) goto LAB_0c418c82;
              pcVar5 = pcVar5 + 1;
              if (*pcVar3 != *pcVar5) break;
              pcVar3 = pcVar3 + 1;
            }
          }
          else {
            iVar4 = func_0x0c06ee02();
            if (iVar4 == 0) goto LAB_0c418c82;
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
  fVar18 = (float)uVar6 * fRam200d6214;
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
    func_0x0c34ff16(0x200d6204,uVar6);
    uVar6 = uRam200d6208;
    if ((uRam200d6208 & uRam200d6208 - 1) == 0) {
      unaff_r5 = uVar14 & uRam200d6208 - 1;
    }
    else {
      unaff_r5 = uVar14;
      if (uRam200d6208 <= uVar14) {
        unaff_r5 = uVar14 - uRam200d6208 * (uVar14 / uRam200d6208);
      }
    }
  }
  iVar4 = iRam200d6204;
  piVar11 = *(int **)(iRam200d6204 + unaff_r5 * 4);
  if (piVar11 == (int *)0x0) {
    piVar11 = piVar10;
    *piVar10 = (int)piRam200d620c;
    piRam200d620c = piVar11;
    *(undefined4 *)(iVar4 + unaff_r5 * 4) = 0x200d620c;
    if (*piVar10 != 0) {
      uVar14 = *(uint *)(*piVar10 + 4);
      if ((uVar6 & uVar6 - 1) == 0) {
        uVar14 = uVar14 & uVar6 - 1;
      }
      else if (uVar6 <= uVar14) {
        uVar14 = uVar14 - uVar6 * (uVar14 / uVar6);
      }
      *(int **)(iRam200d6204 + uVar14 * 4) = piVar10;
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
code_r0x0c418a32:
  in_r3 = (int *)*puVar8;
  unaff_r7[1] = (int)unaff_r9 + 9;
  goto code_r0x0c418a3a;
}


