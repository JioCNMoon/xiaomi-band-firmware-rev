//  @ 0xc425740  (thumb)

void FUN_0c425740(uint *param_1,uint *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint unaff_r6;
  uint *puVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  uint uVar12;
  
  if (uRam200d5e2c != 0) {
    piVar2 = (int *)func_0x0c34d40c(0x200d5e28);
    for (; (piVar2 != (int *)0x0 && (param_1 != param_2)); param_1 = param_1 + 2) {
      uVar12 = *param_1;
      piVar2[2] = uVar12;
      piVar2[3] = param_1[1];
      piVar2[1] = uVar12;
      piVar5 = (int *)*piVar2;
      if (uRam200d5e2c != 0) {
        uVar8 = uRam200d5e2c - 1;
        if ((uRam200d5e2c & uVar8) == 0) {
          uVar12 = uVar12 & uVar8;
        }
        else if (uRam200d5e2c <= uVar12) {
          uVar12 = uVar12 - uRam200d5e2c * (uVar12 / uRam200d5e2c);
        }
        piVar4 = *(int **)(iRam200d5e28 + uVar12 * 4);
        if (piVar4 != (int *)0x0) {
          for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
            uVar3 = piVar4[1];
            if ((uRam200d5e2c & uVar8) == 0) {
              uVar3 = uVar3 & uVar8;
            }
            else if (uRam200d5e2c <= uVar3) {
              uVar3 = uVar3 - uRam200d5e2c * (uVar3 / uRam200d5e2c);
            }
            if (uVar12 != uVar3) break;
            if (piVar4[2] == piVar2[2]) goto LAB_0c4257d0;
          }
        }
      }
      fVar10 = (float)(iRam200d5e34 + 1);
      fVar9 = (float)uRam200d5e2c * fRam200d5e38;
      if ((fVar10 != fVar9 && fVar10 < fVar9 == (NAN(fVar10) || NAN(fVar9))) || (uRam200d5e2c == 0))
      {
        if (uRam200d5e2c < 3) {
          uVar12 = 0;
        }
        else if ((uRam200d5e2c - 1 & uRam200d5e2c) == 0) {
          uVar12 = 1;
        }
        else {
          uVar12 = 0;
        }
        uVar8 = (uVar12 ^ 1) + uRam200d5e2c * 2;
        fVar10 = (float)func_0x0c488238(fVar10 / fRam200d5e38);
        uVar12 = (uint)(0.0 < fVar10) * (int)fVar10;
        if (uVar12 < uVar8) {
          uVar12 = uVar8;
        }
        func_0x0c37ee90(0x200d5e28,uVar12);
      }
      uVar12 = uRam200d5e2c;
      uVar8 = piVar2[1];
      uVar6 = uRam200d5e2c - 1;
      uVar3 = uRam200d5e2c & uVar6;
      if (uVar3 == 0) {
        uVar8 = uVar8 & uVar6;
      }
      else if (uRam200d5e2c <= uVar8) {
        uVar8 = uVar8 - uRam200d5e2c * (uVar8 / uRam200d5e2c);
      }
      piVar4 = *(int **)(iRam200d5e28 + uVar8 * 4);
      if (piVar4 == (int *)0x0) {
        *piVar2 = (int)piRam200d5e30;
        piRam200d5e30 = piVar2;
        *(undefined4 *)(iRam200d5e28 + uVar8 * 4) = 0x200d5e30;
        if (*piVar2 != 0) {
          uVar8 = *(uint *)(*piVar2 + 4);
          if (uVar3 == 0) {
            uVar8 = uVar8 & uVar6;
          }
          else if (uVar12 <= uVar8) {
            uVar8 = uVar8 - uVar12 * (uVar8 / uVar12);
          }
          *(int **)(iRam200d5e28 + uVar8 * 4) = piVar2;
        }
      }
      else {
        *piVar2 = *piVar4;
        *piVar4 = (int)piVar2;
      }
      iRam200d5e34 = iRam200d5e34 + 1;
LAB_0c4257d0:
      piVar2 = piVar5;
    }
    FUN_0c42572c(piVar2);
  }
