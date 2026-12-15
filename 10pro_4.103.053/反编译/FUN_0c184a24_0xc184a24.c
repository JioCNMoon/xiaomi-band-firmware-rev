// FUN_0c184a24 @ 0xc184a24  (thumb)

void FUN_0c184a24(int param_1,int param_2,uint param_3,int *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  
  if (*param_4 == 0) {
    return;
  }
  uVar5 = *(uint *)(param_1 + 0xb8);
  if (*(int *)(param_2 + 0xc) == 0) {
    iVar1 = FUN_0c17a358(*param_4);
    *param_4 = iVar1;
    if (iVar1 == 0) {
      return;
    }
    if (param_3 <= uVar5) {
      return;
    }
    if (param_3 <= uVar5 - 1) {
      return;
    }
    *(undefined4 *)(iVar1 + (uVar5 - 1) * 4) = 0x7fffffff;
    do {
      *(undefined4 *)(*param_4 + uVar5 * 4) = 0x7fffffff;
      uVar5 = uVar5 + 1;
    } while (param_3 != uVar5);
    return;
  }
  iVar1 = FUN_0c17a2c4(param_3 << 2);
  if (iVar1 == 0) {
    return;
  }
  if (param_3 < uVar5) {
    uVar3 = 0;
    puVar2 = (undefined4 *)(iVar1 + -4);
    do {
      uVar6 = uVar3 + *(int *)(param_2 + 0xc);
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 1;
      *puVar2 = *(undefined4 *)(*param_4 + (uVar6 - uVar5 * (uVar6 / uVar5)) * 4);
    } while (param_3 != uVar3);
    FUN_0c17a334(*param_4);
    *param_4 = iVar1;
    return;
  }
  if (uVar5 != 0) {
    uVar3 = 0;
    puVar2 = (undefined4 *)(iVar1 + -4);
    do {
      uVar6 = uVar3 + *(int *)(param_2 + 0xc);
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 1;
      *puVar2 = *(undefined4 *)(*param_4 + (uVar6 - uVar5 * (uVar6 / uVar5)) * 4);
    } while (uVar5 != uVar3);
    if (param_3 <= uVar5) goto LAB_0c184abc;
  }
  uVar3 = param_3 - uVar5;
  if (param_3 < uVar5 + 1) {
    uVar3 = 1;
  }
  if ((param_3 - uVar5 != 1) && (uVar5 + 1 <= param_3)) {
    puVar4 = (undefined4 *)(iVar1 + uVar5 * 4);
    puVar2 = puVar4 + (uVar3 & 0xfffffffe);
    do {
      *puVar4 = 0x7fffffff;
      puVar4[1] = 0x7fffffff;
      puVar4 = puVar4 + 2;
    } while (puVar4 != puVar2);
    if (-1 < (int)(uVar3 << 0x1f)) goto LAB_0c184abc;
    uVar5 = uVar5 + (uVar3 & 0xfffffffe);
  }
  *(undefined4 *)(iVar1 + uVar5 * 4) = 0x7fffffff;
LAB_0c184abc:
  FUN_0c17a334(*param_4);
  *param_4 = iVar1;
  return;
}


