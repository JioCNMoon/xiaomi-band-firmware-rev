// FUN_0c5ca810 @ 0xc5ca810  (thumb)

void FUN_0c5ca810(void)

{
  int unaff_r5;
  
  FUN_0c5c9dc4();
  if (*(char *)(unaff_r5 + 0x40) == '\0') {
    FUN_0ca4ef40(3,0,0x2cc3b270,0x2cc3b160);
  }
  else if (*(char *)(unaff_r5 + 0x44) != '\x02') {
    func_0x0c596e18(unaff_r5 + 0x40,0,0x48);
    func_0x0c596e18(unaff_r5 + 0x50,0,0x38);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc3b2e8,0x2cc3b160);
  return;
}


