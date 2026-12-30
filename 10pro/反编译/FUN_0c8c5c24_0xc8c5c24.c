// FUN_0c8c5c24 @ 0xc8c5c24  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8c5b5c) */
/* WARNING: Removing unreachable block (ram,0x0c8c5b62) */
/* WARNING: Removing unreachable block (ram,0x0c8c5b6e) */

undefined4 FUN_0c8c5c24(void)

{
  undefined3 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 extraout_var;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int unaff_r4;
  int *unaff_r5;
  undefined4 uVar9;
  uint uVar10;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  float fVar11;
  uint uVar12;
  undefined8 uVar13;
  
  if (unaff_r10 < 3) goto LAB_0c8c5b02;
  fVar11 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0x5c) / *(float *)(unaff_r4 + 0x60),0x20,1,
                             0);
  uVar12 = (uint)(0.0 < fVar11) * (int)fVar11;
  if ((unaff_r10 < 3) || ((unaff_r10 - 1 & unaff_r10) != 0)) {
    uVar12 = FUN_0c14b6ec();
    if (uVar12 < 3) goto LAB_0c8c5c7a;
LAB_0c8c5d78:
    if (uVar12 < unaff_r10) goto LAB_0c8c5d7e;
  }
  else {
    if (uVar12 < 2) {
      if (uVar12 < 3) goto LAB_0c8c5c7a;
      uVar12 = 1;
    }
    else {
      uVar12 = 1 << (0x20U - LZCOUNT(uVar12 - 1) & 0xff);
      if (2 < uVar12) goto LAB_0c8c5d78;
LAB_0c8c5c7a:
      uVar12 = 2;
LAB_0c8c5d7e:
      if (0x3fffffff < uVar12) {
        uVar13 = heapcheck();
        FUN_0c9704d8((int)((ulonglong)uVar13 >> 0x20));
        uVar9 = *(undefined4 *)((int)uVar13 + 0x14);
        uVar1 = FUN_0c971878();
        func_0x0ca007b0(uVar9,uVar1,0);
        uVar9 = func_0x0ca00908(*(undefined4 *)((int)uVar13 + 0x14),extraout_var,0);
        return uVar9;
      }
    }
    puVar3 = (undefined4 *)FUN_0c689664(uVar12 * 4);
    iVar4 = *(int *)(unaff_r4 + 0x50);
    *(undefined4 **)(unaff_r4 + 0x50) = puVar3;
    if (iVar4 == 0) {
      *(uint *)(unaff_r4 + 0x54) = uVar12;
    }
    else {
      FUN_0c688864(iVar4,*(int *)(unaff_r4 + 0x54) << 2);
      puVar3 = *(undefined4 **)(unaff_r4 + 0x50);
      *(uint *)(unaff_r4 + 0x54) = uVar12;
    }
    uVar5 = 0;
    *puVar3 = 0;
    if (uVar12 == 1) {
      piVar6 = *(int **)(unaff_r4 + 0x58);
      if (piVar6 != (int *)0x0) {
        uVar10 = piVar6[1];
LAB_0c8c5e64:
        *(int *)(*(int *)(unaff_r4 + 0x50) + (uVar10 & uVar5) * 4) = unaff_r4 + 0x58;
        uVar12 = uVar10 & uVar5;
        piVar7 = (int *)*piVar6;
        while (piVar8 = piVar7, piVar8 != (int *)0x0) {
          uVar10 = piVar8[1] & uVar5;
          if (uVar12 != uVar10) {
            if (*(int *)(*(int *)(unaff_r4 + 0x50) + uVar10 * 4) == 0) {
              *(int **)(*(int *)(unaff_r4 + 0x50) + uVar10 * 4) = piVar6;
            }
            else {
              *piVar6 = *piVar8;
              *piVar8 = **(undefined4 **)(*(int *)(unaff_r4 + 0x50) + uVar10 * 4);
              **(int **)(*(int *)(unaff_r4 + 0x50) + uVar10 * 4) = (int)piVar8;
              piVar8 = piVar6;
              uVar10 = uVar12;
            }
          }
          uVar12 = uVar10;
          piVar6 = piVar8;
          piVar7 = (int *)*piVar8;
        }
      }
    }
    else {
      iVar4 = 4;
      do {
        *(undefined4 *)(*(int *)(unaff_r4 + 0x50) + iVar4) = 0;
        iVar4 = iVar4 + 4;
      } while (uVar12 * 4 != iVar4);
      piVar6 = *(int **)(unaff_r4 + 0x58);
      if (piVar6 != (int *)0x0) {
        uVar5 = uVar12 - 1;
        uVar10 = piVar6[1];
        if ((uVar12 & uVar5) == 0) goto LAB_0c8c5e64;
        if (uVar12 <= uVar10) {
          uVar10 = uVar10 - uVar12 * (uVar10 / uVar12);
        }
        *(int *)(*(int *)(unaff_r4 + 0x50) + uVar10 * 4) = unaff_r4 + 0x58;
        for (piVar7 = (int *)*piVar6; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
          uVar5 = piVar7[1];
          if (uVar12 <= uVar5) {
            uVar5 = uVar5 - uVar12 * (uVar5 / uVar12);
          }
          if (uVar5 != uVar10) {
            if (*(int *)(*(int *)(unaff_r4 + 0x50) + uVar5 * 4) == 0) {
              *(int **)(*(int *)(unaff_r4 + 0x50) + uVar5 * 4) = piVar6;
            }
            else {
              *piVar6 = *piVar7;
              *piVar7 = **(int **)(*(int *)(unaff_r4 + 0x50) + uVar5 * 4);
              **(undefined4 **)(*(int *)(unaff_r4 + 0x50) + uVar5 * 4) = piVar7;
              piVar7 = piVar6;
              uVar5 = uVar10;
            }
          }
          piVar6 = piVar7;
          uVar10 = uVar5;
        }
      }
    }
  }
  unaff_r10 = *(uint *)(unaff_r4 + 0x54);
