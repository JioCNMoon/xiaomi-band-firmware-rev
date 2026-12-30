// FUN_0c4101dc @ 0xc4101dc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4101dc(void)

{
  int unaff_r6;
  bool bVar1;
  
  bVar1 = *(int *)(unaff_r6 + 4) == 0xb8;
  if (bVar1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (!bVar1) {
    FUN_0c40f48c();
  }
  FUN_0c981584(0x130001,2,1);
  FUN_0c40f5b0();
  return;
}


