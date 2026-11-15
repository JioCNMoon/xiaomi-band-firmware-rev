// draw_find_start @ 0xc4168a8  (FUN_0c3a2658)

void draw_find_start(void)

{
  int iVar1;
  
  func_0x0c130d20(4,0x2cb8f254,0x2cb8e884,0x2cd1c628);
  iVar1 = func_0x0c6f19b4();
  if (iVar1 == 0) {
    return;
  }
  func_0x0c6edfbc();
  func_0x0c6f1a90();
  func_0x0c981584(0x1e0001,0,1);
  func_0x0c130d20(4,0x2cb8f280,0x2cb8e884,0x2cd1c628);
  func_0x0c130d20(4,0x2cb8f2a4,0x2cb8e884,0x2cd1c548,0,cRam2010e39c);
  if (cRam2010e39c != '\0') {
    uRam2010e39d = 0;
  }
  cRam2010e39c = 0;
  return;
}


