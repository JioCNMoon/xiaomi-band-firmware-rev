//  @ 0xc423824  (thumb)

void FUN_0c423824(uint *param_1,uint *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint *puVar9;
  uint unaff_r10;
  float fVar10;
  float fVar11;
  float fVar12;
  uint uVar13;
  
  if (uRam200d60ec != 0) {
    piVar2 = (int *)func_0x0c34d40c(0x200d60e8);
    for (; (piVar2 != (int *)0x0 && (param_1 != param_2)); param_1 = param_1 + 4) {
      uVar8 = *param_1;
      piVar2[2] = uVar8;
      uVar13 = param_1[2];
      piVar2[3] = param_1[1];
      piVar2[4] = uVar13;
      uVar13 = param_1[3];
      piVar2[1] = uVar8;
      *(char *)(piVar2 + 5) = (char)uVar13;
      piVar7 = (int *)*piVar2;
      if (uRam200d60ec != 0) {
        uVar13 = uRam200d60ec - 1;
        if ((uRam200d60ec & uVar13) == 0) {
          uVar8 = uVar8 & uVar13;
        }
        else if (uRam200d60ec <= uVar8) {
          uVar8 = uVar8 - uRam200d60ec * (uVar8 / uRam200d60ec);
        }
        piVar4 = *(int **)(iRam200d60e8 + uVar8 * 4);
        if (piVar4 != (int *)0x0) {
          for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
            uVar3 = piVar4[1];
            if ((uRam200d60ec & uVar13) == 0) {
              uVar3 = uVar3 & uVar13;
            }
            else if (uRam200d60ec <= uVar3) {
              uVar3 = uVar3 - uRam200d60ec * (uVar3 / uRam200d60ec);
            }
            if (uVar8 != uVar3) break;
            if (piVar4[2] == piVar2[2]) goto LAB_0c4238ba;
          }
        }
      }
      fVar11 = (float)(iRam200d60f4 + 1);
      fVar10 = (float)uRam200d60ec * fRam200d60f8;
      if ((fVar11 != fVar10 && fVar11 < fVar10 == (NAN(fVar11) || NAN(fVar10))) ||
         (uRam200d60ec == 0)) {
        if (uRam200d60ec < 3) {
          uVar13 = 0;
        }
        else if ((uRam200d60ec - 1 & uRam200d60ec) == 0) {
          uVar13 = 1;
        }
        else {
          uVar13 = 0;
        }
        uVar8 = (uVar13 ^ 1) + uRam200d60ec * 2;
        fVar11 = (float)func_0x0c488238(fVar11 / fRam200d60f8);
        uVar13 = (uint)(0.0 < fVar11) * (int)fVar11;
        if (uVar13 < uVar8) {
          uVar13 = uVar8;
        }
        func_0x0c37ee90(0x200d60e8,uVar13);
      }
      uVar13 = uRam200d60ec;
      uVar3 = piVar2[1];
      uVar8 = uRam200d60ec - 1;
      uVar5 = uRam200d60ec & uVar8;
      if (uVar5 == 0) {
        uVar3 = uVar3 & uVar8;
      }
      else if (uRam200d60ec <= uVar3) {
        uVar3 = uVar3 - uRam200d60ec * (uVar3 / uRam200d60ec);
      }
      piVar4 = *(int **)(iRam200d60e8 + uVar3 * 4);
      if (piVar4 == (int *)0x0) {
        *piVar2 = (int)piRam200d60f0;
        piRam200d60f0 = piVar2;
        *(undefined4 *)(iRam200d60e8 + uVar3 * 4) = 0x200d60f0;
        if (*piVar2 != 0) {
          uVar3 = *(uint *)(*piVar2 + 4);
          if (uVar5 == 0) {
            uVar3 = uVar3 & uVar8;
          }
          else if (uVar13 <= uVar3) {
            uVar3 = uVar3 - uVar13 * (uVar3 / uVar13);
          }
          *(int **)(iRam200d60e8 + uVar3 * 4) = piVar2;
        }
      }
      else {
        *piVar2 = *piVar4;
        *piVar4 = (int)piVar2;
      }
      iRam200d60f4 = iRam200d60f4 + 1;
LAB_0c4238ba:
      piVar2 = piVar7;
    }
    FUN_0c422c70(piVar2);
  }
