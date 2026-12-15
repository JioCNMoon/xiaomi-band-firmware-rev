// FUN_0c6be07c @ 0xc6be07c  (thumb)

void FUN_0c6be07c(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uStack_18;
  undefined4 uStack_14;
  
  uVar1 = (**(code **)(*(int *)(param_1 + 0x100) + 0x40))();
  uStack_18 = uVar1 & 0xfffffffc | 1;
  uStack_14 = param_2;
  (**(code **)(*(int *)(param_1 + 0x100) + 0x44))(&uStack_18);
  return;
}


