/* kJE @ 0xc0ebff6 */

void kJE(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (*(code **)(param_3 + 0x20) != (code *)0x0) {
    (**(code **)(param_3 + 0x20))();
  }
  return;
}

