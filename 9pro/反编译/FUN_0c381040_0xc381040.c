//  @ 0xc381040  (thumb)

void FUN_0c381040(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int *unaff_r9;
  float fVar4;
  float fVar5;
  float fVar6;
  
  func_0x0c4691d0();
  *unaff_r9 = 0;
  fVar5 = (float)unaff_r5[4];
  fVar4 = (float)(unaff_r5[3] + 1);
  fVar6 = (float)unaff_r4 * fVar5;
  unaff_r9[1] = unaff_r8;
  if ((fVar4 != fVar6 && fVar4 < fVar6 == (NAN(fVar4) || NAN(fVar6))) || (unaff_r4 == 0)) {
    func_0x0c488238(fVar4 / fVar5);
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
  iVar1 = *unaff_r5;
  piVar2 = *(int **)(iVar1 + unaff_r6 * 4);
  if (piVar2 == (int *)0x0) {
    *unaff_r9 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r9;
    *(int **)(iVar1 + unaff_r6 * 4) = unaff_r5 + 2;
    if (*unaff_r9 != 0) {
      uVar3 = *(uint *)(*unaff_r9 + 4);
      if ((unaff_r4 & unaff_r4 - 1) == 0) {
        uVar3 = uVar3 & unaff_r4 - 1;
      }
      else if (unaff_r4 <= uVar3) {
        uVar3 = uVar3 - unaff_r4 * (uVar3 / unaff_r4);
      }
      *(int **)(*unaff_r5 + uVar3 * 4) = unaff_r9;
    }
  }
  else {
    *unaff_r9 = *piVar2;
    *piVar2 = (int)unaff_r9;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  func_0x0c354dec(unaff_r7 + 0x34);
  func_0x0c0761d8(unaff_r7 + 0x28);
  func_0x0c354dec(unaff_r7 + 0x1c);
  iVar1 = func_0x0c34ccd2();
  if (iVar1 != 0) {
    for (piVar2 = *(int **)(*(int *)(unaff_r7 + 8) + 8); piVar2 != (int *)0x0;
        piVar2 = (int *)*piVar2) {
      FUN_0c380e74(unaff_r7 + 0x28,iVar1 + 0x14,piVar2 + 2);
    }
  }
  return;
}


