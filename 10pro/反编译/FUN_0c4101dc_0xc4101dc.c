// FUN_0c4101dc @ 0xc4101dc  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4101dc(void)

{
  int unaff_r6;
  bool bVar1;
  
  bVar1 = *(int *)(unaff_r6 + 4) == 0xb8;
  if (bVar1) {
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
    halt_baddata();
  }
  if (!bVar1) {
    func_0x0c40f48c();
  }
  func_0x0c981584(0x130001,2,1);
  FUN_unresolved();
  return;
}


