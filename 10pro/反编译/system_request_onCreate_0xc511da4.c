// system_request_onCreate @ 0xc511da4  (FUN_0c3a2658)

void system_request_onCreate(void)

{
  undefined1 auStack_d8 [4];
  undefined4 uStack_d4;
  undefined1 uStack_ce;
  undefined4 uStack_cc;
  undefined1 uStack_c3;
  undefined1 uStack_18;
  
  func_0x0c4c8980(auStack_d8,0,200);
  auStack_d8[0] = 1;
  uStack_18 = 4;
  uStack_ce = 1;
  uStack_c3 = 1;
  func_0x0c50e384(auStack_d8);
  func_0x0c130d20(6,0x2cbc3338,0x2cb7aa24,0x2cd2ca0c,uStack_ce,uStack_c3);
  func_0x0c130d20(6,0x2cbc3364,0x2cbf6748,0x2cd2c9a8);
  func_0x0c4c8980(auStack_d8,0,0x2c);
  uStack_d4 = 0xf0015;
  uStack_cc = 0x2011790c;
  (*pcRam200eb6e4)(auStack_d8);
  return;
}


