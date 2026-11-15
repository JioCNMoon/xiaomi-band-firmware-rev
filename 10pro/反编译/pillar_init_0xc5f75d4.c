// pillar_init @ 0xc5f75d4  (FUN_0c3a2658)

undefined4 pillar_init(void)

{
  int iVar1;
  
  if (cRam200f6b08 == '\x01') {
    func_0x0c5ed29c(0x2cbffe40);
    iVar1 = func_0x0c3378ac(1);
  }
  else {
    if (cRam200f6b08 != '\x02') goto LAB_0c5f75e4;
    func_0x0c5ed29c(0x2cbffe5c);
    iVar1 = func_0x0c33b734(1);
  }
  if (iVar1 == 0) {
    func_0x0c5ed29c(0x2cbffe7c);
    return 1;
  }
LAB_0c5f75e4:
  func_0x0c5ed29c(0x2cbffe8c);
  return 1;
}


