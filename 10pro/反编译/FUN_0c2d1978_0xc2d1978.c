// FUN_0c2d1978 @ 0xc2d1978  (thumb)

undefined4 FUN_0c2d1978(int param_1,int *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  
  uVar4 = *(uint *)(param_1 + 0x1bc);
  if (*(int *)(param_1 + 0x1b0) == 0) {
    uVar6 = param_2[2];
    uVar8 = param_2[3];
    if (uVar8 <= *(uint *)(param_1 + 0x24) &&
        (uint)(*(uint *)(param_1 + 0x20) <= uVar6) <= uVar8 - *(uint *)(param_1 + 0x24)) {
      if ((*(int *)(param_1 + 0x148) << 0x17 < 0) && (*(int *)(param_1 + 0x38) != 0)) {
        *param_2 = uVar4 * uVar6 + *(int *)(param_1 + 0x38);
        return 0;
      }
      uVar3 = (**(code **)(**(int **)(param_1 + 0x18) + 8))
                        (*(int **)(param_1 + 0x18),*param_2,uVar4,(int)uVar4 >> 0x1f,
                         (int)((ulonglong)uVar6 * (ulonglong)uVar4),
                         uVar4 * uVar8 + uVar6 * ((int)uVar4 >> 0x1f) +
                         (int)((ulonglong)uVar6 * (ulonglong)uVar4 >> 0x20));
      return uVar3;
    }
  }
  puVar5 = (undefined1 *)*param_2;
  puVar1 = puVar5 + uVar4;
  if ((((puVar5 < puVar1) && (*puVar5 = 0, puVar5 + 1 < puVar1)) &&
      (puVar5[1] = 0, puVar5 + 2 < puVar1)) && (puVar5[2] = 0, puVar5 + 3 < puVar1)) {
    puVar7 = puVar5 + ((uint)(puVar1 + (-4 - (int)puVar5)) & 0xfffffffc) + 4;
    puVar9 = puVar5 + (uVar4 - 1 & 0xfffffffc);
    puVar2 = puVar5 + ((uint)(puVar1 + (-3 - (int)puVar5)) & 0xfffffffc);
    puVar1 = puVar5 + ((uint)(puVar1 + (-2 - (int)puVar5)) & 0xfffffffc);
    do {
      puVar5[3] = 0;
      if (puVar5 == puVar9) {
        return 0;
      }
      puVar5[4] = 0;
      if (puVar5 == puVar1) {
        return 0;
      }
      puVar5[5] = 0;
      if (puVar5 == puVar2) {
        return 0;
      }
      puVar5[6] = 0;
      puVar5 = puVar5 + 4;
    } while (puVar5 != puVar7);
  }
  return 0;
}


