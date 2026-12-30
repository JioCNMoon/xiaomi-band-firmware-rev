// FUN_0c1e743c @ 0xc1e743c  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c1e743c(void)

{
  int extraout_r1;
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  uint *unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  int iVar4;
  bool bVar5;
  undefined8 uVar6;
  
  do {
    piVar1 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + unaff_r10 * 4);
    iVar3 = *piVar1 + -1;
    *piVar1 = iVar3;
    if (iVar3 < 1) {
      FUN_0c1b3ab0();
    }
LAB_0c1e738a:
    do {
      uVar2 = unaff_r7[4];
joined_r0x0c1e738e:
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
      if (unaff_r8 == 0 && (0x7fffffff < unaff_r4) <= unaff_r8) {
        uVar2 = FUN_0c1ce93c();
        if ((int)uVar2 < 1) goto joined_r0x0c1e7436;
        FUN_0c1c7bf8();
        if (extraout_r1 == 6) {
          return 0xffffffff;
        }
LAB_0c1e734a:
        uVar2 = FUN_0c1e0230();
        goto joined_r0x0c1e738e;
      }
      FUN_0c12a8bc(unaff_r7 + 6,0x18,0x2cb4278c,unaff_r8 - (0x7fffffff >= unaff_r4));
      func_0x0c4c85b0(unaff_r7 + 6);
      uVar6 = FUN_0c1d4b50();
      if ((int)((ulonglong)uVar6 >> 0x20) == 6) {
        return 0xffffffff;
      }
      iVar3 = FUN_0c1b5b34(*(undefined4 *)(unaff_r6 + 0x10),(int)uVar6,1);
      if (iVar3 == 0) {
        return 0xffffffff;
      }
      uVar2 = FUN_0c1ce93c();
      if (0 < (int)uVar2) {
        uVar6 = FUN_0c1c7794();
        uVar2 = (uint)((ulonglong)uVar6 >> 0x20);
        if (uVar2 == 6) {
          if (iVar3 < 0xd4) {
            return 0xffffffff;
          }
          piVar1 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar3 * 4);
          goto LAB_0c1e7596;
        }
        if (0xd3 < iVar3) {
          iVar4 = *(int *)(unaff_r6 + 0x10);
          piVar1 = *(int **)(*(int *)(iVar4 + 0x38) + iVar3 * 4);
          iVar3 = *piVar1 + -1;
          *piVar1 = iVar3;
          if (iVar3 < 1) {
            unaff_r7[1] = uVar2;
            unaff_r7[4] = (uint)uVar6;
            FUN_0c1b3ab0(iVar4);
          }
        }
        goto LAB_0c1e734a;
      }
      if ((0xd3 < iVar3) &&
         (piVar1 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar3 * 4),
         iVar3 = *piVar1 + -1, *piVar1 = iVar3, iVar3 < 1)) {
        unaff_r7[4] = uVar2;
        FUN_0c1b3ab0();
        uVar2 = unaff_r7[4];
      }
joined_r0x0c1e7436:
      if (uVar2 != 0) {
        return 0xffffffff;
      }
      if (unaff_r9 == 0 && (0x7fffffff < unaff_r5) <= unaff_r9) {
        uVar6 = FUN_0c1e452c();
        uVar2 = (uint)((ulonglong)uVar6 >> 0x20);
        unaff_r7[1] = uVar2;
        if (uVar2 == 6) {
          return 0xffffffff;
        }
        *unaff_r7 = (uint)uVar6;
        uVar2 = FUN_0c1dee08();
        piVar1 = (int *)*unaff_r7;
        unaff_r7[4] = uVar2;
        if ((0xfffffff4 < unaff_r7[1]) && (iVar3 = *piVar1, *piVar1 = iVar3 + -1, iVar3 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10),piVar1,piVar1);
        }
        if (unaff_r7[4] == 0) {
          ActResBP();
          return 0xffffffff;
        }
        goto LAB_0c1e738a;
      }
      FUN_0c12a8bc(unaff_r7 + 6,0x18,0x2cb4278c,unaff_r9 - (0x7fffffff >= unaff_r5));
      func_0x0c4c85b0(unaff_r7 + 6);
      uVar6 = FUN_0c1d4b50();
      if ((int)((ulonglong)uVar6 >> 0x20) == 6) {
        return 0xffffffff;
      }
      unaff_r10 = FUN_0c1b5b34(*(undefined4 *)(unaff_r6 + 0x10),(int)uVar6,1);
      if (unaff_r10 == 0) {
        return 0xffffffff;
      }
      uVar6 = FUN_0c1e452c();
      uVar2 = (uint)((ulonglong)uVar6 >> 0x20);
      if (uVar2 == 6) {
joined_r0x0c1e76ec:
        if (0xd3 < unaff_r10) {
          piVar1 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + unaff_r10 * 4);
LAB_0c1e7596:
          iVar3 = *piVar1;
          *piVar1 = iVar3 + -1;
          if (iVar3 + -1 < 1) {
            FUN_0c1b3ab0();
          }
        }
        return 0xffffffff;
      }
      unaff_r7[1] = (uint)uVar6;
      *unaff_r7 = uVar2;
      uVar2 = FUN_0c1dee08();
      piVar1 = (int *)unaff_r7[1];
      unaff_r7[4] = uVar2;
      if ((0xfffffff4 < *unaff_r7) && (iVar3 = *piVar1, *piVar1 = iVar3 + -1, iVar3 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10),piVar1,piVar1);
      }
      if (unaff_r7[4] == 0) {
        ActResBP();
        goto joined_r0x0c1e76ec;
      }
    } while (unaff_r10 < 0xd4);
  } while( true );
}


