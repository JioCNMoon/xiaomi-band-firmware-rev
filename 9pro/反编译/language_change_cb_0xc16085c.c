// language_change_cb @ 0xc16085c  (thumb)

void language_change_cb(int param_1,uint param_2,int param_3)

{
  if ((((*(int *)(param_1 + 0x158) != 0) && (*(int *)(param_1 + 0x160) < *(int *)(param_1 + 0x15c)))
      && (*(uint *)(param_1 + 0x168) <= param_2)) && (*(int *)(param_1 + 0x164) != param_3)) {
    *(uint *)(*(int *)(param_1 + 0x158) + *(int *)(param_1 + 0x160) * 8) = param_2;
    *(int *)(*(int *)(param_1 + 0x158) + *(int *)(param_1 + 0x160) * 8 + 4) = param_3;
    *(int *)(param_1 + 0x164) = param_3;
    *(uint *)(param_1 + 0x168) = param_2;
    *(int *)(param_1 + 0x160) = *(int *)(param_1 + 0x160) + 1;
  }
  return;
}


