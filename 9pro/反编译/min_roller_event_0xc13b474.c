// min_roller_event @ 0xc13b474  (thumb)

void min_roller_event(int param_1,int param_2)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)(param_1 + -1);
  do {
    puVar1 = puVar1 + 1;
    FUN_0c13665c(param_2,3,0x2c68e3f0,*puVar1);
    param_2 = param_2 + 2;
  } while (puVar1 != (undefined1 *)(param_1 + 0x1f));
  return;
}


