// FUN_0c1e7418 @ 0xc1e7418  (thumb)

undefined4 FUN_0c1e7418(uint param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int extraout_r1;
  int iVar4;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  uint *unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  bool bVar5;
  undefined8 uVar6;
  uint uStack00000000;
  
code_r0x0c1e7418:
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uStack00000000 = param_1;
  uVar2 = FUN_0c1ce93c();
  if ((int)uVar2 < 1) {
    if ((0xd3 < (int)unaff_r10) &&
       (piVar3 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + unaff_r10 * 4),
       iVar1 = *piVar3 + -1, *piVar3 = iVar1, iVar1 < 1)) {
      unaff_r7[4] = uVar2;
      FUN_0c1b3ab0();
      uVar2 = unaff_r7[4];
    }
    if (uVar2 != 0) {
      return 0xffffffff;
    }
    while (unaff_r9 == 0 && (0x7fffffff < unaff_r5) <= unaff_r9) {
      uVar6 = FUN_0c1e452c();
      uVar2 = (uint)((ulonglong)uVar6 >> 0x20);
      unaff_r7[1] = uVar2;
      if (uVar2 == 6) {
        return 0xffffffff;
      }
      *unaff_r7 = (uint)uVar6;
      uVar2 = FUN_0c1dee08();
      piVar3 = (int *)*unaff_r7;
      unaff_r7[4] = uVar2;
      if ((0xfffffff4 < unaff_r7[1]) && (iVar1 = *piVar3, *piVar3 = iVar1 + -1, iVar1 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10),piVar3,piVar3);
      }
      if (unaff_r7[4] == 0) {
        ActResBP();
        return 0xffffffff;
      }
LAB_0c1e738a:
      uVar2 = unaff_r7[4];
      while( true ) {
        if ((int)uVar2 < 0) {
          return 0xffffffff;
        }
        bVar5 = 0xfffffffe < unaff_r4;
        unaff_r4 = unaff_r4 + 1;
        unaff_r8 = unaff_r8 + bVar5;
        bVar5 = 0xfffffffe < unaff_r5;
        unaff_r5 = unaff_r5 + 1;
        unaff_r9 = unaff_r9 + bVar5;
        if (unaff_r8 == unaff_r7[2] && unaff_r4 == unaff_r7[3]) {
          return 0;
        }
        if (unaff_r8 != 0 || unaff_r8 < (0x7fffffff < unaff_r4)) {
          uStack00000000 = unaff_r4;
          FUN_0c12a8bc(unaff_r7 + 6,0x18,0x2cb4278c,unaff_r8 - (0x7fffffff >= unaff_r4));
          func_0x0c4c85b0(unaff_r7 + 6);
          uVar6 = FUN_0c1d4b50();
          if ((int)((ulonglong)uVar6 >> 0x20) == 6) {
            return 0xffffffff;
          }
          param_1 = FUN_0c1b5b34(*(undefined4 *)(unaff_r6 + 0x10),(int)uVar6,1);
          unaff_r10 = param_1;
          goto code_r0x0c1e7418;
        }
        uStack00000000 = unaff_r4 | 0x80000000;
        iVar1 = FUN_0c1ce93c();
        if (iVar1 < 1) break;
        uStack00000000 = unaff_r4;
        FUN_0c1c7bf8();
        if (extraout_r1 == 6) {
          return 0xffffffff;
        }
LAB_0c1e734a:
        uStack00000000 = unaff_r5;
        uVar2 = FUN_0c1e0230();
      }
      if (iVar1 != 0) {
        return 0xffffffff;
      }
    }
    uStack00000000 = unaff_r5;
    FUN_0c12a8bc(unaff_r7 + 6,0x18,0x2cb4278c,unaff_r9 - (0x7fffffff >= unaff_r5));
    func_0x0c4c85b0(unaff_r7 + 6);
    uVar6 = FUN_0c1d4b50();
    if ((int)((ulonglong)uVar6 >> 0x20) == 6) {
      return 0xffffffff;
    }
    iVar1 = FUN_0c1b5b34(*(undefined4 *)(unaff_r6 + 0x10),(int)uVar6,1);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    uVar6 = FUN_0c1e452c();
    uVar2 = (uint)((ulonglong)uVar6 >> 0x20);
    if (uVar2 != 6) {
      unaff_r7[1] = (uint)uVar6;
      *unaff_r7 = uVar2;
      uVar2 = FUN_0c1dee08();
      piVar3 = (int *)unaff_r7[1];
      unaff_r7[4] = uVar2;
      if ((0xfffffff4 < *unaff_r7) && (iVar4 = *piVar3, *piVar3 = iVar4 + -1, iVar4 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10),piVar3,piVar3);
      }
      if (unaff_r7[4] != 0) {
        if ((0xd3 < iVar1) &&
           (piVar3 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar1 * 4),
           iVar1 = *piVar3 + -1, *piVar3 = iVar1, iVar1 < 1)) {
          FUN_0c1b3ab0();
        }
        goto LAB_0c1e738a;
      }
      ActResBP();
    }
    if (iVar1 < 0xd4) {
      return 0xffffffff;
    }
    piVar3 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar1 * 4);
  }
  else {
    uStack00000000 = unaff_r10;
    uVar6 = FUN_0c1c7794();
    uVar2 = (uint)((ulonglong)uVar6 >> 0x20);
    if (uVar2 != 6) {
      if ((int)unaff_r10 < 0xd4) goto LAB_0c1e734a;
      iVar4 = *(int *)(unaff_r6 + 0x10);
      piVar3 = *(int **)(*(int *)(iVar4 + 0x38) + unaff_r10 * 4);
      iVar1 = *piVar3 + -1;
      *piVar3 = iVar1;
      if (0 < iVar1) goto LAB_0c1e734a;
      unaff_r7[1] = uVar2;
      unaff_r7[4] = (uint)uVar6;
      FUN_0c1b3ab0(iVar4);
      goto LAB_0c1e734a;
    }
    if ((int)unaff_r10 < 0xd4) {
      return 0xffffffff;
    }
    piVar3 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + unaff_r10 * 4);
  }
  iVar1 = *piVar3;
  *piVar3 = iVar1 + -1;
  if (iVar1 + -1 < 1) {
    FUN_0c1b3ab0();
  }
  return 0xffffffff;
}


