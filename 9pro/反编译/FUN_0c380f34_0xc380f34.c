//  @ 0xc380f34  (thumb)

void FUN_0c380f34(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  uint unaff_r4;
  int *unaff_r5;
  int *piVar10;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int *unaff_r9;
  uint unaff_r11;
  float fVar11;
  float fVar12;
  float fVar13;
  
  uVar8 = param_4 & 1;
  uVar5 = param_4 >> 1;
  if (uVar8 != 0) {
    uVar5 = param_2;
  }
  *(uint *)(unaff_r7 + 0x14) = uVar5;
  for (; unaff_r9 != (int *)0x0; unaff_r9 = (int *)*unaff_r9) {
    uVar5 = unaff_r9[1];
    if (unaff_r8 != uVar5) {
      if (*(int *)(unaff_r7 + 0xc) == 0) {
        uVar5 = uVar5 & unaff_r11;
      }
      else if (unaff_r4 <= uVar5) {
        uVar5 = uVar5 - unaff_r4 * (uVar5 / unaff_r4);
      }
      if (unaff_r6 != uVar5) break;
    }
    bVar1 = *(byte *)(unaff_r9 + 2);
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      if (unaff_r9[3] == *(int *)(unaff_r7 + 0x14)) {
        *(uint *)(unaff_r7 + 4) = uVar8;
        iVar2 = unaff_r7 + 0x29;
        if (uVar8 != 0) {
          iVar2 = *(int *)(unaff_r7 + 0x10);
        }
        iVar2 = func_0x0c06ee02(unaff_r9[4],iVar2);
        uVar8 = *(uint *)(unaff_r7 + 4);
        if (iVar2 == 0) goto LAB_0c380faa;
      }
    }
    else if (*(uint *)(unaff_r7 + 0x14) == (uint)(bVar1 >> 1)) {
      iVar2 = *(int *)(unaff_r7 + 0x10);
      if (uVar8 == 0) {
        iVar2 = unaff_r7 + 0x29;
      }
      pcVar6 = (char *)((int)unaff_r9 + 9);
      pcVar4 = (char *)(iVar2 + -1);
      pcVar3 = pcVar6 + (bVar1 >> 1);
      while( true ) {
        if (pcVar6 == pcVar3) goto LAB_0c380faa;
        pcVar4 = pcVar4 + 1;
        if (*pcVar6 != *pcVar4) break;
        pcVar6 = pcVar6 + 1;
      }
    }
  }
  piVar10 = (int *)func_0x0c4916d8(0x20);
  if (piVar10 + 2 != (int *)0x0) {
    iVar2 = *(int *)(unaff_r7 + 0x2c);
    iVar7 = *(int *)(unaff_r7 + 0x30);
    piVar10[2] = *(int *)(unaff_r7 + 0x28);
    piVar10[3] = iVar2;
    piVar10[4] = iVar7;
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    *(undefined4 *)(unaff_r7 + 0x2c) = 0;
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
    func_0x0c4691d0(piVar10 + 5,unaff_r7 + 0x34);
  }
  *piVar10 = 0;
  fVar12 = (float)unaff_r5[4];
  fVar11 = (float)(unaff_r5[3] + 1);
  fVar13 = (float)unaff_r4 * fVar12;
  piVar10[1] = unaff_r8;
  if ((fVar11 != fVar13 && fVar11 < fVar13 == (NAN(fVar11) || NAN(fVar13))) || (unaff_r4 == 0)) {
    func_0x0c488238(fVar11 / fVar12);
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
  piVar9 = *(int **)(iVar2 + unaff_r6 * 4);
  if (piVar9 == (int *)0x0) {
    *piVar10 = unaff_r5[2];
    unaff_r5[2] = (int)piVar10;
    *(int **)(iVar2 + unaff_r6 * 4) = unaff_r5 + 2;
    if (*piVar10 != 0) {
      uVar5 = *(uint *)(*piVar10 + 4);
      if ((unaff_r4 & unaff_r4 - 1) == 0) {
        uVar5 = uVar5 & unaff_r4 - 1;
      }
      else if (unaff_r4 <= uVar5) {
        uVar5 = uVar5 - unaff_r4 * (uVar5 / unaff_r4);
      }
      *(int **)(*unaff_r5 + uVar5 * 4) = piVar10;
    }
  }
  else {
    *piVar10 = *piVar9;
    *piVar9 = (int)piVar10;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
LAB_0c380faa:
  func_0x0c354dec(unaff_r7 + 0x34);
  func_0x0c0761d8(unaff_r7 + 0x28);
  func_0x0c354dec(unaff_r7 + 0x1c);
  iVar2 = func_0x0c34ccd2();
  if (iVar2 != 0) {
    for (piVar10 = *(int **)(*(int *)(unaff_r7 + 8) + 8); piVar10 != (int *)0x0;
        piVar10 = (int *)*piVar10) {
      FUN_0c380e74(unaff_r7 + 0x28,iVar2 + 0x14,piVar10 + 2);
    }
  }
  return;
}


