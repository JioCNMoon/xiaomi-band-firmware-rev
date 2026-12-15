// FUN_0ca4a448 @ 0xca4a448  (thumb)

undefined4 FUN_0ca4a448(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  
  *(undefined1 *)(param_1 + param_3 + 0x20) = 10;
  pcVar1 = *(code **)(*(int *)(param_1 + 0x18) + 0xc);
  (*pcVar1)(*(int *)(param_1 + 0x18),param_1 + 0x20,param_3 + 1,pcVar1,param_4);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return 0;
}


