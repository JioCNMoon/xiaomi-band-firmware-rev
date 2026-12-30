// FUN_0c2ea144 @ 0xc2ea144  (thumb)

undefined4 FUN_0c2ea144(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 8) != 0) {
    uVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x10))();
    return uVar1;
  }
  return 0;
}


