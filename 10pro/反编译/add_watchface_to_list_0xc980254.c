// add_watchface_to_list @ 0xc980254  (FUN_0c3a2658)

void add_watchface_to_list(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 auStack_68 [5];
  undefined4 *apuStack_3c [5];
  int iStack_28;
  
  uRam2013dbd8 = 0x2013dbd8;
  uRam2013dbdc = 0x2013dbd8;
  uRam2013dbc0 = 0x2013dbc0;
  uRam2013dbc4 = 0x2013dbc0;
  auStack_68[0] = func_0x0c131664(0);
  func_0x0c1349ac(auStack_68,apuStack_3c);
  func_0x0c97e1b0(iStack_28 + 0x76c);
  func_0x0c97e1b0(iStack_28 + 0x76d);
  func_0x0c12a8bc(auStack_68,0x25,0x2cb24eb8,0x2cca9394,iStack_28 + 0x76b);
  func_0x0c9fe9b4(0x2cca93b0,auStack_68);
  func_0x0c12a8bc(apuStack_3c,0x25,0x2cb24eb8,0x2cca93cc,iStack_28 + 0x76b);
  func_0x0c9fe9b4(0x2cca93b0,apuStack_3c);
  apuStack_3c[0] = (undefined4 *)0x0;
  iVar2 = func_0x0c97e128(0x2cca93e8,apuStack_3c);
  puVar1 = apuStack_3c[0];
  if (apuStack_3c[0] != (undefined4 *)0x0) {
    if (iVar2 == 0) {
      func_0x0c130d20(3,0x2cca9844,0x2cca920c,0x2cdb941c);
    }
    else {
      uRam2013dbc8 = *apuStack_3c[0];
    }
    func_0x0c138ff8(puVar1);
  }
  func_0x0c130d20(6,0x2cca9878,0x2cca920c,0x2cdb946c);
  return;
}


