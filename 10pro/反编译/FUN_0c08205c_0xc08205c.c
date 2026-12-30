// FUN_0c08205c @ 0xc08205c  (thumb)

void FUN_0c08205c(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (*(uint *)(param_1 + 0xc) < *(int *)(param_1 + 8) + 1U) {
    tCt(param_1 + 4,*(uint *)(param_1 + 0xc) << 1);
    uVar1 = *(uint *)(param_1 + 0x1c);
    if (*(int *)(param_1 + 0x18) + 1U <= uVar1) goto LAB_0c082078;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x1c);
    if (*(int *)(param_1 + 0x18) + 1U <= uVar1) goto LAB_0c082078;
  }
  tCt(param_1 + 0x14,uVar1 << 1);
LAB_0c082078:
  *(undefined1 *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 8)) = 0;
  puVar3 = (undefined4 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x18) * 8);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  uVar2 = param_2[1];
  *puVar3 = *param_2;
  puVar3[1] = uVar2;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  return;
}


