//  @ 0xc3a8ea0  (thumb)

void FUN_0c3a8ea0(int *param_1,uint *param_2,uint *param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint unaff_r6;
  uint *puVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  if (param_1[1] != 0) {
    piVar1 = (int *)func_0x0c34d40c();
    for (; (piVar1 != (int *)0x0 && (param_2 != param_3)); param_2 = param_2 + 2) {
      uVar8 = *param_2;
      piVar1[2] = uVar8;
      piVar1[3] = param_2[1];
      piVar1[1] = uVar8;
      uVar10 = param_1[1];
      piVar5 = (int *)*piVar1;
      if (uVar10 != 0) {
        uVar2 = uVar10 - 1;
        if ((uVar10 & uVar2) == 0) {
          uVar8 = uVar8 & uVar2;
        }
        else if (uVar10 <= uVar8) {
          uVar8 = uVar8 - uVar10 * (uVar8 / uVar10);
        }
        piVar4 = *(int **)(*param_1 + uVar8 * 4);
        if (piVar4 != (int *)0x0) {
          for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
            uVar7 = piVar4[1];
            if ((uVar10 & uVar2) == 0) {
              uVar7 = uVar7 & uVar2;
            }
            else if (uVar10 <= uVar7) {
              uVar7 = uVar7 - uVar10 * (uVar7 / uVar10);
            }
            if (uVar8 != uVar7) break;
            if (piVar4[2] == piVar1[2]) goto LAB_0c3a8f30;
          }
        }
      }
      fVar11 = (float)(param_1[3] + 1);
      fVar12 = (float)uVar10 * (float)param_1[4];
      if ((fVar11 != fVar12 && fVar11 < fVar12 == (NAN(fVar11) || NAN(fVar12))) || (uVar10 == 0)) {
        if (uVar10 < 3) {
          uVar8 = 0;
        }
        else if ((uVar10 - 1 & uVar10) == 0) {
          uVar8 = 1;
        }
        else {
          uVar8 = 0;
        }
        uVar10 = (uVar8 ^ 1) + uVar10 * 2;
        fVar11 = (float)func_0x0c488238(fVar11 / (float)param_1[4]);
        uVar8 = (uint)(0.0 < fVar11) * (int)fVar11;
        if (uVar8 < uVar10) {
          uVar8 = uVar10;
        }
        func_0x0c37ee90(param_1,uVar8);
      }
      uVar10 = param_1[1];
      uVar8 = piVar1[1];
      uVar2 = uVar10 - 1;
      if ((uVar10 & uVar2) == 0) {
        uVar8 = uVar8 & uVar2;
      }
      else if (uVar10 <= uVar8) {
        uVar8 = uVar8 - uVar10 * (uVar8 / uVar10);
      }
      piVar4 = *(int **)(*param_1 + uVar8 * 4);
      if (piVar4 == (int *)0x0) {
        *piVar1 = param_1[2];
        param_1[2] = (int)piVar1;
        *(int **)(*param_1 + uVar8 * 4) = param_1 + 2;
        if (*piVar1 != 0) {
          uVar8 = *(uint *)(*piVar1 + 4);
          if ((uVar10 & uVar2) == 0) {
            uVar8 = uVar8 & uVar2;
          }
          else if (uVar10 <= uVar8) {
            uVar8 = uVar8 - uVar10 * (uVar8 / uVar10);
          }
          *(int **)(*param_1 + uVar8 * 4) = piVar1;
        }
      }
      else {
        *piVar1 = *piVar4;
        *piVar4 = (int)piVar1;
      }
      param_1[3] = param_1[3] + 1;
LAB_0c3a8f30:
      piVar1 = piVar5;
    }
    func_0x0c42572c(piVar1);
  }
LAB_0c3a905e:
  do {
    puVar9 = param_2;
    if (param_3 == puVar9) {
      return;
    }
    uVar8 = param_1[1];
    uVar10 = *puVar9;
    param_2 = puVar9 + 2;
    if (uVar8 != 0) {
      uVar2 = uVar8 - 1;
      if ((uVar8 & uVar2) == 0) {
        unaff_r6 = uVar10 & uVar2;
      }
      else {
        unaff_r6 = uVar10;
        if (uVar8 <= uVar10) {
          unaff_r6 = uVar10 - uVar8 * (uVar10 / uVar8);
        }
      }
      piVar1 = *(int **)(*param_1 + unaff_r6 * 4);
      if (piVar1 != (int *)0x0) {
        for (piVar1 = (int *)*piVar1; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
          uVar7 = piVar1[1];
          if (uVar10 != uVar7) {
            if ((uVar8 & uVar2) == 0) {
              uVar7 = uVar7 & uVar2;
            }
            else if (uVar8 <= uVar7) {
              uVar7 = uVar7 - uVar8 * (uVar7 / uVar8);
            }
            if (unaff_r6 != uVar7) break;
          }
          if (uVar10 == piVar1[2]) goto LAB_0c3a905e;
        }
      }
    }
    piVar1 = (int *)func_0x0c4916d8(0x10);
    if ((uint *)(piVar1 + 2) != (uint *)0x0) {
      uVar2 = puVar9[1];
      piVar1[2] = *puVar9;
      piVar1[3] = uVar2;
    }
    *piVar1 = 0;
    fVar12 = (float)param_1[4];
    fVar11 = (float)(param_1[3] + 1);
    fVar13 = (float)uVar8 * fVar12;
    piVar1[1] = uVar10;
    if ((fVar11 != fVar13 && fVar11 < fVar13 == (NAN(fVar11) || NAN(fVar13))) || (uVar8 == 0)) {
      if (uVar8 < 3) {
        uVar2 = 0;
      }
      else if ((uVar8 - 1 & uVar8) == 0) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
      uVar2 = (uVar2 ^ 1) + uVar8 * 2;
      fVar11 = (float)func_0x0c488238(fVar11 / fVar12);
      uVar8 = (uint)(0.0 < fVar11) * (int)fVar11;
      if (uVar8 < uVar2) {
        uVar8 = uVar2;
      }
      func_0x0c37ee90(param_1,uVar8);
      uVar8 = param_1[1];
      if ((uVar8 & uVar8 - 1) == 0) {
        unaff_r6 = uVar10 & uVar8 - 1;
      }
      else {
        unaff_r6 = uVar10;
        if (uVar8 <= uVar10) {
          unaff_r6 = uVar10 - uVar8 * (uVar10 / uVar8);
        }
      }
    }
    iVar3 = *param_1;
    piVar5 = *(int **)(iVar3 + unaff_r6 * 4);
    if (piVar5 == (int *)0x0) {
      iVar6 = param_1[2];
      param_1[2] = (int)piVar1;
      *piVar1 = iVar6;
      *(int **)(iVar3 + unaff_r6 * 4) = param_1 + 2;
      if (*piVar1 != 0) {
        uVar10 = *(uint *)(*piVar1 + 4);
        if ((uVar8 & uVar8 - 1) == 0) {
          uVar10 = uVar10 & uVar8 - 1;
        }
        else if (uVar8 <= uVar10) {
          uVar10 = uVar10 - uVar8 * (uVar10 / uVar8);
        }
        *(int **)(*param_1 + uVar10 * 4) = piVar1;
      }
    }
    else {
      *piVar1 = *piVar5;
      *piVar5 = (int)piVar1;
    }
    param_1[3] = param_1[3] + 1;
  } while( true );
}


