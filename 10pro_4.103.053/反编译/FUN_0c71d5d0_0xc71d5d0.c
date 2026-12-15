// FUN_0c71d5d0 @ 0xc71d5d0  (thumb)

void FUN_0c71d5d0(int param_1)

{
  code *pcVar1;
  
  *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 0x10;
  pcVar1 = *(code **)(*(int *)(param_1 + 0x74) + 0x3c);
  (**(code **)(*(int *)(param_1 + 0x74) + 0x44))();
  (*pcVar1)();
  (**(code **)(*(int *)(param_1 + 0x74) + 0x30))();
  (**(code **)(*(int *)(param_1 + 0x74) + 0x28))();
                    /* WARNING: Could not recover jumptable at 0x0c71d5fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x74) + 0x2c))();
  return;
}


