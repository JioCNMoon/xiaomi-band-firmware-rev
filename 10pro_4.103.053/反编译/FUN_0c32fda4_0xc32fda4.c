// FUN_0c32fda4 @ 0xc32fda4  (thumb)

undefined4 FUN_0c32fda4(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint *puVar9;
  int *unaff_r4;
  int unaff_r6;
  int iVar10;
  
  piVar4 = (int *)(unaff_r4[6] + param_4 * 4);
  iVar6 = *(int *)(unaff_r4[6] + param_4 * 4);
  if (iVar6 != 0) {
    *(int *)(iVar6 + 0x54) = unaff_r6;
    piVar4 = (int *)(unaff_r4[6] + param_1);
  }
  *piVar4 = unaff_r6;
  if (unaff_r4[8] == 0) {
    unaff_r4[7] = unaff_r6;
    unaff_r4[8] = unaff_r6;
  }
  else {
    iVar6 = unaff_r4[7];
    if (iVar6 != 0) {
      *(int *)(unaff_r6 + 0x48) = iVar6;
      *(int *)(iVar6 + 0x4c) = unaff_r6;
    }
    unaff_r4[7] = unaff_r6;
  }
  iVar6 = unaff_r4[10];
  uVar7 = unaff_r4[9] + 1;
  unaff_r4[9] = uVar7;
  if (((uint)(iVar6 * 3) <= uVar7) && (uVar7 < 100000)) {
    iVar10 = iVar6 * 8;
    puVar1 = (undefined1 *)FUN_0c32e510(*unaff_r4 + 4,iVar10);
    if (puVar1 != (undefined1 *)0x0) {
      puVar8 = puVar1 + iVar10;
      if ((((puVar1 < puVar8) && (*puVar1 = 0, puVar1 + 1 < puVar8)) &&
          (puVar1[1] = 0, puVar1 + 2 < puVar8)) && (puVar1[2] = 0, puVar1 + 3 < puVar8)) {
        puVar2 = puVar1 + iVar10 + -4;
        puVar8 = puVar1;
        do {
          puVar8[3] = 0;
          if (((puVar2 == puVar8) || (puVar8[4] = 0, puVar8 == puVar2)) ||
             (puVar8[5] = 0, puVar2 == puVar8)) break;
          puVar8[6] = 0;
          puVar8 = puVar8 + 4;
        } while (puVar8 != puVar1 + iVar10);
      }
      puVar9 = (uint *)unaff_r4[7];
      if (unaff_r4[9] != 0) {
        uVar7 = 0;
        do {
          puVar9[0x14] = 0;
          puVar9[0x15] = 0;
          uVar5 = iVar6 * 2 - 1U & *puVar9;
          uVar3 = *(uint *)(puVar1 + uVar5 * 4);
          puVar9[0x14] = uVar3;
          if (uVar3 != 0) {
            *(uint **)(uVar3 + 0x54) = puVar9;
          }
          *(uint **)(puVar1 + uVar5 * 4) = puVar9;
          uVar7 = uVar7 + 1;
          puVar9 = (uint *)puVar9[0x12];
        } while (uVar7 < (uint)unaff_r4[9]);
      }
      FUN_0c32fbc0(*unaff_r4 + 4,unaff_r4[6]);
      unaff_r4[6] = (int)puVar1;
      unaff_r4[10] = iVar6 * 2;
    }
  }
  return 0;
}


