// alipay_gap_adv_stoped_callback @ 0xc04f1a0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void alipay_gap_adv_stoped_callback(void)

{
  int in_r3;
  
  *(char *)(in_r3 + 10) = (char)in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


