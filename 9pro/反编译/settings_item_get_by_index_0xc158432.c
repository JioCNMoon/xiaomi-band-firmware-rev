// settings_item_get_by_index @ 0xc158432  (thumb)

undefined1 settings_item_get_by_index(int param_1)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 0x118) < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x100) + *(int *)(param_1 + 0x118));
  }
  return uVar1;
}


