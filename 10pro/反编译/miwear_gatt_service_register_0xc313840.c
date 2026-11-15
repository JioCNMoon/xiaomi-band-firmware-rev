// miwear_gatt_service_register @ 0xc313840  (FUN_0c3a2658)

int miwear_gatt_service_register(void)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_a4 [74];
  undefined1 auStack_5a [74];
  
  iVar1 = func_0x0c1267d0(auStack_a4);
  if (iVar1 < 0) {
    func_0x0c130d20(3,0x2cb5b7cc,0x2cd00b48,0x1a5);
    piVar2 = (int *)func_0x0c1245bc();
    return -*piVar2;
  }
  iVar1 = func_0x0c31ad64(0x2cb5b7f4,auStack_5a);
  if (-1 < iVar1) {
    func_0x0c130d20(6,0x2cb5b860,0x2cd00b48,0x1ae,auStack_5a);
    return 0;
  }
  func_0x0c130d20(3,0x2cb5b838,0x2cd00b48,0x1ab,auStack_5a);
  return iVar1;
}


