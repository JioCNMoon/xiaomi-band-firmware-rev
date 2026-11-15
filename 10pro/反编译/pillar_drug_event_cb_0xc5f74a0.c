// pillar_drug_event_cb @ 0xc5f74a0  (FUN_0c3a2658)

undefined4 pillar_drug_event_cb(void)

{
  int iVar1;
  
  if (cRam200f6b08 == '\x01') {
    iVar1 = func_0x0c335da8();
    if (iVar1 != 0) {
      func_0x0c5ed29c(0x2cbffd44,uRam20106cd0,uRam20106cd6,uRam20106cd8,uRam20106cda,uRam20106cd2);
      func_0x0c5ed29c(0x2cbffd88);
      return 1;
    }
  }
  else if ((cRam200f6b08 == '\x02') && (iVar1 = (*pcRam20106ec0)(), iVar1 == 0)) {
    func_0x0c5ed29c(0x2cbffd94,uRam20106e48,uRam20106e68,*(undefined4 *)(iRam20106e3c + 0xc));
    func_0x0c5ed29c(0x2cbffd88);
    return 1;
  }
  func_0x0c5ed29c(0x2cbffdd0);
  return 0;
}


