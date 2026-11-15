/* COMMAND_COMPLETE @ 0xc37fd68 */

void COMMAND_COMPLETE(void)

{
  short *in_r3;
  int unaff_r4;
  
  if (*in_r3 != 6) {
    if ((*in_r3 == 0xd0) && (*(char *)(unaff_r4 + 0x5a) != '\0')) {
      func_0x0c360ea0();
      *(undefined1 *)(unaff_r4 + 0x5a) = 0;
    }
    else {
      func_0x0c360ea0();
    }
    func_0x0c360ea0();
    return;
  }
  return;
}

