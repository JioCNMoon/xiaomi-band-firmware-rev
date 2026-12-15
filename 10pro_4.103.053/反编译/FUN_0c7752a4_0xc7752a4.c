// FUN_0c7752a4 @ 0xc7752a4  (thumb)

void FUN_0c7752a4(void)

{
  int iVar1;
  undefined1 auStack_f0 [224];
  
  FUN_0c280a18();
  FUN_0ca4ef40(4,0,0x2cc8da24,0x2cca1904,0x2cddccb8);
  uRam200e3608 = 0;
  iVar1 = FUN_0c76b7dc(4);
  if (iVar1 != 0) {
    FUN_0c77499c(iVar1,0xff000a,0);
    uRam200e3608 = 1;
    return;
  }
  func_0x0c596e18(auStack_f0,0,0xe0);
  auStack_f0[0] = 10;
  FUN_0c774c08(auStack_f0);
  uRam200e3608 = 1;
  return;
}


