// FUN_0c990c9c @ 0xc990c9c  (thumb)

void FUN_0c990c9c(int param_1,int param_2,int param_3)

{
  if ((*(int *)(param_1 + 0x68) == param_2) && (*(int *)(param_1 + 0x6c) == param_3)) {
    return;
  }
  *(int *)(param_1 + 0x68) = param_2;
  *(int *)(param_1 + 0x6c) = param_3;
  list_item_on_click();
  return;
}


