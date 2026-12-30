// FUN_0c8c5c9c @ 0xc8c5c9c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8c5a90) */
/* WARNING: Removing unreachable block (ram,0x0c8c5d66) */
/* WARNING: Removing unreachable block (ram,0x0c8c5a96) */
/* WARNING: Removing unreachable block (ram,0x0c8c5aca) */
/* WARNING: Removing unreachable block (ram,0x0c8c5ad0) */
/* WARNING: Removing unreachable block (ram,0x0c8c5ad4) */
/* WARNING: Removing unreachable block (ram,0x0c8c5ad8) */
/* WARNING: Removing unreachable block (ram,0x0c8c5aa4) */
/* WARNING: Removing unreachable block (ram,0x0c8c5c7e) */
/* WARNING: Removing unreachable block (ram,0x0c8c5ab0) */
/* WARNING: Removing unreachable block (ram,0x0c8c5adc) */
/* WARNING: Removing unreachable block (ram,0x0c8c5ac6) */
/* WARNING: Removing unreachable block (ram,0x0c8c5aa2) */
/* WARNING: Removing unreachable block (ram,0x0c8c5d04) */
/* WARNING: Removing unreachable block (ram,0x0c8c5d0c) */

undefined4 FUN_0c8c5c9c(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int unaff_r4;
  int *unaff_r5;
  uint uVar5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint uVar6;
  uint uVar7;
  
  iVar2 = *(int *)(unaff_r4 + 0x50);
  *(undefined4 **)(unaff_r4 + 0x50) = param_1;
  if (iVar2 == 0) {
    *param_1 = 0;
    *(undefined4 *)(unaff_r4 + 0x54) = 2;
  }
  else {
    FUN_0c688864(iVar2,*(int *)(unaff_r4 + 0x54) << 2);
    *(undefined4 *)(unaff_r4 + 0x54) = 2;
    **(undefined4 **)(unaff_r4 + 0x50) = 0;
    param_1 = *(undefined4 **)(unaff_r4 + 0x50);
  }
  iVar2 = 4;
  while( true ) {
    *(undefined4 *)((int)param_1 + iVar2) = 0;
    iVar2 = iVar2 + 4;
    if (iVar2 == 8) break;
    param_1 = *(undefined4 **)(unaff_r4 + 0x50);
  }
  piVar3 = *(int **)(unaff_r4 + 0x58);
  if (piVar3 != (int *)0x0) {
    uVar7 = piVar3[1];
    *(int *)(*(int *)(unaff_r4 + 0x50) + (uVar7 & 1) * 4) = unaff_r4 + 0x58;
    uVar7 = uVar7 & 1;
    for (piVar4 = (int *)*piVar3; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      uVar5 = piVar4[1] & 1;
      if (uVar5 != uVar7) {
        if (*(int *)(*(int *)(unaff_r4 + 0x50) + uVar5 * 4) == 0) {
          *(int **)(*(int *)(unaff_r4 + 0x50) + uVar5 * 4) = piVar3;
        }
        else {
          *piVar3 = *piVar4;
          *piVar4 = **(undefined4 **)(*(int *)(unaff_r4 + 0x50) + uVar5 * 4);
          **(int **)(*(int *)(unaff_r4 + 0x50) + uVar5 * 4) = (int)piVar4;
          piVar4 = piVar3;
          uVar5 = uVar7;
        }
      }
      piVar3 = piVar4;
      uVar7 = uVar5;
    }
  }
  uVar6 = *(uint *)(unaff_r4 + 0x54);
  uVar5 = unaff_r5[1];
  iVar2 = *(int *)(unaff_r4 + 0x50);
  *(uint *)(unaff_r7 + 0xc) = uVar6 - 1;
  uVar7 = uVar6 & uVar6 - 1;
  if (uVar7 == 0) {
    uVar7 = 0;
    uVar5 = uVar5 & *(uint *)(unaff_r7 + 0xc);
    piVar3 = *(int **)(iVar2 + uVar5 * 4);
  }
  else {
    if (uVar6 <= uVar5) {
      uVar5 = uVar5 - uVar6 * (uVar5 / uVar6);
    }
    piVar3 = *(int **)(iVar2 + uVar5 * 4);
  }
  if (piVar3 == (int *)0x0) {
    iVar1 = *(int *)(unaff_r4 + 0x58);
    *(undefined4 *)(unaff_r4 + 0x58) = unaff_r5;
    *unaff_r5 = iVar1;
    *(undefined4 **)(iVar2 + uVar5 * 4) = (undefined4 *)(unaff_r4 + 0x58);
    if (*unaff_r5 != 0) {
      uVar5 = *(uint *)(*unaff_r5 + 4);
      if (uVar7 == 0) {
        uVar5 = uVar5 & *(uint *)(unaff_r7 + 0xc);
      }
      else if (uVar6 <= uVar5) {
        uVar5 = uVar5 - uVar6 * (uVar5 / uVar6);
      }
      *(int **)(*(int *)(unaff_r4 + 0x50) + uVar5 * 4) = unaff_r5;
    }
  }
  else {
    *unaff_r5 = *piVar3;
    *piVar3 = (int)unaff_r5;
  }
  *(int *)(unaff_r4 + 0x5c) = *(int *)(unaff_r4 + 0x5c) + 1;
  if (unaff_r9 == 0x40 && unaff_r8 == 0) {
    func_0x0ca00540(*(undefined4 *)(unaff_r4 + 0x14),0x8000);
  }
  return 0;
}


