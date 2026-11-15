// on_client_phy_read_callback @ 0xc2142f8  (thumb)

int on_client_phy_read_callback(void)

{
  int aiStack_18 [2];
  int iStack_10;
  
  func_0x0c03b094(1,aiStack_18);
  return (aiStack_18[0] - iRam200cac38) * 1000 + (iStack_10 - iRam200cac40) / 1000000;
}


