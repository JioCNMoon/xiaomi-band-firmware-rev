//  @ 0xc421dd0  (thumb)

void FUN_0c421dd0(undefined1 *param_1,undefined1 *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint unaff_r6;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  
  if (uRam200d621c != 0) {
    piVar2 = (int *)func_0x0c34d40c(0x200d6218);
    for (; (piVar2 != (int *)0x0 && (param_1 != param_2)); param_1 = param_1 + 0x10) {
      *(undefined1 *)(piVar2 + 2) = *param_1;
      func_0x0c477d7a(piVar2 + 3,param_1 + 4);
      uVar11 = (uint)*(byte *)(piVar2 + 2);
      piVar5 = (int *)*piVar2;
      piVar2[1] = uVar11;
      if (uRam200d621c != 0) {
        uVar6 = uRam200d621c - 1;
        if ((uRam200d621c & uVar6) == 0) {
          uVar11 = uVar11 & uVar6;
        }
        else if (uRam200d621c <= uVar11) {
          uVar11 = uVar11 - uRam200d621c * (uVar11 / uRam200d621c);
        }
        piVar4 = *(int **)(iRam200d6218 + uVar11 * 4);
        if (piVar4 != (int *)0x0) {
          for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
            uVar7 = piVar4[1];
            if ((uRam200d621c & uVar6) == 0) {
              uVar7 = uVar7 & uVar6;
            }
            else if (uRam200d621c <= uVar7) {
              uVar7 = uVar7 - uRam200d621c * (uVar7 / uRam200d621c);
            }
            if (uVar11 != uVar7) break;
            if (*(char *)(piVar4 + 2) == (char)piVar2[2]) goto LAB_0c421e52;
          }
        }
      }
      fVar9 = (float)(iRam200d6224 + 1);
      fVar8 = (float)uRam200d621c * fRam200d6228;
      if ((fVar9 != fVar8 && fVar9 < fVar8 == (NAN(fVar9) || NAN(fVar8))) || (uRam200d621c == 0)) {
        if (uRam200d621c < 3) {
          uVar11 = 0;
        }
        else if ((uRam200d621c - 1 & uRam200d621c) == 0) {
          uVar11 = 1;
        }
        else {
          uVar11 = 0;
        }
        uVar6 = (uVar11 ^ 1) + uRam200d621c * 2;
        fVar9 = (float)func_0x0c488238(fVar9 / fRam200d6228);
        uVar11 = (uint)(0.0 < fVar9) * (int)fVar9;
        if (uVar11 < uVar6) {
          uVar11 = uVar6;
        }
        func_0x0c38675c(0x200d6218,uVar11);
      }
      uVar11 = uRam200d621c;
      uVar6 = piVar2[1];
      uVar3 = uRam200d621c - 1;
      uVar7 = uRam200d621c & uVar3;
      if (uVar7 == 0) {
        uVar6 = uVar6 & uVar3;
      }
      else if (uRam200d621c <= uVar6) {
        uVar6 = uVar6 - uRam200d621c * (uVar6 / uRam200d621c);
      }
      piVar4 = *(int **)(iRam200d6218 + uVar6 * 4);
      if (piVar4 == (int *)0x0) {
        *piVar2 = (int)piRam200d6220;
        piRam200d6220 = piVar2;
        *(undefined4 *)(iRam200d6218 + uVar6 * 4) = 0x200d6220;
        if (*piVar2 != 0) {
          uVar6 = *(uint *)(*piVar2 + 4);
          if (uVar7 == 0) {
            uVar6 = uVar6 & uVar3;
          }
          else if (uVar11 <= uVar6) {
            uVar6 = uVar6 - uVar11 * (uVar6 / uVar11);
          }
          *(int **)(iRam200d6218 + uVar6 * 4) = piVar2;
        }
      }
      else {
        *piVar2 = *piVar4;
        *piVar4 = (int)piVar2;
      }
      iRam200d6224 = iRam200d6224 + 1;
LAB_0c421e52:
      piVar2 = piVar5;
    }
    func_0x0c422928(piVar2);
  }
  param_1 = param_1 + 4;
  do {
    uVar11 = uRam200d621c;
    if (param_2 == param_1 + -4) {
      return;
    }
    uVar6 = (uint)(byte)param_1[-4];
    if (uRam200d621c != 0) {
      uVar7 = uRam200d621c - 1;
      if ((uRam200d621c & uVar7) == 0) {
        unaff_r6 = uVar6 & uVar7;
      }
      else {
        unaff_r6 = uVar6;
        if (uRam200d621c <= uVar6) {
          unaff_r6 = uVar6 - uRam200d621c * (uVar6 / uRam200d621c);
        }
      }
      piVar2 = *(int **)(iRam200d6218 + unaff_r6 * 4);
      if (piVar2 != (int *)0x0) {
        for (piVar2 = (int *)*piVar2; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
          uVar3 = piVar2[1];
          if (uVar6 != uVar3) {
            if ((uRam200d621c & uVar7) == 0) {
              uVar3 = uVar3 & uVar7;
            }
            else if (uRam200d621c <= uVar3) {
              uVar3 = uVar3 - uRam200d621c * (uVar3 / uRam200d621c);
            }
            if (unaff_r6 != uVar3) break;
          }
          if (*(byte *)(piVar2 + 2) == uVar6) goto LAB_0c421f7e;
        }
      }
    }
    piVar2 = (int *)func_0x0c4916d8(0x18);
    if (piVar2 != (int *)0xfffffff8) {
      *(undefined1 *)(piVar2 + 2) = param_1[-4];
      func_0x0c07813e(piVar2 + 3,param_1);
    }
    *piVar2 = 0;
    fVar9 = fRam200d6228;
    fVar8 = (float)(iRam200d6224 + 1);
    fVar10 = (float)uVar11 * fRam200d6228;
    piVar2[1] = uVar6;
    if ((fVar8 != fVar10 && fVar8 < fVar10 == (NAN(fVar8) || NAN(fVar10))) || (uVar11 == 0)) {
      if (uVar11 < 3) {
        uVar7 = 0;
      }
      else if ((uVar11 - 1 & uVar11) == 0) {
        uVar7 = 1;
      }
      else {
        uVar7 = 0;
      }
      uVar7 = (uVar7 ^ 1) + uVar11 * 2;
      fVar9 = (float)func_0x0c488238(fVar8 / fVar9);
      uVar11 = (uint)(0.0 < fVar9) * (int)fVar9;
      if (uVar11 < uVar7) {
        uVar11 = uVar7;
      }
      func_0x0c38675c(0x200d6218,uVar11);
      uVar11 = uRam200d621c;
      if ((uRam200d621c & uRam200d621c - 1) == 0) {
        unaff_r6 = uVar6 & uRam200d621c - 1;
      }
      else {
        unaff_r6 = uVar6;
        if (uRam200d621c <= uVar6) {
          unaff_r6 = uVar6 - uRam200d621c * (uVar6 / uRam200d621c);
        }
      }
    }
    iVar1 = iRam200d6218;
    piVar5 = *(int **)(iRam200d6218 + unaff_r6 * 4);
    if (piVar5 == (int *)0x0) {
      piVar5 = piVar2;
      *piVar2 = (int)piRam200d6220;
      piRam200d6220 = piVar5;
      *(undefined4 *)(iVar1 + unaff_r6 * 4) = 0x200d6220;
      if (*piVar2 != 0) {
        uVar6 = *(uint *)(*piVar2 + 4);
        if ((uVar11 & uVar11 - 1) == 0) {
          uVar6 = uVar6 & uVar11 - 1;
        }
        else if (uVar11 <= uVar6) {
          uVar6 = uVar6 - uVar11 * (uVar6 / uVar11);
        }
        *(int **)(iRam200d6218 + uVar6 * 4) = piVar2;
      }
    }
    else {
      *piVar2 = *piVar5;
      *piVar5 = (int)piVar2;
    }
    iRam200d6224 = iRam200d6224 + 1;
LAB_0c421f7e:
    param_1 = param_1 + 0x10;
  } while( true );
}


