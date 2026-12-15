// str_date_to_int_date_2 @ 0xc612410  (thumb)

void str_date_to_int_date_2(void)

{
  undefined1 auStack_28 [12];
  undefined2 uStack_1c;
  
  if (((piRam201055bc != (int *)0x0) && (*piRam201055bc != 0)) && (piRam201055bc[0x1f] != 0)) {
    (**(code **)(*piRam201055bc + 0x10))();
    func_0x0c596e18(auStack_28,0,0x20);
    uStack_1c = 0x4b;
    FUN_0c8aad34(auStack_28);
    return;
  }
  return;
}


