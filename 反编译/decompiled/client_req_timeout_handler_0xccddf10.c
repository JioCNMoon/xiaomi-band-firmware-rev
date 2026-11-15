/* client_req_timeout_handler @ 0xccddf10 */

/* WARNING: Control flow encountered bad instruction data */

void client_req_timeout_handler(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r7;
  
  *(undefined4 *)(param_4 + unaff_r7) = 0xd9;
  *(int *)(param_1 + 0x185) = param_1 + 0xac;
  *(undefined4 *)(*(int *)(param_1 + 0xb4) + 0x10) = *(undefined4 *)(param_1 + 0xbc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

