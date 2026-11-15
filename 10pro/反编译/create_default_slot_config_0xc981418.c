// create_default_slot_config @ 0xc981418  (FUN_0c3a2658)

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
      func_0x0c9812b4(piRam200eb43c[2]);
      func_0x0c138ff8(piVar1[2]);
      iVar2 = *piVar1;
      *(int *)piVar1[1] = iVar2;
      *(int *)(iVar2 + 4) = piVar1[1];
      func_0x0c138ff8(piVar1);
    } while (piRam200eb43c != (int *)0x200eb438);
  }
  return;
}