LAB_0c8c5b02:
  uVar5 = unaff_r5[1];
  iVar4 = *(int *)(unaff_r4 + 0x50);
  *(uint *)(unaff_r7 + 0xc) = unaff_r10 - 1;
  uVar12 = unaff_r10 & unaff_r10 - 1;
  if (uVar12 == 0) {
    uVar12 = 0;
    uVar5 = uVar5 & *(uint *)(unaff_r7 + 0xc);
    piVar6 = *(int **)(iVar4 + uVar5 * 4);
  }
  else {
    if (unaff_r10 <= uVar5) {
      uVar5 = uVar5 - unaff_r10 * (uVar5 / unaff_r10);
    }
    piVar6 = *(int **)(iVar4 + uVar5 * 4);
  }
  if (piVar6 == (int *)0x0) {
    iVar2 = *(int *)(unaff_r4 + 0x58);
    *(undefined4 *)(unaff_r4 + 0x58) = unaff_r5;
    *unaff_r5 = iVar2;
    *(undefined4 **)(iVar4 + uVar5 * 4) = (undefined4 *)(unaff_r4 + 0x58);
    if (*unaff_r5 != 0) {
      uVar5 = *(uint *)(*unaff_r5 + 4);
      if (uVar12 == 0) {
        uVar5 = uVar5 & *(uint *)(unaff_r7 + 0xc);
      }
      else if (unaff_r10 <= uVar5) {
        uVar5 = uVar5 - unaff_r10 * (uVar5 / unaff_r10);
      }
      *(int **)(*(int *)(unaff_r4 + 0x50) + uVar5 * 4) = unaff_r5;
    }
  }
  else {
    *unaff_r5 = *piVar6;
    *piVar6 = (int)unaff_r5;
  }
  *(int *)(unaff_r4 + 0x5c) = *(int *)(unaff_r4 + 0x5c) + 1;
  if (unaff_r9 == 0x40 && unaff_r8 == 0) {
    func_0x0ca00540(*(undefined4 *)(unaff_r4 + 0x14),0x8000);
  }
  return 0;
}


