// FUN_0c5f75d4 @ 0xc5f75d4  (thumb)

undefined4 FUN_0c5f75d4(void)

{
  int iVar1;
  
  if (cRam200f6b08 == '\x01') {
    FUN_0c5ed29c(0x2cbffe40);
    iVar1 = FUN_0c3378ac(1);
  }
  else {
    if (cRam200f6b08 != '\x02') goto LAB_0c5f75e4;
    FUN_0c5ed29c(0x2cbffe5c);
    iVar1 = lb_content(1);
  }
  if (iVar1 == 0) {
    FUN_0c5ed29c(0x2cbffe7c);
    return 1;
  }
LAB_0c5f75e4:
  FUN_0c5ed29c(0x2cbffe8c);
  return 1;
}


