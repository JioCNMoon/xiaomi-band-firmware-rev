// FUN_0c1f7924 @ 0xc1f7924  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1f7c52) */
/* WARNING: Removing unreachable block (ram,0x0c1f7c58) */
/* WARNING: Removing unreachable block (ram,0x0c1f7c6e) */
/* WARNING: Removing unreachable block (ram,0x0c1f7c78) */
/* WARNING: Removing unreachable block (ram,0x0c1f7c88) */
/* WARNING: Removing unreachable block (ram,0x0c1f7c64) */
/* WARNING: Removing unreachable block (ram,0x0c1f79e4) */

undefined4 FUN_0c1f7924(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int unaff_r4;
  uint unaff_r5;
  uint uVar7;
  uint uVar8;
  int unaff_r7;
  int *unaff_r8;
  uint uVar9;
  undefined4 unaff_r10;
  undefined8 uVar10;
  ulonglong uVar11;
  
  iVar2 = FUN_0c1c7b34();
  if (iVar2 == 0) {
    uVar7 = *(uint *)(unaff_r7 + 0x18);
    if (uVar7 != 0) {
      *(undefined4 *)(unaff_r7 + 8) = unaff_r10;
      *(uint *)(unaff_r7 + 0xc) = unaff_r5;
      uVar9 = 0;
      do {
        if ((int)uVar9 < 0) {
          FUN_0c12a8bc(unaff_r7 + 0x20,0xb,0x2cb76660,uVar9);
          func_0x0c4c85b0(unaff_r7 + 0x20);
          uVar10 = FUN_0c1d4b50();
          if (((int)((ulonglong)uVar10 >> 0x20) == 6) ||
             (uVar8 = FUN_0c1b5b34(*(undefined4 *)(unaff_r4 + 0x10),(int)uVar10,1), uVar8 == 0))
          goto LAB_0c1f79ee;
        }
        else {
          uVar8 = uVar9 | 0x80000000;
        }
        uVar11 = FUN_0c1f7838();
        iVar2 = (int)(uVar11 >> 0x20);
        if (iVar2 == 6) {
          if (0xd3 < (int)uVar8) {
            FUN_0c1b64b4(*(undefined4 *)(unaff_r4 + 0x10),uVar8);
          }
          goto LAB_0c1f79ee;
        }
        if (iVar2 == 3) {
          uVar11 = FUN_0c1e452c();
          iVar2 = (int)(uVar11 >> 0x20);
          if (iVar2 == 6) {
            if (0xd3 < (int)uVar8) {
              FUN_0c1b64b4(*(undefined4 *)(unaff_r4 + 0x10),uVar8);
            }
            goto LAB_0c1f79ee;
          }
          *(int *)(unaff_r7 + 0x10) = (int)uVar11;
          uVar10 = FUN_0c1dee08();
          iVar3 = (int)uVar10;
          if (0xfffffff4ffffffff < uVar11) {
            piVar5 = *(int **)(unaff_r7 + 0x10);
            iVar6 = *piVar5;
            *piVar5 = iVar6 + -1;
            if (iVar6 + -1 < 1) {
              FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),(int)((ulonglong)uVar10 >> 0x20),piVar5,
                           iVar2);
            }
          }
          if (iVar3 != 0) goto LAB_0c1f79ae;
          if (0xd3 < (int)uVar8) {
            FUN_0c1b64b4(*(undefined4 *)(unaff_r4 + 0x10),uVar8);
          }
        }
        else {
          *(int *)(unaff_r7 + 0x10) = (int)uVar11;
          iVar3 = FUN_0c1c86a8();
          if (0xfffffff4ffffffff < uVar11) {
            piVar5 = *(int **)(unaff_r7 + 0x10);
            iVar6 = *piVar5;
            *piVar5 = iVar6 + -1;
            if (iVar6 + -1 < 1) {
              FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),piVar5,piVar5,iVar2);
            }
          }
LAB_0c1f79ae:
          if (0xd3 < (int)uVar8) {
            FUN_0c1b64b4(*(undefined4 *)(unaff_r4 + 0x10),uVar8);
          }
          if (iVar3 < 0) goto LAB_0c1f79ee;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 != uVar7);
      unaff_r5 = *(uint *)(unaff_r7 + 0xc);
    }
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    uVar11 = sItJ();
    iVar2 = (int)(uVar11 >> 0x20);
    piVar5 = (int *)uVar11;
    if (iVar2 != 6) {
      *(ulonglong *)(unaff_r7 + 0x20) = uVar11;
      *(int **)(unaff_r7 + 0x28) = unaff_r8;
      *(uint *)(unaff_r7 + 0x2c) = unaff_r5;
      uVar10 = FUN_0c1bf0a8();
      uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
      if ((0xfffffff4ffffffff < uVar11) && (iVar3 = *piVar5, *piVar5 = iVar3 + -1, iVar3 + -1 < 1))
      {
        uVar1 = *(undefined4 *)(unaff_r4 + 0x10);
        *(undefined4 *)(unaff_r7 + 0x14) = uVar4;
        FUN_0c1b81e0(uVar1,uVar4,piVar5,iVar2);
        uVar4 = *(undefined4 *)(unaff_r7 + 0x14);
      }
      if ((0xfffffff4 < unaff_r5) && (iVar2 = *unaff_r8, *unaff_r8 = iVar2 + -1, iVar2 + -1 < 1)) {
        uVar1 = *(undefined4 *)(unaff_r4 + 0x10);
        *(undefined4 *)(unaff_r7 + 0x14) = uVar4;
        FUN_0c1b81e0(uVar1);
      }
      return (int)uVar10;
    }
    if (unaff_r5 < 0xfffffff5) {
      return 0;
    }
  }
LAB_0c1f79ee:
  iVar2 = *unaff_r8;
  *unaff_r8 = iVar2 + -1;
  if (iVar2 + -1 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
  }
  return 0;
}


