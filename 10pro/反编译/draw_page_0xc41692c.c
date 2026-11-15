// draw_page @ 0xc41692c  (FUN_0c3a2658)

void draw_page(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 == 0xc)) {
    func_0x0c130d20(4,0x2cb8f17c,0x2cb8e884,0x2cd1c580);
    if (*(char *)param_1[2] == '\x04') {
      func_0x0c130d20(4,0x2cb8f304,0x2cb8e884,0x2cd1c580,4);
      draw_find_start();
    }
    if (iRam2010e3a8 != 0) {
      func_0x0c98151c();
      iRam2010e3a8 = 0;
    }
    func_0x0c130d20(4,0x2cb8e950,0x2cb8e884,0x2cd1c580);
    return;
  }
  func_0x0c130d20(4,0x2cb8f2f0,0x2cb8e884,0x2cd1c580);
  return;
}


