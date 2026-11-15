//  @ 0xc418ee8  (thumb)

void FUN_0c418ee8(float param_1)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  int *piVar10;
  byte *pbVar11;
  byte *unaff_r4;
  uint unaff_r5;
  int *unaff_r6;
  int *unaff_r7;
  uint unaff_r8;
  int *unaff_r9;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint in_fpscr;
  float fVar16;
  float fVar17;
  float in_s14;
  float fVar18;
  
  do {
    bVar1 = (byte)(in_fpscr >> 0x18);
    if ((!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == (bVar1 >> 4 & 1)) || (unaff_r8 == 0)) {
      func_0x0c488238(param_1 / in_s14);
      func_0x0c34ff16();
    }
    uVar9 = unaff_r6[1];
    uVar7 = unaff_r9[1];
    uVar14 = uVar9 - 1;
    if ((uVar9 & uVar14) == 0) {
      uVar7 = uVar7 & uVar14;
    }
    else if (uVar9 <= uVar7) {
      uVar7 = uVar7 - uVar9 * (uVar7 / uVar9);
    }
    piVar4 = *(int **)(*unaff_r6 + uVar7 * 4);
    if (piVar4 == (int *)0x0) {
      *unaff_r9 = unaff_r6[2];
      unaff_r6[2] = (int)unaff_r9;
      *(undefined4 *)(*unaff_r6 + uVar7 * 4) = 0x200d5d30;
      if (*unaff_r9 != 0) {
        uVar7 = *(uint *)(*unaff_r9 + 4);
        if ((uVar9 & uVar14) == 0) {
          uVar7 = uVar7 & uVar14;
        }
        else if (uVar9 <= uVar7) {
          uVar7 = uVar7 - uVar9 * (uVar7 / uVar9);
        }
        *(int **)(*unaff_r6 + uVar7 * 4) = unaff_r9;
      }
    }
    else {
      *unaff_r9 = *piVar4;
      *piVar4 = (int)unaff_r9;
    }
    unaff_r6[3] = unaff_r6[3] + 1;
    pbVar11 = unaff_r4;
LAB_0c418dba:
    unaff_r9 = (int *)unaff_r7[3];
    unaff_r4 = pbVar11 + 0x10;
    if ((unaff_r9 == (int *)0x0) || (unaff_r4 == (byte *)unaff_r7[4])) {
      func_0x0c425a34(unaff_r9);
      break;
    }
    pbVar12 = (byte *)(unaff_r9 + 2);
    func_0x0c477d7a(pbVar12,unaff_r4);
    *(byte *)(unaff_r9 + 5) = pbVar11[0x1c];
    unaff_r7[3] = *unaff_r9;
    uVar7 = func_0x0c434d3e(pbVar12);
    unaff_r9[1] = uVar7;
    unaff_r8 = unaff_r6[1];
    if (unaff_r8 != 0) {
      unaff_r7[5] = unaff_r8 - 1;
      uVar9 = unaff_r8 & unaff_r8 - 1;
      unaff_r7[2] = uVar9;
      if (uVar9 == 0) {
        uVar7 = uVar7 & unaff_r7[5];
      }
      else if (unaff_r8 <= uVar7) {
        uVar7 = uVar7 - unaff_r8 * (uVar7 / unaff_r8);
      }
      piVar4 = *(int **)(*unaff_r6 + uVar7 * 4);
      if (piVar4 != (int *)0x0) {
        piVar4 = (int *)*piVar4;
        unaff_r7[1] = (int)unaff_r9 + 9;
        do {
          if (piVar4 == (int *)0x0) break;
          uVar9 = piVar4[1];
          if (unaff_r7[2] == 0) {
            uVar9 = uVar9 & unaff_r7[5];
          }
          else if (unaff_r8 <= uVar9) {
            uVar9 = uVar9 - unaff_r8 * (uVar9 / unaff_r8);
          }
          if (uVar7 != uVar9) break;
          bVar1 = *(byte *)(piVar4 + 2);
          if ((bVar1 & 1) == 0) {
            uVar9 = (uint)(bVar1 >> 1);
          }
          else {
            uVar9 = piVar4[3];
          }
          bVar2 = *pbVar12;
          if ((bVar2 & 1) == 0) {
            uVar14 = (uint)(bVar2 >> 1);
          }
          else {
            uVar14 = unaff_r9[3];
          }
          if (uVar14 == uVar9) {
            if ((bVar1 & 1) == 0) {
              pcVar3 = (char *)((int)piVar4 + 9);
            }
            else {
              pcVar3 = (char *)piVar4[4];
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
              pcVar8 = pcVar3 + uVar9;
              while( true ) {
                if (pcVar3 == pcVar8) goto LAB_0c418dba;
                pcVar6 = pcVar6 + 1;
                if (*pcVar3 != *pcVar6) break;
                pcVar3 = pcVar3 + 1;
              }
            }
            else {
              *unaff_r7 = (int)piVar4;
              iVar5 = func_0x0c06ee02();
              piVar4 = (int *)*unaff_r7;
              if (iVar5 == 0) goto LAB_0c418dba;
            }
          }
          piVar4 = (int *)*piVar4;
        } while( true );
      }
    }
    in_s14 = (float)unaff_r6[4];
    param_1 = (float)(unaff_r6[3] + 1);
    fVar17 = (float)unaff_r8 * in_s14;
    in_fpscr = (uint)(param_1 < fVar17) << 0x1f | (uint)(param_1 == fVar17) << 0x1e |
               (uint)(NAN(param_1) || NAN(fVar17)) << 0x1c;
  } while( true );
