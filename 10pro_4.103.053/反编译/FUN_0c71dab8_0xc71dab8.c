// FUN_0c71dab8 @ 0xc71dab8  (thumb)

void FUN_0c71dab8(int param_1)

{
  code *pcVar1;
  
  if (*(int *)(param_1 + 0x78) != 1) {
    return;
  }
  pcVar1 = *(code **)(*(int *)(param_1 + 0x74) + 0x3c);
  (**(code **)(*(int *)(param_1 + 0x74) + 0x44))();
  (*pcVar1)();
  (**(code **)(*(int *)(param_1 + 0x74) + 0x30))();
                    /* WARNING: Could not recover jumptable at 0x0c71dae0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x74) + 0x28))();
  return;
}


