/* reminder_password_close @ 0xc4200a0 */

/* WARNING: Control flow encountered bad instruction data */

void reminder_password_close(undefined4 param_1,int param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  char in_CY;
  undefined4 in_cr0;
  
  if (in_CY != '\0') {
    coprocessor_storelong(0xc,in_cr0,param_2 + 0x134);
    uRam0c4200a4 = 0x2cb91c34;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  func_0x0c130d74(4,0x2cb92020,0x2cb91c34);
  func_0x0c422038();
  func_0x0c41ffb0();
  func_0x0c41eb14();
  func_0x0c9b2fdc(0xc4dede1);
  func_0x0c7a0690(uRam0c4200b0,0);
  uVar2 = uRam0c4200bc;
  puVar1 = puRam0c4200b8;
  *puRam0c4200b4 = unaff_r4;
  *puVar1 = (char)unaff_r4;
  func_0x0c9d9db0(uVar2);
  func_0x0c1316b8();
  return;
}

