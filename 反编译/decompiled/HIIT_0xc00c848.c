/* HIIT @ 0xc00c848 */

/* WARNING: Control flow encountered bad instruction data */

void HIIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined8 unaff_d9;
  undefined8 unaff_d15;
  
  *unaff_r4 = param_2;
  unaff_r4[1] = param_4;
  unaff_r4[2] = unaff_r4;
  unaff_r4[3] = unaff_r5;
  unaff_r4[4] = unaff_r6;
  VectorHalvingAdd(unaff_d15,unaff_d9,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

