// recorder_opt_pause @ 0xc5f45c0  (thumb)

undefined4 recorder_opt_pause(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined *puStack_14;
  
  if ((param_1 == 0) || (iVar1 = func_0x0c4c85b0(), 0x3b < iVar1 - 4U)) {
    iVar1 = FUN_0c135784(0x2cbfe540,0);
    if (iVar1 == 0) {
      FUN_0c5ed29c(0x2cbfe59c);
    }
    else {
      iVar1 = FUN_0c1105e8(0x2cbfe540,0x1ff);
      if (iVar1 < 0) {
        FUN_0c5ed29c(0x2cbfe554);
        return 0xffffffff;
      }
      FUN_0c5ed29c(0x2cbfe578);
    }
    uRam20124d78 = FUN_0c131664(0);
    FUN_0c12a8bc(0x20124dfc,0x80,0x2cbfe5c0);
    uRam200de729 = 1;
  }
  else {
    FUN_0c12a8bc(0x20124dfc,0x80,0x2cb417c4,param_1);
    uRam200de729 = 0;
  }
  iVar1 = aKz(0x20124dfc,0x2cb2cb7c);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c5ed29c(0x2cbfe5dc,0x20124dfc,*puVar2);
    return 0xffffffff;
  }
  FUN_0c12aea0();
  uStack_1c = 2;
  uStack_18 = 0x10010;
  uStack_24 = 0x1ebb80;
  uStack_20 = 0x10010;
  puStack_14 = &UNK_0c6b4579;
  uRam20124d74 = send_report(&uStack_24);
  FUN_0c5ed29c(0x2cbfe5f8);
  FUN_0c160690(uRam20124d74);
  return 0;
}


