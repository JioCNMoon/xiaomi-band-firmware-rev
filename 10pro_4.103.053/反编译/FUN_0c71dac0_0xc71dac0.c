// FUN_0c71dac0 @ 0xc71dac0  (thumb)

void FUN_0c71dac0(int param_1)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(*(int *)(param_1 + 0x74) + 0x3c);
  (**(code **)(*(int *)(param_1 + 0x74) + 0x44))();
  (*pcVar1)();
  (**(code **)(*(int *)(param_1 + 0x74) + 0x30))();
                    /* WARNING: Could not recover jumptable at 0x0c71dae0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x74) + 0x28))();
  return;
}


