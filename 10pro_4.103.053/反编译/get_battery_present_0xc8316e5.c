// get_battery_present @ 0xc8316e5  (thumb)

void get_battery_present(void)

{
  int iVar1;
  
  iVar1 = func_0x0c596908();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x34) = 200;
  }
  return;
}


