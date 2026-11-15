/* Dirty @ 0xc757304 */

/* WARNING: Control flow encountered bad instruction data */

void Dirty(void)

{
  undefined8 in_d5;
  
  VectorHalvingAdd(in_d5,in_d5,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

