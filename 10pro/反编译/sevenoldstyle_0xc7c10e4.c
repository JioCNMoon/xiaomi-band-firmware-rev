// sevenoldstyle @ 0xc7c10e4  (thumb)

void sevenoldstyle(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (0 < param_2) {
    puVar1 = (undefined4 *)(param_1 + -4);
    puVar2 = puVar1 + param_2;
    do {
      puVar1 = puVar1 + 1;
      aod_alarm_cb(*puVar1);
    } while (puVar1 != puVar2);
  }
  aod_alarm_cb(param_1);
  return;
}


