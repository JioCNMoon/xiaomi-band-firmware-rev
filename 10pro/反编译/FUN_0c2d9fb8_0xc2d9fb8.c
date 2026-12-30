// FUN_0c2d9fb8 @ 0xc2d9fb8  (thumb)

void FUN_0c2d9fb8(undefined1 *param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r8;
  int *unaff_r9;
  
  if ((*unaff_r9 != 0) && (unaff_r9[6] != 0)) {
    (**(code **)(*unaff_r9 + 0x18))();
  }
  if (param_1 == (undefined1 *)0x0) {
    return;
  }
  puVar5 = param_1 + unaff_r8;
  if ((((param_1 < puVar5) && (*param_1 = 0, param_1 + 1 < puVar5)) &&
      (param_1[1] = 0, param_1 + 2 < puVar5)) && (param_1[2] = 0, param_1 + 3 < puVar5)) {
    puVar1 = param_1 + unaff_r8 + -4;
    puVar5 = param_1;
    do {
      puVar5[3] = 0;
      if (((puVar5 == puVar1) || (puVar5[4] = 0, puVar5 == puVar1)) ||
         (puVar5[5] = 0, puVar5 == puVar1)) break;
      puVar5[6] = 0;
      puVar5 = puVar5 + 4;
    } while (param_1 + unaff_r8 != puVar5);
  }
  iVar6 = unaff_r4[0x74];
  if (unaff_r4[0x7a] != 0) {
    uVar2 = 0;
    do {
      while( true ) {
        *(undefined4 *)(iVar6 + 0x2c) = 0;
        *(undefined4 *)(iVar6 + 0x30) = 0;
        uVar4 = unaff_r5 - 1U & *(uint *)(iVar6 + 8);
        iVar3 = *(int *)(param_1 + uVar4 * 4);
        *(int *)(iVar6 + 0x2c) = iVar3;
        if (iVar3 == 0) break;
        *(int *)(iVar3 + 0x30) = iVar6;
        *(int *)(param_1 + uVar4 * 4) = iVar6;
        uVar2 = uVar2 + 1;
        iVar6 = *(int *)(iVar6 + 0x1c);
        if ((uint)unaff_r4[0x7a] <= uVar2) goto FUN_0c2da054;
      }
      *(int *)(param_1 + uVar4 * 4) = iVar6;
      uVar2 = uVar2 + 1;
      iVar6 = *(int *)(iVar6 + 0x1c);
    } while (uVar2 < (uint)unaff_r4[0x7a]);
  }
FUN_0c2da054:
  FUN_0c2d1f94(*unaff_r4,unaff_r4[0x78]);
  unaff_r4[0x78] = param_1;
  unaff_r4[0x79] = unaff_r5;
  return;
}


