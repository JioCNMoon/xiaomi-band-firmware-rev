// init_arc_bar @ 0xc38e0ae  (thumb)

int * init_arc_bar(undefined4 param_1,int param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint unaff_r4;
  int *piVar4;
  uint unaff_r6;
  int *unaff_r8;
  uint unaff_r9;
  int *unaff_r10;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if (param_4 != (undefined4 *)0x0) {
    for (piVar4 = (int *)*param_4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      uVar2 = piVar4[1];
      if (unaff_r9 != uVar2) {
        if (param_2 == 0) {
          uVar2 = uVar2 & param_3;
        }
        else if (unaff_r4 <= uVar2) {
          uVar2 = uVar2 - unaff_r4 * (uVar2 / unaff_r4);
        }
        if (unaff_r6 != uVar2) break;
      }
      if (unaff_r9 == piVar4[2]) goto LAB_0c38e0c8;
    }
  }
  piVar4 = (int *)func_0x0c4916d8(0x14);
  if (piVar4 != (int *)0xfffffff8) {
    piVar4[2] = *unaff_r10;
    *(undefined1 *)(piVar4 + 3) = 0;
    piVar4[4] = 0;
  }
  *piVar4 = 0;
  fVar6 = (float)unaff_r8[4];
  fVar5 = (float)(unaff_r8[3] + 1);
  fVar7 = (float)unaff_r4 * fVar6;
  piVar4[1] = unaff_r9;
  if ((fVar5 != fVar7 && fVar5 < fVar7 == (NAN(fVar5) || NAN(fVar7))) || (unaff_r4 == 0)) {
    func_0x0c488238(fVar5 / fVar6);
    FUN_0c37ee90();
    unaff_r4 = unaff_r8[1];
    if ((unaff_r4 & unaff_r4 - 1) == 0) {
      unaff_r6 = unaff_r9 & unaff_r4 - 1;
    }
    else {
      unaff_r6 = unaff_r9;
      if (unaff_r4 <= unaff_r9) {
        unaff_r6 = unaff_r9 - unaff_r4 * (unaff_r9 / unaff_r4);
      }
    }
  }
  iVar1 = *unaff_r8;
  piVar3 = *(int **)(iVar1 + unaff_r6 * 4);
  if (piVar3 == (int *)0x0) {
    *piVar4 = unaff_r8[2];
    unaff_r8[2] = (int)piVar4;
    *(int **)(iVar1 + unaff_r6 * 4) = unaff_r8 + 2;
    if (*piVar4 != 0) {
      uVar2 = *(uint *)(*piVar4 + 4);
      if ((unaff_r4 & unaff_r4 - 1) == 0) {
        uVar2 = uVar2 & unaff_r4 - 1;
      }
      else if (unaff_r4 <= uVar2) {
        uVar2 = uVar2 - unaff_r4 * (uVar2 / unaff_r4);
      }
      *(int **)(*unaff_r8 + uVar2 * 4) = piVar4;
    }
  }
  else {
    *piVar4 = *piVar3;
    *piVar3 = (int)piVar4;
  }
  unaff_r8[3] = unaff_r8[3] + 1;
LAB_0c38e0c8:
  return piVar4 + 3;
}


