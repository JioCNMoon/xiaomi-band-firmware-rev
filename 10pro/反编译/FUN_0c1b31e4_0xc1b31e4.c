// FUN_0c1b31e4 @ 0xc1b31e4  (thumb)

void FUN_0c1b31e4(int param_1,uint param_2,int param_3)

{
  if (*(int *)(param_1 + 0x158) != 0) {
    if (((*(int *)(param_1 + 0x160) < *(int *)(param_1 + 0x15c)) &&
        (*(uint *)(param_1 + 0x168) <= param_2)) && (*(int *)(param_1 + 0x164) != param_3)) {
      *(uint *)(*(int *)(param_1 + 0x158) + *(int *)(param_1 + 0x160) * 8) = param_2;
      *(int *)(*(int *)(param_1 + 0x158) + *(int *)(param_1 + 0x160) * 8 + 4) = param_3;
      *(uint *)(param_1 + 0x168) = param_2;
      *(int *)(param_1 + 0x160) = *(int *)(param_1 + 0x160) + 1;
      *(int *)(param_1 + 0x164) = param_3;
    }
    return;
  }
  return;
}


