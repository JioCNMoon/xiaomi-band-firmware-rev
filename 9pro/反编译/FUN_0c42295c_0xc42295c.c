//  @ 0xc42295c  (thumb)

void FUN_0c42295c(uint *param_1,uint *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint unaff_r10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint uVar14;
  
  if (uRam200d62f8 != 0) {
    piVar2 = (int *)func_0x0c34d40c(0x200d62f4);
    for (; (piVar2 != (int *)0x0 && (param_1 != param_2)); param_1 = param_1 + 6) {
      puVar7 = param_1 + 1;
      piVar2[2] = *param_1;
      puVar4 = (uint *)(piVar2 + 3);
      do {
        uVar14 = *puVar7;
        uVar10 = puVar7[1];
        puVar7 = puVar7 + 2;
        *puVar4 = uVar14;
        puVar4[1] = uVar10;
        puVar4 = puVar4 + 2;
      } while (puVar7 != param_1 + 5);
      *(char *)puVar4 = (char)*puVar7;
      uVar14 = piVar2[2];
      piVar9 = (int *)*piVar2;
      piVar2[1] = uVar14;
      if (uRam200d62f8 != 0) {
        uVar10 = uRam200d62f8 - 1;
        if ((uRam200d62f8 & uVar10) == 0) {
          uVar14 = uVar14 & uVar10;
        }
        else if (uRam200d62f8 <= uVar14) {
          uVar14 = uVar14 - uRam200d62f8 * (uVar14 / uRam200d62f8);
        }
        piVar5 = *(int **)(iRam200d62f4 + uVar14 * 4);
        if (piVar5 != (int *)0x0) {
          for (piVar5 = (int *)*piVar5; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
            uVar3 = piVar5[1];
            if ((uRam200d62f8 & uVar10) == 0) {
              uVar3 = uVar3 & uVar10;
            }
            else if (uRam200d62f8 <= uVar3) {
              uVar3 = uVar3 - uRam200d62f8 * (uVar3 / uRam200d62f8);
            }
            if (uVar14 != uVar3) break;
            if (piVar5[2] == piVar2[2]) goto LAB_0c422a0c;
          }
        }
      }
      fVar12 = (float)(iRam200d6300 + 1);
      fVar11 = (float)uRam200d62f8 * fRam200d6304;
      if ((fVar12 != fVar11 && fVar12 < fVar11 == (NAN(fVar12) || NAN(fVar11))) ||
         (uRam200d62f8 == 0)) {
        if (uRam200d62f8 < 3) {
          uVar14 = 0;
        }
        else if ((uRam200d62f8 - 1 & uRam200d62f8) == 0) {
          uVar14 = 1;
        }
        else {
          uVar14 = 0;
        }
        uVar10 = (uVar14 ^ 1) + uRam200d62f8 * 2;
        fVar12 = (float)func_0x0c488238(fVar12 / fRam200d6304);
        uVar14 = (uint)(0.0 < fVar12) * (int)fVar12;
        if (uVar14 < uVar10) {
          uVar14 = uVar10;
        }
        func_0x0c37ee90(0x200d62f4,uVar14);
      }
      uVar14 = uRam200d62f8;
      uVar3 = piVar2[1];
      uVar10 = uRam200d62f8 - 1;
      uVar6 = uRam200d62f8 & uVar10;
      if (uVar6 == 0) {
        uVar3 = uVar3 & uVar10;
      }
      else if (uRam200d62f8 <= uVar3) {
        uVar3 = uVar3 - uRam200d62f8 * (uVar3 / uRam200d62f8);
      }
      piVar5 = *(int **)(iRam200d62f4 + uVar3 * 4);
      if (piVar5 == (int *)0x0) {
        *piVar2 = (int)piRam200d62fc;
        piRam200d62fc = piVar2;
        *(undefined4 *)(iRam200d62f4 + uVar3 * 4) = 0x200d62fc;
        if (*piVar2 != 0) {
          uVar3 = *(uint *)(*piVar2 + 4);
          if (uVar6 == 0) {
            uVar3 = uVar3 & uVar10;
          }
          else if (uVar14 <= uVar3) {
            uVar3 = uVar3 - uVar14 * (uVar3 / uVar14);
          }
          *(int **)(iRam200d62f4 + uVar3 * 4) = piVar2;
        }
      }
      else {
        *piVar2 = *piVar5;
        *piVar5 = (int)piVar2;
      }
      iRam200d6300 = iRam200d6300 + 1;
LAB_0c422a0c:
      piVar2 = piVar9;
    }
    FUN_0c422948(piVar2);
  }
LAB_0c422b34:
  do {
    puVar4 = param_1;
    uVar14 = uRam200d62f8;
    if (param_2 == puVar4) {
      return;
    }
    uVar10 = *puVar4;
    param_1 = puVar4 + 6;
    if (uRam200d62f8 != 0) {
      uVar3 = uRam200d62f8 - 1;
      if ((uRam200d62f8 & uVar3) == 0) {
        unaff_r10 = uVar10 & uVar3;
      }
      else {
        unaff_r10 = uVar10;
        if (uRam200d62f8 <= uVar10) {
          unaff_r10 = uVar10 - uRam200d62f8 * (uVar10 / uRam200d62f8);
        }
      }
      piVar2 = *(int **)(iRam200d62f4 + unaff_r10 * 4);
      if (piVar2 != (int *)0x0) {
        for (piVar2 = (int *)*piVar2; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
          uVar6 = piVar2[1];
          if (uVar10 != uVar6) {
            if ((uRam200d62f8 & uVar3) == 0) {
              uVar6 = uVar6 & uVar3;
            }
            else if (uRam200d62f8 <= uVar6) {
              uVar6 = uVar6 - uRam200d62f8 * (uVar6 / uRam200d62f8);
            }
            if (unaff_r10 != uVar6) break;
          }
          if (uVar10 == piVar2[2]) goto LAB_0c422b34;
        }
      }
    }
    piVar2 = (int *)func_0x0c4916d8(0x20);
    if ((uint *)(piVar2 + 2) != (uint *)0x0) {
      uVar3 = puVar4[1];
      uVar6 = puVar4[2];
      uVar8 = puVar4[3];
      piVar2[2] = *puVar4;
      piVar2[3] = uVar3;
      piVar2[4] = uVar6;
      piVar2[5] = uVar8;
      uVar3 = puVar4[5];
      piVar2[6] = puVar4[4];
      piVar2[7] = uVar3;
    }
    *piVar2 = 0;
    fVar12 = fRam200d6304;
    fVar11 = (float)(iRam200d6300 + 1);
    fVar13 = (float)uVar14 * fRam200d6304;
    piVar2[1] = uVar10;
    if ((fVar11 != fVar13 && fVar11 < fVar13 == (NAN(fVar11) || NAN(fVar13))) || (uVar14 == 0)) {
      if (uVar14 < 3) {
        uVar3 = 0;
      }
      else if ((uVar14 - 1 & uVar14) == 0) {
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
      uVar3 = (uVar3 ^ 1) + uVar14 * 2;
      fVar12 = (float)func_0x0c488238(fVar11 / fVar12);
      uVar14 = (uint)(0.0 < fVar12) * (int)fVar12;
      if (uVar14 < uVar3) {
        uVar14 = uVar3;
      }
      func_0x0c37ee90(0x200d62f4,uVar14);
      uVar14 = uRam200d62f8;
      if ((uRam200d62f8 & uRam200d62f8 - 1) == 0) {
        unaff_r10 = uVar10 & uRam200d62f8 - 1;
      }
      else {
        unaff_r10 = uVar10;
        if (uRam200d62f8 <= uVar10) {
          unaff_r10 = uVar10 - uRam200d62f8 * (uVar10 / uRam200d62f8);
        }
      }
    }
    iVar1 = iRam200d62f4;
    piVar9 = *(int **)(iRam200d62f4 + unaff_r10 * 4);
    if (piVar9 == (int *)0x0) {
      piVar9 = piVar2;
      *piVar2 = (int)piRam200d62fc;
      piRam200d62fc = piVar9;
      *(undefined4 *)(iVar1 + unaff_r10 * 4) = 0x200d62fc;
      if (*piVar2 != 0) {
        uVar10 = *(uint *)(*piVar2 + 4);
        if ((uVar14 & uVar14 - 1) == 0) {
          uVar10 = uVar10 & uVar14 - 1;
        }
        else if (uVar14 <= uVar10) {
          uVar10 = uVar10 - uVar14 * (uVar10 / uVar14);
        }
        *(int **)(iRam200d62f4 + uVar10 * 4) = piVar2;
      }
    }
    else {
      *piVar2 = *piVar9;
      *piVar9 = (int)piVar2;
    }
    iRam200d6300 = iRam200d6300 + 1;
  } while( true );
}


