// alarm_reverse_state @ 0xc133000  (thumb)

void alarm_reverse_state(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*pcRam200a19c8)(0x18,1);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = 0;
    puVar1[3] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  return;
}


