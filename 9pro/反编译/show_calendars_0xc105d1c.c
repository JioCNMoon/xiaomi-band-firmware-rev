// show_calendars @ 0xc105d1c  (thumb)

void show_calendars(undefined4 param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = func_0x0c10551c(param_1,1,0x2c64b9a1);
  pcVar2 = *(code **)(iVar1 + 4);
  *(undefined4 *)(iVar1 + 4) = 0;
  (*pcVar2)(param_1);
  return;
}


