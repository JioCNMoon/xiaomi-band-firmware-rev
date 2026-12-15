// FUN_0c32f824 @ 0xc32f824  (thumb)

undefined4 FUN_0c32f824(undefined4 *param_1,int *param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  
  puVar3 = (undefined1 *)*param_2;
  if ((param_1[0x6c] == 0) &&
     (uVar8 = param_2[2],
     (uint)param_2[3] <= (uint)param_1[9] &&
     (uint)((uint)param_1[8] <= uVar8) <= (uint)(param_2[3] - param_1[9]))) {
    if ((-1 < (int)(param_1[0x52] << 0x17)) || (iVar5 = param_1[0xe], iVar5 == 0)) {
      uVar2 = (**(code **)(*(int *)param_1[6] + 8))();
      return uVar2;
    }
    uVar7 = param_2[5];
    if ((puVar3 != (undefined1 *)0x0) && (-1 < (int)(uVar7 << 0x17))) {
      FUN_0c32f690(*param_1);
      uVar8 = param_2[2];
      uVar7 = param_2[5];
    }
    iVar4 = param_1[0x6f];
    param_2[5] = uVar7 | 0x100;
    *param_2 = uVar8 * iVar4 + iVar5;
  }
  else {
    iVar5 = param_1[0x6f];
    puVar6 = puVar3 + iVar5;
    if ((puVar3 < puVar6) &&
       (((*puVar3 = 0, puVar3 + 1 < puVar6 && (puVar3[1] = 0, puVar3 + 2 < puVar6)) &&
        (puVar3[2] = 0, puVar3 + 3 < puVar6)))) {
      puVar1 = puVar3 + (iVar5 - 1U & 0xfffffffc);
      puVar10 = puVar3 + ((uint)(puVar6 + (-4 - (int)puVar3)) & 0xfffffffc) + 4;
      puVar9 = puVar3 + ((uint)(puVar6 + (-3 - (int)puVar3)) & 0xfffffffc);
      puVar6 = puVar3 + ((uint)(puVar6 + (-2 - (int)puVar3)) & 0xfffffffc);
      do {
        puVar3[3] = 0;
        if (puVar1 == puVar3) {
          return 0;
        }
        puVar3[4] = 0;
        if (puVar3 == puVar6) {
          return 0;
        }
        puVar3[5] = 0;
        if (puVar3 == puVar9) {
          return 0;
        }
        puVar3[6] = 0;
        puVar3 = puVar3 + 4;
      } while (puVar3 != puVar10);
    }
  }
  return 0;
}


