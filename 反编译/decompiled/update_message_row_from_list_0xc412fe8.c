/* update_message_row_from_list @ 0xc412fe8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void update_message_row_from_list(undefined4 param_1,int param_2)

{
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (param_2 == 0x15) {
    if (*pcRam0c412fe4 == '\0') {
      func_0x0c7a065c(uRam0c412ffc);
    }
    *_update_message_row_from_list = 1;
  }
  return;
}