FUN_0c419070:
  if ((byte *)unaff_r7[4] == unaff_r4) {
    return;
  }
  uVar9 = func_0x0c434d3e(unaff_r4);
  uVar7 = uRam200d5d2c;
  if (uRam200d5d2c != 0) {
    uVar13 = uRam200d5d2c - 1;
    uVar14 = uRam200d5d2c & uVar13;
    unaff_r7[5] = uVar14;
    if (uVar14 == 0) {
      unaff_r5 = uVar9 & uVar13;
    }
    else {
      unaff_r5 = uVar9;
      if (uVar7 <= uVar9) {
        unaff_r5 = uVar9 - uVar7 * (uVar9 / uVar7);
      }
    }
    piVar4 = *(int **)(iRam200d5d28 + unaff_r5 * 4);
    if (piVar4 != (int *)0x0) {
      piVar4 = (int *)*piVar4;
      unaff_r7[3] = (int)(unaff_r4 + 1);
      for (; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        uVar14 = piVar4[1];
        if (uVar9 != uVar14) {
          if (unaff_r7[5] == 0) {
            uVar14 = uVar14 & uVar13;
          }
          else if (uVar7 <= uVar14) {
            uVar14 = uVar14 - uVar7 * (uVar14 / uVar7);
          }
          if (unaff_r5 != uVar14) break;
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
            iVar5 = unaff_r7[3];
          }
          else {
            iVar5 = *(int *)(unaff_r4 + 8);
          }
          if ((bVar1 & 1) == 0) {
            pcVar6 = (char *)(iVar5 + -1);
            pcVar8 = pcVar3 + uVar14;
            while( true ) {
              if (pcVar3 == pcVar8) goto LAB_0c41906e;
              pcVar6 = pcVar6 + 1;
              if (*pcVar3 != *pcVar6) break;
              pcVar3 = pcVar3 + 1;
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
  piVar4 = (int *)func_0x0c4916d8(0x18);
  if (piVar4 + 2 != (int *)0x0) {
    func_0x0c47256a(piVar4 + 2,unaff_r4);
  }
  *piVar4 = 0;
  fVar17 = fRam200d5d38;
  fVar16 = (float)(iRam200d5d34 + 1);
  fVar18 = (float)uVar7 * fRam200d5d38;
  piVar4[1] = uVar9;
  if ((fVar16 != fVar18 && fVar16 < fVar18 == (NAN(fVar16) || NAN(fVar18))) || (uVar7 == 0)) {
    if (uVar7 < 3) {
      uVar14 = 0;
    }
    else if ((uVar7 - 1 & uVar7) == 0) {
      uVar14 = 1;
    }
    else {
      uVar14 = 0;
    }
    uVar14 = (uVar14 ^ 1) + uVar7 * 2;
    fVar17 = (float)func_0x0c488238(fVar16 / fVar17);
    uVar7 = (uint)(0.0 < fVar17) * (int)fVar17;
    if (uVar7 < uVar14) {
      uVar7 = uVar14;
    }
    func_0x0c34ff16(0x200d5d28,uVar7);
    uVar7 = uRam200d5d2c;
    if ((uRam200d5d2c & uRam200d5d2c - 1) == 0) {
      unaff_r5 = uVar9 & uRam200d5d2c - 1;
    }
    else {
      unaff_r5 = uVar9;
      if (uRam200d5d2c <= uVar9) {
        unaff_r5 = uVar9 - uRam200d5d2c * (uVar9 / uRam200d5d2c);
      }
    }
  }
  iVar5 = iRam200d5d28;
  piVar10 = *(int **)(iRam200d5d28 + unaff_r5 * 4);
  if (piVar10 == (int *)0x0) {
    piVar10 = piVar4;
    *piVar4 = (int)piRam200d5d30;
    piRam200d5d30 = piVar10;
    *(undefined4 *)(iVar5 + unaff_r5 * 4) = 0x200d5d30;
    if (*piVar4 != 0) {
      uVar9 = *(uint *)(*piVar4 + 4);
      if ((uVar7 & uVar7 - 1) == 0) {
        uVar9 = uVar9 & uVar7 - 1;
      }
      else if (uVar7 <= uVar9) {
        uVar9 = uVar9 - uVar7 * (uVar9 / uVar7);
      }
      *(int **)(iRam200d5d28 + uVar9 * 4) = piVar4;
    }
  }
  else {
    *piVar4 = *piVar10;
    *piVar10 = (int)piVar4;
  }
  iRam200d5d34 = iRam200d5d34 + 1;
LAB_0c41906e:
  unaff_r4 = unaff_r4 + 0x10;
  goto FUN_0c419070;
}


