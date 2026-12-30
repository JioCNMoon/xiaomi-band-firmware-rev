// FUN_0c082218 @ 0xc082218  (thumb)

void FUN_0c082218(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  uVar1 = *(int *)(param_1 + 8) + 1;
  if (*(uint *)(param_1 + 0xc) < uVar1) {
    tCt(param_1 + 4,*(uint *)(param_1 + 0xc) << 1,param_3,uVar1,param_4);
    uVar1 = *(uint *)(param_1 + 0x1c);
    if (*(int *)(param_1 + 0x18) + 1U <= uVar1) goto LAB_0c082234;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x1c);
    if (*(int *)(param_1 + 0x18) + 1U <= uVar1) goto LAB_0c082234;
  }
  tCt(param_1 + 0x14,uVar1 << 1);
LAB_0c082234:
  *(undefined1 *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 8)) = 4;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}


