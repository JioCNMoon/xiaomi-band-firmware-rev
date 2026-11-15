/* trackColor @ 0xc8c5ebc */

undefined4 trackColor(undefined4 param_1,uint param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int unaff_r4;
  int *unaff_r5;
  uint uVar6;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint uVar7;
  
  *(undefined4 *)(param_4 + unaff_r6 * 4) = param_1;
  piVar5 = (int *)*param_3;
  while (piVar4 = piVar5, piVar4 != (int *)0x0) {
    uVar3 = piVar4[1] & param_2;
    if (unaff_r6 != uVar3) {
      if (*(int *)(*(int *)(unaff_r4 + 0x50) + uVar3 * 4) == 0) {
        *(int **)(*(int *)(unaff_r4 + 0x50) + uVar3 * 4) = param_3;
      }
      else {
        *param_3 = *piVar4;
        *piVar4 = **(undefined4 **)(*(int *)(unaff_r4 + 0x50) + uVar3 * 4);
        **(int **)(*(int *)(unaff_r4 + 0x50) + uVar3 * 4) = (int)piVar4;
        piVar4 = param_3;
        uVar3 = unaff_r6;
      }
    }
    unaff_r6 = uVar3;
    param_3 = piVar4;
    piVar5 = (int *)*piVar4;
  }
  uVar7 = *(uint *)(unaff_r4 + 0x54);
  uVar6 = unaff_r5[1];
  iVar2 = *(int *)(unaff_r4 + 0x50);
  *(uint *)(unaff_r7 + 0xc) = uVar7 - 1;
  uVar3 = uVar7 & uVar7 - 1;
  if (uVar3 == 0) {
    uVar3 = 0;
    uVar6 = uVar6 & *(uint *)(unaff_r7 + 0xc);
    piVar5 = *(int **)(iVar2 + uVar6 * 4);
  }
  else {
    if (uVar7 <= uVar6) {
      uVar6 = uVar6 - uVar7 * (uVar6 / uVar7);
    }
    piVar5 = *(int **)(iVar2 + uVar6 * 4);
  }
  if (piVar5 == (int *)0x0) {
    iVar1 = *(int *)(unaff_r4 + 0x58);
    *(undefined4 *)(unaff_r4 + 0x58) = unaff_r5;
    *unaff_r5 = iVar1;
    *(undefined4 **)(iVar2 + uVar6 * 4) = (undefined4 *)(unaff_r4 + 0x58);
    if (*unaff_r5 != 0) {
      uVar6 = *(uint *)(*unaff_r5 + 4);
      if (uVar3 == 0) {
        uVar6 = uVar6 & *(uint *)(unaff_r7 + 0xc);
      }
      else if (uVar7 <= uVar6) {
        uVar6 = uVar6 - uVar7 * (uVar6 / uVar7);
      }
      *(int **)(*(int *)(unaff_r4 + 0x50) + uVar6 * 4) = unaff_r5;
    }
  }
  else {
    *unaff_r5 = *piVar5;
    *piVar5 = (int)unaff_r5;
  }
  *(int *)(unaff_r4 + 0x5c) = *(int *)(unaff_r4 + 0x5c) + 1;
  if (unaff_r9 == 0x40 && unaff_r8 == 0) {
    func_0x0ca00594(*(undefined4 *)(unaff_r4 + 0x14),0x8000);
  }
  return 0;
}

