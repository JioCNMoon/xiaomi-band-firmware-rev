/* RGBA2_FORMAT @ 0xc9e6f20 */

/* WARNING: Control flow encountered bad instruction data */

undefined4 RGBA2_FORMAT(int param_1,undefined4 param_2,int param_3)

{
  if (param_1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (param_3 != 0) {
    return 0;
  }
  *(undefined1 *)(param_1 + 0xc) = 1;
  func_0x0ca004ac();
  return 0;
}

