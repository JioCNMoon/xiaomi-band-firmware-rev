// mifind_device_init_9 @ 0xc3fe658  (thumb)

undefined4 mifind_device_init_9(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar1 = (**(code **)(**(int **)(iVar2 + 0xac) + 0x24))();
  *(undefined4 *)(iVar2 + 0xb8) = uVar1;
  return 0;
}


