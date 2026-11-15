/* compressed @ 0xc160360 */

/* WARNING: Control flow encountered bad instruction data */

void compressed(void)

{
  undefined8 in_d5;
  undefined8 in_d16;
  
  VectorMultiply(in_d5,in_d16,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

