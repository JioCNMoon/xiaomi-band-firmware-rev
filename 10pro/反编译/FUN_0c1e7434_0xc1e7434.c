// FUN_0c1e7434 @ 0xc1e7434  (thumb)

undefined4 FUN_0c1e7434(undefined4 param_1,undefined4 param_2,uint param_3)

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
  bool bVar5;
  undefined8 uVar6;
  
joined_r0x0c1e7436:
  if (param_3 == 0) {
    if (unaff_r9 == 0 && (0x7fffffff < unaff_r5) <= unaff_r9) {
      uVar6 = FUN_0c1e452c();
      uVar2 = (uint)((ulonglong)uVar6 >> 0x20);
      unaff_r7[1] = uVar2;
      if (uVar2 != 6) {
        *unaff_r7 = (uint)uVar6;
        uVar2 = FUN_0c1dee08();
        piVar3 = (int *)*unaff_r7;
        unaff_r7[4] = uVar2;
        if ((0xfffffff4 < unaff_r7[1]) && (iVar1 = *piVar3, *piVar3 = iVar1 + -1, iVar1 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10),piVar3,piVar3);
        }
        if (unaff_r7[4] == 0) {
          ActResBP();
        }
        else {
LAB_0c1e738a:
          if (-1 < (int)unaff_r7[4]) {
            do {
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
                param_3 = FUN_0c1ce93c();
                if ((int)param_3 < 1) goto joined_r0x0c1e7436;
                FUN_0c1c7bf8();
                if (extraout_r1 == 6) {
                  return 0xffffffff;
                }
              }
              else {
                FUN_0c12a8bc(unaff_r7 + 6,0x18,0x2cb4278c,unaff_r8 - (0x7fffffff >= unaff_r4));
                func_0x0c4c85b0(unaff_r7 + 6);
                uVar6 = FUN_0c1d4b50();
                if ((int)((ulonglong)uVar6 >> 0x20) == 6) {
                  return 0xffffffff;
                }
                iVar1 = FUN_0c1b5b34(*(undefined4 *)(unaff_r6 + 0x10),(int)uVar6,1);
                if (iVar1 == 0) {
                  return 0xffffffff;
                }
                param_3 = FUN_0c1ce93c();
                if ((int)param_3 < 1) {
                  if ((0xd3 < iVar1) &&
                     (piVar3 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar1 * 4),
                     iVar1 = *piVar3 + -1, *piVar3 = iVar1, iVar1 < 1)) {
                    unaff_r7[4] = param_3;
                    FUN_0c1b3ab0();
                    param_3 = unaff_r7[4];
                  }
                  goto joined_r0x0c1e7436;
                }
                uVar6 = FUN_0c1c7794();
                uVar2 = (uint)((ulonglong)uVar6 >> 0x20);
                if (uVar2 == 6) {
                  if (iVar1 < 0xd4) {
                    return 0xffffffff;
                  }
                  piVar3 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar1 * 4);
                  goto LAB_0c1e7596;
                }
                if (0xd3 < iVar1) {
                  iVar4 = *(int *)(unaff_r6 + 0x10);
                  piVar3 = *(int **)(*(int *)(iVar4 + 0x38) + iVar1 * 4);
                  iVar1 = *piVar3 + -1;
                  *piVar3 = iVar1;
                  if (iVar1 < 1) {
                    unaff_r7[1] = uVar2;
                    unaff_r7[4] = (uint)uVar6;
                    FUN_0c1b3ab0(iVar4);
                  }
                }
              }
              iVar1 = FUN_0c1e0230();
              if (iVar1 < 0) {
                return 0xffffffff;
              }
            } while( true );
          }
        }
      }
    }
    else {
      FUN_0c12a8bc(unaff_r7 + 6,0x18,0x2cb4278c,unaff_r9 - (0x7fffffff >= unaff_r5));
      func_0x0c4c85b0(unaff_r7 + 6);
      uVar6 = FUN_0c1d4b50();
      if (((int)((ulonglong)uVar6 >> 0x20) != 6) &&
         (iVar1 = FUN_0c1b5b34(*(undefined4 *)(unaff_r6 + 0x10),(int)uVar6,1), iVar1 != 0)) {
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
        if (0xd3 < iVar1) {
          piVar3 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar1 * 4);
LAB_0c1e7596:
          iVar1 = *piVar3;
          *piVar3 = iVar1 + -1;
          if (iVar1 + -1 < 1) {
            FUN_0c1b3ab0();
          }
        }
      }
    }
  }
  return 0xffffffff;
}


