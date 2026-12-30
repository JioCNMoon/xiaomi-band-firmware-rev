// FUN_0c2690cc @ 0xc2690cc  (thumb)

void FUN_0c2690cc(int param_1,int param_2)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)(param_1 + -1);
  do {
    puVar1 = puVar1 + 1;
    wakeup_next_send(param_2,3,0x2cc1736c,*puVar1);
    param_2 = param_2 + 2;
  } while (puVar1 != (undefined1 *)(param_1 + 0x1f));
  return;
}


