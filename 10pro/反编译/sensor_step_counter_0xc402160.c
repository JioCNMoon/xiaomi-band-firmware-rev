// sensor_step_counter @ 0xc402160  (FUN_0c3a2658)

void sensor_step_counter(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 0x48) != 0) {
    func_0x0c98151c();
  }
  if (*(int *)(param_2 + 0x4c) != 0) {
    func_0x0c9e5108();
    *(undefined4 *)(param_2 + 0x4c) = 0;
    func_0x0c130d20(6,0x2cb8850c,0x2cb88500,0x2cd198c0);
  }
  return;
}


