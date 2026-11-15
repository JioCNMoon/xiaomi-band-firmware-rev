/* ASSERT_CALLBACK @ 0xc8b1d20 */

/* WARNING: Control flow encountered bad instruction data */

void ASSERT_CALLBACK(void)

{
  undefined8 unaff_d9;
  
  VectorShiftRight(unaff_d9,0x13);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

