/* FbFdF @ 0xc16e3f0 */

/* WARNING: Control flow encountered bad instruction data */

void FbFdF(void)

{
  undefined4 in_cr2;
  undefined4 in_cr10;
  undefined4 in_cr12;
  
  coprocessor_function(0xc,0xe,6,in_cr2,in_cr10,in_cr12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

