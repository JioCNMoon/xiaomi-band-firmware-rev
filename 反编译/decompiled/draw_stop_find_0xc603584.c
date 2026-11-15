/* draw_stop_find @ 0xc603584 */

void draw_stop_find(void)

{
  int iVar1;
  code *in_r3;
  
  if (in_r3 == (code *)0x0) {
    func_0x0c130d74(4,uRam0c6035d4,uRam0c6035bc,uRam0c6035c8);
  }
  else {
    iVar1 = (*in_r3)();
    if (iVar1 != 0) {
      func_0x0c130d74(4,uRam0c6035d0,uRam0c6035bc,uRam0c6035c8);
    }
  }
  return;
}

