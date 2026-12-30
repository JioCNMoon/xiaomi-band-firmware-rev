// FUN_0ca4b734 @ 0xca4b734  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca4b734(int param_1,undefined2 *param_2)

{
  char cVar1;
  int unaff_r5;
  
  *param_2 = (short)param_1;
  software_bkpt(0x8c);
  cVar1 = *(char *)((unaff_r5 >> 0x12) + 0x1f);
  if (param_1 != 0) {
    param_2[0x10] = (short)param_1;
    if (cVar1 == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    param_2[0x10] = 0xa0;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


