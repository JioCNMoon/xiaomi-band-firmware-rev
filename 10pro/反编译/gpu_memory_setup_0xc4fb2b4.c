// gpu_memory_setup @ 0xc4fb2b4  (thumb)

void gpu_memory_setup(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c130d20(6,0x2cbbee80,0x2cb7aa24,0x2cd2bbd0);
  uVar1 = (**(code **)(iRam200eb688 + 0xc))(param_1);
  uVar2 = FUN_0c4f81a4(1);
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x3c) + 4) + 0x1c) = uVar2;
  if (*(int *)(param_1 + 0x3c) != 0) {
    feature_dump_obj(uVar1);
  }
  return;
}


