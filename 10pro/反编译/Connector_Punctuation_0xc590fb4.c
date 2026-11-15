// Connector_Punctuation @ 0xc590fb4  (FUN_0c3a2658)

void Connector_Punctuation(void)

{
  int iVar1;
  undefined1 auStack_d0 [8];
  undefined2 uStack_c8;
  undefined2 uStack_c4;
  
  iVar1 = func_0x0c4c8310();
  func_0x0c4c8980(auStack_d0,0,0xc0);
  auStack_d0[0] = 2;
  uStack_c8 = 0x204;
  if (iVar1 == 8) {
    func_0x0c130d20(6,0x2cbe24c4,0x2cbe24b8,0x2cd3c234);
    uStack_c4 = 8;
  }
  func_0x0c403e60(auStack_d0);
  if (puRam2011e9d4 != (undefined4 *)0x0) {
    func_0x0c9dabbc(*puRam2011e9d4,puRam2011e9d4[1],puRam2011e9d4[2]);
  }
  func_0x0c9d9860(0x140000);
  return;
}