LAB_0c4239de:
  do {
    puVar9 = param_1;
    uVar13 = uRam200d60ec;
    if (param_2 == puVar9) {
      return;
    }
    uVar8 = *puVar9;
    param_1 = puVar9 + 4;
    if (uRam200d60ec != 0) {
      uVar3 = uRam200d60ec - 1;
      if ((uRam200d60ec & uVar3) == 0) {
        unaff_r10 = uVar8 & uVar3;
      }
      else {
        unaff_r10 = uVar8;
        if (uRam200d60ec <= uVar8) {
          unaff_r10 = uVar8 - uRam200d60ec * (uVar8 / uRam200d60ec);
        }
      }
      piVar2 = *(int **)(iRam200d60e8 + unaff_r10 * 4);
      if (piVar2 != (int *)0x0) {
        for (piVar2 = (int *)*piVar2; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
          uVar5 = piVar2[1];
          if (uVar8 != uVar5) {
            if ((uRam200d60ec & uVar3) == 0) {
              uVar5 = uVar5 & uVar3;
            }
            else if (uRam200d60ec <= uVar5) {
              uVar5 = uVar5 - uRam200d60ec * (uVar5 / uRam200d60ec);
            }
            if (unaff_r10 != uVar5) break;
          }
          if (uVar8 == piVar2[2]) goto LAB_0c4239de;
        }
      }
    }
    piVar2 = (int *)func_0x0c4916d8(0x18);
    if ((uint *)(piVar2 + 2) != (uint *)0x0) {
      uVar3 = puVar9[1];
      uVar5 = puVar9[2];
      uVar6 = puVar9[3];
      piVar2[2] = *puVar9;
      piVar2[3] = uVar3;
      piVar2[4] = uVar5;
      piVar2[5] = uVar6;
    }
    *piVar2 = 0;
    fVar11 = fRam200d60f8;
    fVar10 = (float)(iRam200d60f4 + 1);
    fVar12 = (float)uVar13 * fRam200d60f8;
    piVar2[1] = uVar8;
    if ((fVar10 != fVar12 && fVar10 < fVar12 == (NAN(fVar10) || NAN(fVar12))) || (uVar13 == 0)) {
      if (uVar13 < 3) {
        uVar3 = 0;
      }
      else if ((uVar13 - 1 & uVar13) == 0) {
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
      uVar3 = (uVar3 ^ 1) + uVar13 * 2;
      fVar11 = (float)func_0x0c488238(fVar10 / fVar11);
      uVar13 = (uint)(0.0 < fVar11) * (int)fVar11;
      if (uVar13 < uVar3) {
        uVar13 = uVar3;
      }
      func_0x0c37ee90(0x200d60e8,uVar13);
      uVar13 = uRam200d60ec;
      if ((uRam200d60ec & uRam200d60ec - 1) == 0) {
        unaff_r10 = uVar8 & uRam200d60ec - 1;
      }
      else {
        unaff_r10 = uVar8;
        if (uRam200d60ec <= uVar8) {
          unaff_r10 = uVar8 - uRam200d60ec * (uVar8 / uRam200d60ec);
        }
      }
    }
    iVar1 = iRam200d60e8;
    piVar7 = *(int **)(iRam200d60e8 + unaff_r10 * 4);
    if (piVar7 == (int *)0x0) {
      piVar7 = piVar2;
      *piVar2 = (int)piRam200d60f0;
      piRam200d60f0 = piVar7;
      *(undefined4 *)(iVar1 + unaff_r10 * 4) = 0x200d60f0;
      if (*piVar2 != 0) {
        uVar8 = *(uint *)(*piVar2 + 4);
        if ((uVar13 & uVar13 - 1) == 0) {
          uVar8 = uVar8 & uVar13 - 1;
        }
        else if (uVar13 <= uVar8) {
          uVar8 = uVar8 - uVar13 * (uVar8 / uVar13);
        }
        *(int **)(iRam200d60e8 + uVar8 * 4) = piVar2;
      }
    }
    else {
      *piVar2 = *piVar7;
      *piVar7 = (int)piVar2;
    }
    iRam200d60f4 = iRam200d60f4 + 1;
  } while( true );
}


