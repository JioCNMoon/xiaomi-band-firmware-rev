// FUN_0c32fc60 @ 0xc32fc60  (thumb)

void FUN_0c32fc60(undefined4 *param_1,int param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  
  uVar6 = param_1[0x79] - 1 & *(uint *)(param_2 + 8);
  *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(param_1[0x78] + uVar6 * 4);
  piVar4 = (int *)(param_1[0x78] + uVar6 * 4);
  iVar7 = *(int *)(param_1[0x78] + uVar6 * 4);
  if (iVar7 != 0) {
    *(int *)(iVar7 + 0x30) = param_2;
    piVar4 = (int *)(param_1[0x78] + uVar6 * 4);
  }
  *piVar4 = param_2;
  iVar7 = param_1[0x74];
  if (iVar7 != 0) {
    *(int *)(param_2 + 0x1c) = iVar7;
    *(int *)(iVar7 + 0x20) = param_2;
  }
  iVar7 = param_1[0x79];
  uVar6 = param_1[0x7a] + 1;
  param_1[0x74] = param_2;
  param_1[0x7a] = uVar6;
  if (((uint)(iVar7 << 2) <= uVar6) && (uVar6 < 100000)) {
    iVar9 = iVar7 * 8;
    puVar1 = (undefined1 *)FUN_0c32e510(*param_1,iVar9);
    if (puVar1 != (undefined1 *)0x0) {
      puVar8 = puVar1 + iVar9;
      if ((((puVar1 < puVar8) && (*puVar1 = 0, puVar1 + 1 < puVar8)) &&
          (puVar1[1] = 0, puVar1 + 2 < puVar8)) && (puVar1[2] = 0, puVar1 + 3 < puVar8)) {
        puVar2 = puVar1 + iVar9 + -4;
        puVar8 = puVar1;
        do {
          puVar8[3] = 0;
          if (((puVar8 == puVar2) || (puVar8[4] = 0, puVar8 == puVar2)) ||
             (puVar8[5] = 0, puVar8 == puVar2)) break;
          puVar8[6] = 0;
          puVar8 = puVar8 + 4;
        } while (puVar1 + iVar9 != puVar8);
      }
      iVar9 = param_1[0x74];
      if (param_1[0x7a] != 0) {
        uVar6 = 0;
        do {
          while( true ) {
            *(undefined4 *)(iVar9 + 0x2c) = 0;
            *(undefined4 *)(iVar9 + 0x30) = 0;
            uVar5 = iVar7 * 2 - 1U & *(uint *)(iVar9 + 8);
            iVar3 = *(int *)(puVar1 + uVar5 * 4);
            *(int *)(iVar9 + 0x2c) = iVar3;
            if (iVar3 == 0) break;
            *(int *)(iVar3 + 0x30) = iVar9;
            *(int *)(puVar1 + uVar5 * 4) = iVar9;
            uVar6 = uVar6 + 1;
            iVar9 = *(int *)(iVar9 + 0x1c);
            if ((uint)param_1[0x7a] <= uVar6) goto LAB_0c32fd58;
          }
          *(int *)(puVar1 + uVar5 * 4) = iVar9;
          uVar6 = uVar6 + 1;
          iVar9 = *(int *)(iVar9 + 0x1c);
        } while (uVar6 < (uint)param_1[0x7a]);
      }
LAB_0c32fd58:
      FUN_0c32fbc0(*param_1,param_1[0x78]);
      param_1[0x78] = puVar1;
      param_1[0x79] = iVar7 * 2;
      return;
    }
  }
  return;
}


