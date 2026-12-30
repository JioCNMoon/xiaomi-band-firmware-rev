// FUN_0c2ae748 @ 0xc2ae748  (thumb)

void FUN_0c2ae748(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *unaff_r5;
  int iVar5;
  undefined4 unaff_r6;
  int unaff_r7;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  
  *(undefined4 *)(*unaff_r5 + 0x14) = 0x2f;
  (**(code **)*unaff_r5)();
  iVar4 = unaff_r5[0x4f];
  iVar8 = unaff_r5[0x6a];
  iVar1 = (**(code **)unaff_r5[1])();
  *(int *)(iVar8 + 0x38) = iVar1;
  *(int *)(iVar8 + 0x3c) = iVar1 + unaff_r5[9] * 4;
  iVar1 = unaff_r5[0x36];
  if (0 < unaff_r5[9]) {
    iVar6 = 0;
    *(undefined4 *)(unaff_r7 + 4) = unaff_r6;
    do {
      iVar5 = (*(int *)(iVar1 + 0x24) * *(int *)(iVar1 + 0xc)) / unaff_r5[0x4f];
      iVar2 = (**(code **)unaff_r5[1])();
      iVar2 = iVar2 + iVar5 * 4;
      *(int *)(*(int *)(iVar8 + 0x38) + iVar6 * 4) = iVar2;
      *(int *)(*(int *)(iVar8 + 0x3c) + iVar6 * 4) = iVar2 + (iVar4 + 4) * iVar5 * 4;
      iVar6 = iVar6 + 1;
      iVar1 = iVar1 + 0x54;
    } while (iVar6 < unaff_r5[9]);
    if (0 < unaff_r5[9]) {
      puVar7 = (undefined4 *)(*(int *)(unaff_r7 + 4) + 4);
      iVar1 = 0;
      do {
        uVar3 = (**(code **)(unaff_r5[1] + 8))();
        puVar7 = puVar7 + 1;
        *puVar7 = uVar3;
        iVar1 = iVar1 + 1;
      } while (iVar1 < unaff_r5[9]);
    }
  }
  return;
}


