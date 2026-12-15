// hwtimer_stop @ 0xc5fb979  (thumb)

void hwtimer_stop(void)

{
  undefined1 auStack_d0 [8];
  undefined2 uStack_c8;
  undefined2 uStack_c4;
  
  func_0x0c596e18(auStack_d0,0,200);
  auStack_d0[0] = 2;
  uStack_c8 = 0x204;
  uStack_c4 = 2;
  func_0x0c903338(auStack_d0);
  return;
}


