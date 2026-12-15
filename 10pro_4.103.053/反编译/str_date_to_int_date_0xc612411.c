// str_date_to_int_date @ 0xc612411  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void str_date_to_int_date(void)

{
  int *piVar1;
  undefined1 auStack_28 [12];
  undefined2 uStack_1c;
  
  piVar1 = (int *)*_LAB_0c612434;
  if (((piVar1 == (int *)0x0) || (*piVar1 == 0)) || (piVar1[0x1f] == 0)) {
    return;
  }
  (**(code **)(*piVar1 + 0x10))();
  func_0x0c596e18(auStack_28,0,0x20);
  uStack_1c = 0x4b;
  func_0x0c8aad34(auStack_28);
  return;
}


