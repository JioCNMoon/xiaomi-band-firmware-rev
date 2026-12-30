// charger_state_full @ 0xc7a1ef4  (thumb)

undefined4 charger_state_full(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc);
  }
  FUN_0c7a1978(3,0x2cc885e4,0x2cc886b4,0xdb,param_4);
  return 0;
}


