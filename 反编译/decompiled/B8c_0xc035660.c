/* B8c @ 0xc035660 */

/* WARNING: Control flow encountered bad instruction data */

void B8c(undefined4 param_1,int param_2)

{
  int unaff_r5;
  undefined8 in_d3;
  undefined8 in_d25;
  
  FloatVectorAbsoluteDifference(in_d25,in_d3,2);
  if (param_2 != 0) {
    return;
  }
  if (unaff_r5 < 0xd2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

