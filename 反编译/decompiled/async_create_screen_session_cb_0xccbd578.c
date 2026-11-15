/* async_create_screen_session_cb @ 0xccbd578 */

/* WARNING: Control flow encountered bad instruction data */

void async_create_screen_session_cb(void)

{
  undefined8 *in_lr;
  char in_NG;
  undefined4 in_cr15;
  undefined8 in_d16;
  undefined8 in_d17;
  undefined8 in_d18;
  undefined8 in_d19;
  undefined8 in_d20;
  undefined8 in_d21;
  undefined8 in_d22;
  undefined8 in_d23;
  undefined8 in_d24;
  undefined8 in_d25;
  undefined8 in_d26;
  undefined8 in_d27;
  undefined8 in_d28;
  undefined8 in_d29;
  undefined8 in_d30;
  
  if (in_NG == '\0') {
    *in_lr = in_d16;
    in_lr[1] = in_d17;
    in_lr[2] = in_d18;
    in_lr[3] = in_d19;
    in_lr[4] = in_d20;
    in_lr[5] = in_d21;
    in_lr[6] = in_d22;
    in_lr[7] = in_d23;
    in_lr[8] = in_d24;
    in_lr[9] = in_d25;
    in_lr[10] = in_d26;
    in_lr[0xb] = in_d27;
    in_lr[0xc] = in_d28;
    in_lr[0xd] = in_d29;
    in_lr[0xe] = in_d30;
    coprocessor_storelong(0xb,in_cr15,&stack0x00000000);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  func_0x0c6a4f58();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

