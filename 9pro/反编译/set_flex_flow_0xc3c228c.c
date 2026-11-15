// set_flex_flow @ 0xc3c228c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void set_flex_flow(undefined4 param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  int unaff_r7;
  
  if (param_2 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 *)(unaff_r7 + 4) = param_1;
  *(undefined2 *)(unaff_r7 + 0xc) = param_4;
  scroll_by_raw(param_1,unaff_r7 + 0xc);
  func_0x0c1c0ad4(*(undefined4 *)(unaff_r7 + 4),0x35,*(undefined4 *)(unaff_r7 + 4));
  return;
}


