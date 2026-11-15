// bluelet_gap_set_auto_sniff @ 0xc3fce38  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void bluelet_gap_set_auto_sniff(void)

{
  undefined1 uVar1;
  undefined4 in_r3;
  int unaff_r5;
  undefined4 in_cr1;
  undefined4 in_cr10;
  
  uVar1 = (undefined1)unaff_r5;
  (&stack0x000002a8)[unaff_r5] = uVar1;
  (&stack0x000002a8)[unaff_r5] = uVar1;
  (&stack0x000002a8)[unaff_r5] = uVar1;
  coprocessor_moveto(0xf,1,7,in_r3,in_cr10,in_cr1);
  uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


