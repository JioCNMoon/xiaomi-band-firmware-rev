// bluelet_gattc_update_connection_parameter @ 0xc3fcd36  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c3fcd06) */
/* WARNING: Removing unreachable block (ram,0x0c3fcd0c) */
/* WARNING: Removing unreachable block (ram,0x0c3fcd0e) */

void bluelet_gattc_update_connection_parameter
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  *(undefined4 *)(param_4 + 0x10) = param_3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


