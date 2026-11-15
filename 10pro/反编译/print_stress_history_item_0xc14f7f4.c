// print_stress_history_item @ 0xc14f7f4  (FUN_0c3a2658)

void print_stress_history_item(void)

{
  uint *puVar1;
  uint *puVar2;
  
  puVar2 = (uint *)0x200f7090;
  do {
    while( true ) {
      puVar1 = puVar2 + -3;
      if (-1 < (int)((uint)(byte)*puVar1 << 0x1f)) break;
      func_0x0c688864(puVar2[-1],*puVar1 & 0xfffffffe);
      puVar2 = puVar1;
      if (puVar1 == (uint *)0x200f6f70) {
        return;
      }
    }
    puVar2 = puVar1;
  } while (puVar1 != (uint *)0x200f6f70);
  return;
}


