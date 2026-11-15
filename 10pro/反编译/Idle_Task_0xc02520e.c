// Idle_Task @ 0xc02520e  (FUN_0c3a2658)

void Idle_Task(int param_1,int param_2,undefined4 param_3,int param_4)

{
  for (; param_4 != param_2; param_4 = param_4 + 1) {
    uRam40160014 = *(undefined4 *)(param_1 + param_4 * 4);
  }
  return;
}


