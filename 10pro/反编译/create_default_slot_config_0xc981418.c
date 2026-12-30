// create_default_slot_config @ 0xc981418  (thumb)

void create_default_slot_config(void)

{
  int *piVar1;
  int iVar2;
  
  if (piRam200eb43c != (int *)0x200eb438) {
    do {
      piVar1 = piRam200eb43c;
      if (piRam200eb43c == (int *)0x0) {
        return;
      }
      FUN_0c9812b4(piRam200eb43c[2]);
      aod_alarm_cb(piVar1[2]);
      iVar2 = *piVar1;
      *(int *)piVar1[1] = iVar2;
      *(int *)(iVar2 + 4) = piVar1[1];
      aod_alarm_cb(piVar1);
    } while (piRam200eb43c != (int *)0x200eb438);
  }
  return;
}


