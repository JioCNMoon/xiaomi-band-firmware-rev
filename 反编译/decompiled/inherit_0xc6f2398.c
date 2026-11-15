/* inherit @ 0xc6f2398 */

void inherit(void)

{
  char cVar1;
  int in_r3;
  bool bVar2;
  undefined4 in_stack_00000000;
  undefined1 *in_stack_00000004;
  
  bVar2 = in_r3 != 0;
  if (bVar2) {
    in_r3 = 1;
  }
  cVar1 = (char)in_r3;
  if (!bVar2) {
    cVar1 = '\0';
  }
  if (cVar1 != '\0') {
    *puRam0c6f23d8 = in_stack_00000004[1];
    *puRam0c6f23dc = *in_stack_00000004;
  }
  func_0x0c6f2184(0,in_stack_00000004,in_stack_00000000);
  return;
}

