// FUN_0c082194 @ 0xc082194  (thumb)

void FUN_0c082194(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  if (*(uint *)(param_1 + 0xc) < *(int *)(param_1 + 8) + 3U) {
    tCt(param_1 + 4,*(uint *)(param_1 + 0xc) << 1);
    uVar1 = *(uint *)(param_1 + 0x1c);
    if (*(int *)(param_1 + 0x18) + 3U <= uVar1) goto LAB_0c0821b8;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x1c);
    if (*(int *)(param_1 + 0x18) + 3U <= uVar1) goto LAB_0c0821b8;
  }
  tCt(param_1 + 0x14,uVar1 << 1);
LAB_0c0821b8:
  *(undefined1 *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 8)) = 3;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  puVar3 = (undefined4 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x18) * 8);
  uVar2 = param_2[1];
  *puVar3 = *param_2;
  puVar3[1] = uVar2;
  uVar2 = param_3[1];
  puVar3[2] = *param_3;
  puVar3[3] = uVar2;
  uVar2 = param_4[1];
  puVar3[4] = *param_4;
  puVar3[5] = uVar2;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 3;
  return;
}


