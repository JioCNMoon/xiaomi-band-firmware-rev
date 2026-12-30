// FUN_0c12d920 @ 0xc12d920  (thumb)

void FUN_0c12d920(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(*(int *)(param_1 + 0x18) + 0xc);
  (*pcVar1)(*(int *)(param_1 + 0x18),param_1 + 0x20,*(undefined4 *)(param_1 + 0x1c),pcVar1,param_4);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}


