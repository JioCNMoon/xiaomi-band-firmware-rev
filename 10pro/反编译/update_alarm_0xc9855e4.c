// update_alarm @ 0xc9855e4  (FUN_0c3a2658)

void update_alarm(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    func_0x0ca00ae8(param_1,0xca45435,param_3,param_4,param_4);
  }
  if ((param_2 != 0) && (*(int *)(param_2 + 4) != 0)) {
    func_0x0ca008e8();
    *(undefined4 *)(param_2 + 4) = 0;
  }
  return;
}


