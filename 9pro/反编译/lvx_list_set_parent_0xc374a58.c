// lvx_list_set_parent @ 0xc374a58  (thumb)

void lvx_list_set_parent(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
  puVar1 = (undefined4 *)func_0x0c4916d8(8);
  puVar1[1] = uVar2;
  *puVar1 = 0x2c742714;
  *(undefined4 **)(*(int *)(param_1 + 0x24) + 4) = puVar1;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
  return;
}


