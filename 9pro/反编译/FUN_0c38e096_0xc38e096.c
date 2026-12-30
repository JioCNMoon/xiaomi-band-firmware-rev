// FUN_0c38e096 @ 0xc38e096  (thumb)

int * FUN_0c38e096(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  uint unaff_r4;
  int *piVar6;
  uint unaff_r6;
  int *unaff_r8;
  uint unaff_r9;
  int *unaff_r10;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (unaff_r4 != 0) {
    uVar1 = unaff_r4 - 1;
    if ((unaff_r4 & uVar1) == 0) {
      unaff_r6 = unaff_r9 & uVar1;
    }
    else {
      unaff_r6 = unaff_r9;
      if (unaff_r4 <= unaff_r9) {
        unaff_r6 = unaff_r9 - unaff_r4 * (unaff_r9 / unaff_r4);
      }
    }
    puVar3 = *(undefined4 **)(*unaff_r8 + unaff_r6 * 4);
    if (puVar3 != (undefined4 *)0x0) {
      for (piVar6 = (int *)*puVar3; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
        uVar4 = piVar6[1];
        if (unaff_r9 != uVar4) {
          if ((unaff_r4 & uVar1) == 0) {
            uVar4 = uVar4 & uVar1;
          }
          else if (unaff_r4 <= uVar4) {
            uVar4 = uVar4 - unaff_r4 * (uVar4 / unaff_r4);
          }
          if (unaff_r6 != uVar4) break;
        }
        if (unaff_r9 == piVar6[2]) goto LAB_0c38e0c8;
      }
    }
  }
  piVar6 = (int *)FUN_0c4916d8(0x14);
  if (piVar6 != (int *)0xfffffff8) {
    piVar6[2] = *unaff_r10;
    *(undefined1 *)(piVar6 + 3) = 0;
    piVar6[4] = 0;
  }
  *piVar6 = 0;
  fVar8 = (float)unaff_r8[4];
  fVar7 = (float)(unaff_r8[3] + 1);
  fVar9 = (float)unaff_r4 * fVar8;
  piVar6[1] = unaff_r9;
  if ((fVar7 != fVar9 && fVar7 < fVar9 == (NAN(fVar7) || NAN(fVar9))) || (unaff_r4 == 0)) {
    FUN_0c488238(fVar7 / fVar8);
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
  iVar2 = *unaff_r8;
  piVar5 = *(int **)(iVar2 + unaff_r6 * 4);
  if (piVar5 == (int *)0x0) {
    *piVar6 = unaff_r8[2];
    unaff_r8[2] = (int)piVar6;
    *(int **)(iVar2 + unaff_r6 * 4) = unaff_r8 + 2;
    if (*piVar6 != 0) {
      uVar1 = *(uint *)(*piVar6 + 4);
      if ((unaff_r4 & unaff_r4 - 1) == 0) {
        uVar1 = uVar1 & unaff_r4 - 1;
      }
      else if (unaff_r4 <= uVar1) {
        uVar1 = uVar1 - unaff_r4 * (uVar1 / unaff_r4);
      }
      *(int **)(*unaff_r8 + uVar1 * 4) = piVar6;
    }
  }
  else {
    *piVar6 = *piVar5;
    *piVar5 = (int)piVar6;
  }
  unaff_r8[3] = unaff_r8[3] + 1;
LAB_0c38e0c8:
  return piVar6 + 3;
}


