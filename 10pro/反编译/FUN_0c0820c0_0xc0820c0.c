// FUN_0c0820c0 @ 0xc0820c0  (thumb)

void FUN_0c0820c0(int param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (*(uint *)(param_1 + 0xc) < param_4 + 1U) {
    tCt(param_1 + 4,*(uint *)(param_1 + 0xc) << 1);
    uVar1 = *(uint *)(param_1 + 0x1c);
    if (*(int *)(param_1 + 0x18) + 1U <= uVar1) goto LAB_0c0820da;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x1c);
    if (*(int *)(param_1 + 0x18) + 1U <= uVar1) goto LAB_0c0820da;
  }
  tCt(param_1 + 0x14,uVar1 << 1);
LAB_0c0820da:
  *(undefined1 *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 8)) = 1;
  puVar3 = (undefined4 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x18) * 8);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  uVar2 = param_2[1];
  *puVar3 = *param_2;
  puVar3[1] = uVar2;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  return;
}


