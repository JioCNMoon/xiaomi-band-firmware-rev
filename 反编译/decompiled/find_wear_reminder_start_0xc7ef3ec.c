/* find_wear_reminder_start @ 0xc7ef3ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void find_wear_reminder_start(void)

{
  int in_r3;
  int unaff_r4;
  
  if (*(code **)(in_r3 + 0x58) == _DAT_0c7ef40c) {
    (**(code **)(**(int **)(unaff_r4 + 0x188) + 0x2c))();
    func_0x0c7e2bc4();
    return;
  }
  (**(code **)(in_r3 + 0x58))();
  return;
}

