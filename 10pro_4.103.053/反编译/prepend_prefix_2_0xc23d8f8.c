// prepend_prefix_2 @ 0xc23d8f8  (thumb)

/* WARNING: Type propagation algorithm not settling */

void prepend_prefix_2(int param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
                     uint param_6,int param_7,uint *param_8,int param_9)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  uint auStack_48 [6];
  uint auStack_30 [3];
  
  puVar8 = (undefined4 *)param_3[8];
  iVar11 = puVar8[4];
  uVar9 = iVar11 + param_7;
  if (auStack_30 + uVar9 * -2 + 2 < *(uint **)(*(int *)(param_1 + 0x10) + 0x78)) {
    FUN_0c22c384(param_1,0x2cbbcd90);
    return;
  }
  puVar1 = auStack_30 + uVar9 * -2 + 2;
  if (0 < iVar11) {
    iVar3 = 0;
    puVar10 = puVar8 + 4;
    puVar2 = auStack_30 + uVar9 * -2;
    do {
      *(undefined8 *)(puVar2 + 2) = *(undefined8 *)(puVar10 + 2);
      iVar11 = puVar8[4];
      iVar3 = iVar3 + 1;
      puVar10 = puVar10 + 2;
      puVar2 = puVar2 + 2;
    } while (iVar3 < iVar11);
  }
  if (0 < param_7) {
    uVar4 = param_8[1];
    puVar1[iVar11 * 2] = *param_8;
    (puVar1 + iVar11 * 2)[1] = uVar4;
    if (param_7 != 1) {
      iVar11 = 1;
      do {
        puVar2 = param_8 + 2;
        param_8 = param_8 + 2;
        iVar3 = puVar8[4] + iVar11;
        iVar11 = iVar11 + 1;
        *(undefined8 *)(puVar1 + iVar3 * 2) = *(undefined8 *)puVar2;
      } while (param_7 != iVar11);
    }
  }
  if (-1 < param_9 << 0x1f) {
    uVar6 = *puVar8;
    uVar7 = puVar8[1];
    auStack_30[uVar9 * -2 + -2] = uVar9;
    auStack_30[uVar9 * -2 + -1] = (uint)puVar1;
    auStack_48[uVar9 * -2 + 2] = 0;
    auStack_48[uVar9 * -2 + 3] = 3;
    auStack_30[uVar9 * -2] = 2;
    uVar4 = puVar8[3];
    auStack_48[uVar9 * -2] = puVar8[2];
    auStack_48[uVar9 * -2 + 1] = uVar4;
    FUN_0c21b9d8(param_1,2,uVar6,uVar7);
    return;
  }
  if (0xfffffff4 < param_4) {
    *param_3 = *param_3 + 1;
  }
  if (0xfffffff4 < param_6) {
    *param_5 = *param_5 + 1;
  }
  auStack_48[uVar9 * -2] = (uint)param_5;
  auStack_48[uVar9 * -2 + 1] = param_6;
  auStack_48[uVar9 * -2 + 2] = 1;
  iVar11 = FUN_0c2159bc(param_1);
  if (iVar11 == 0) {
    piVar5 = (int *)*puVar8;
    uVar4 = puVar8[1];
  }
  else {
    piVar5 = (int *)*puVar8;
    uVar4 = puVar8[1];
    param_6 = uVar4;
    param_5 = piVar5;
  }
  auStack_48[uVar9 * -2] = (uint)param_5;
  auStack_48[uVar9 * -2 + 1] = param_6;
  auStack_48[uVar9 * -2 + 3] = (uint)puVar1;
  auStack_48[uVar9 * -2 + 2] = uVar9;
  auStack_30[uVar9 * -2 + -2] = 2;
  FUN_0c23d2cc(param_1,2,piVar5,uVar4);
  return;
}


