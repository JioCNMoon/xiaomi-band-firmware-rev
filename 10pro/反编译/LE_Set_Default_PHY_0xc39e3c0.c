// LE_Set_Default_PHY @ 0xc39e3c0  (FUN_0c3a2658)

void LE_Set_Default_PHY(void)

{
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uRam2010b2ec = 0x2010b2f0;
  uRam2010b2f0 = 0;
  uRam2010b2f4 = 0;
  func_0x0c68871c(0x2010b2ec,&UNK_0c4303cd,0x200c8944);
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  func_0x0c141fe0(1,&uStack_20);
  uRam2010b2e4 = uStack_20;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  func_0x0c141fe0(1,&uStack_20);
  uRam2010b2e0 = uStack_20;
  return;
}