LAB_0c425908:
  do {
    puVar7 = param_1;
    uVar12 = uRam200d5e2c;
    if (param_2 == puVar7) {
      return;
    }
    uVar8 = *puVar7;
    param_1 = puVar7 + 2;
    if (uRam200d5e2c != 0) {
      uVar3 = uRam200d5e2c - 1;
      if ((uRam200d5e2c & uVar3) == 0) {
        unaff_r6 = uVar8 & uVar3;
      }
      else {
        unaff_r6 = uVar8;
        if (uRam200d5e2c <= uVar8) {
          unaff_r6 = uVar8 - uRam200d5e2c * (uVar8 / uRam200d5e2c);
        }
      }
      piVar2 = *(int **)(iRam200d5e28 + unaff_r6 * 4);
      if (piVar2 != (int *)0x0) {
        for (piVar2 = (int *)*piVar2; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
          uVar6 = piVar2[1];
          if (uVar8 != uVar6) {
            if ((uRam200d5e2c & uVar3) == 0) {
              uVar6 = uVar6 & uVar3;
            }
            else if (uRam200d5e2c <= uVar6) {
              uVar6 = uVar6 - uRam200d5e2c * (uVar6 / uRam200d5e2c);
            }
            if (unaff_r6 != uVar6) break;
          }
          if (uVar8 == piVar2[2]) goto LAB_0c425908;
        }
      }
    }
    piVar2 = (int *)func_0x0c4916d8(0x10);
    if ((uint *)(piVar2 + 2) != (uint *)0x0) {
      uVar3 = puVar7[1];
      piVar2[2] = *puVar7;
      piVar2[3] = uVar3;
    }
    *piVar2 = 0;
    fVar10 = fRam200d5e38;
    fVar9 = (float)(iRam200d5e34 + 1);
    fVar11 = (float)uVar12 * fRam200d5e38;
    piVar2[1] = uVar8;
    if ((fVar9 != fVar11 && fVar9 < fVar11 == (NAN(fVar9) || NAN(fVar11))) || (uVar12 == 0)) {
      if (uVar12 < 3) {
        uVar3 = 0;
      }
      else if ((uVar12 - 1 & uVar12) == 0) {
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
      uVar3 = (uVar3 ^ 1) + uVar12 * 2;
      fVar10 = (float)func_0x0c488238(fVar9 / fVar10);
      uVar12 = (uint)(0.0 < fVar10) * (int)fVar10;
      if (uVar12 < uVar3) {
        uVar12 = uVar3;
      }
      func_0x0c37ee90(0x200d5e28,uVar12);
      uVar12 = uRam200d5e2c;
      if ((uRam200d5e2c & uRam200d5e2c - 1) == 0) {
        unaff_r6 = uVar8 & uRam200d5e2c - 1;
      }
      else {
        unaff_r6 = uVar8;
        if (uRam200d5e2c <= uVar8) {
          unaff_r6 = uVar8 - uRam200d5e2c * (uVar8 / uRam200d5e2c);
        }
      }
    }
    iVar1 = iRam200d5e28;
    piVar5 = *(int **)(iRam200d5e28 + unaff_r6 * 4);
    if (piVar5 == (int *)0x0) {
      piVar5 = piVar2;
      *piVar2 = (int)piRam200d5e30;
      piRam200d5e30 = piVar5;
      *(undefined4 *)(iVar1 + unaff_r6 * 4) = 0x200d5e30;
      if (*piVar2 != 0) {
        uVar8 = *(uint *)(*piVar2 + 4);
        if ((uVar12 & uVar12 - 1) == 0) {
          uVar8 = uVar8 & uVar12 - 1;
        }
        else if (uVar12 <= uVar8) {
          uVar8 = uVar8 - uVar12 * (uVar8 / uVar12);
        }
        *(int **)(iRam200d5e28 + uVar8 * 4) = piVar2;
      }
    }
    else {
      *piVar2 = *piVar5;
      *piVar5 = (int)piVar2;
    }
    iRam200d5e34 = iRam200d5e34 + 1;
  } while( true );
}


