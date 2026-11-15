// miwear_renew_netif @ 0xc36f2e4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void miwear_renew_netif(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  
  *unaff_r7 = param_2;
  unaff_r7[1] = param_4;
  unaff_r7[2] = unaff_r4;
  unaff_r7[3] = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


