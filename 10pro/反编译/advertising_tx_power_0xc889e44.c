// advertising_tx_power @ 0xc889e44  (FUN_0c3a2658)

void advertising_tx_power(int param_1)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(**(int **)(param_1 + 8) + 0x90);
  (*pcVar1)(*(int **)(param_1 + 8),pcVar1,*(undefined4 *)(param_1 + 0x10),
            *(undefined4 *)(param_1 + 0x14),param_1 + 0x18);
  return;
}


