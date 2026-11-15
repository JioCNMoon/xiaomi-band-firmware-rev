/* draw_no_opened @ 0xc6400a8 */

void draw_no_opened(int param_1)

{
  int iVar1;
  
  while( true ) {
    if (param_1 == 0) {
      func_0x0c12a910();
      func_0x0c130d74(4,uRam0c6400f4);
      func_0x0c112498();
      iVar1 = func_0x0c1245e4();
    }
    else {
      iVar1 = func_0x0c1245e4();
    }
    if (iVar1 == 0) break;
    param_1 = func_0x0c130c9c(iVar1 + 1);
  }
  func_0x0c1245b8();
  return;
}

