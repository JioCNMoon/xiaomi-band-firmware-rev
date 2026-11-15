//  @ 0xc380d60  (thumb)

void FUN_0c380d60(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  float fVar6;
  float fVar7;
  float fVar8;
  
  piVar1 = (int *)func_0x0c4916d8();
  if (piVar1 + 2 != (int *)0x0) {
    iVar2 = *(int *)(unaff_r7 + 0x2c);
    iVar3 = *(int *)(unaff_r7 + 0x30);
    piVar1[2] = *(int *)(unaff_r7 + 0x28);
    piVar1[3] = iVar2;
    piVar1[4] = iVar3;
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    *(undefined4 *)(unaff_r7 + 0x2c) = 0;
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
    func_0x0c4691d0(piVar1 + 5,unaff_r7 + 0x34);
  }
  *piVar1 = 0;
  fVar7 = (float)unaff_r5[4];
  fVar6 = (float)(unaff_r5[3] + 1);
  fVar8 = (float)unaff_r4 * fVar7;
  piVar1[1] = unaff_r8;
  if ((fVar6 != fVar8 && fVar6 < fVar8 == (NAN(fVar6) || NAN(fVar8))) || (unaff_r4 == 0)) {
    func_0x0c488238(fVar6 / fVar7);
    func_0x0c34ff16();
    unaff_r4 = unaff_r5[1];
    if ((unaff_r4 & unaff_r4 - 1) == 0) {
      unaff_r6 = unaff_r8 & unaff_r4 - 1;
    }
    else {
      unaff_r6 = unaff_r8;
      if (unaff_r4 <= unaff_r8) {
        unaff_r6 = unaff_r8 - unaff_r4 * (unaff_r8 / unaff_r4);
      }
    }
  }
  iVar2 = *unaff_r5;
  piVar4 = *(int **)(iVar2 + unaff_r6 * 4);
  if (piVar4 == (int *)0x0) {
    *piVar1 = unaff_r5[2];
    unaff_r5[2] = (int)piVar1;
    *(int **)(iVar2 + unaff_r6 * 4) = unaff_r5 + 2;
    if (*piVar1 != 0) {
      uVar5 = *(uint *)(*piVar1 + 4);
      if ((unaff_r4 & unaff_r4 - 1) == 0) {
        uVar5 = uVar5 & unaff_r4 - 1;
      }
      else if (unaff_r4 <= uVar5) {
        uVar5 = uVar5 - unaff_r4 * (uVar5 / unaff_r4);
      }
      *(int **)(*unaff_r5 + uVar5 * 4) = piVar1;
    }
  }
  else {
    *piVar1 = *piVar4;
    *piVar4 = (int)piVar1;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  func_0x0c1814d0(unaff_r7 + 0x34);
  func_0x0c0761d8(unaff_r7 + 0x28);
  func_0x0c1814d0(unaff_r7 + 0x1c);
  iVar2 = func_0x0c34ccd2();
  if (iVar2 != 0) {
    for (piVar1 = *(int **)(*(int *)(unaff_r7 + 8) + 8); piVar1 != (int *)0x0;
        piVar1 = (int *)*piVar1) {
      FUN_0c380ba0(unaff_r7 + 0x28,iVar2 + 0x14,piVar1 + 2);
    }
  }
  return;
}


