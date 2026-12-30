// FUN_0c318340 @ 0xc318340  (thumb)

void FUN_0c318340(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  if (*(code **)(param_1 + 0x14) != (code *)0x0) {
    (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0x10),param_1,param_3,param_4,param_5);
  }
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0c070790();
  }
  FUN_0c070790(param_1);
  FUN_0c426a70(param_2);
  return;
}


