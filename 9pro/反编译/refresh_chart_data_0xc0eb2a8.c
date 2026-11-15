// refresh_chart_data @ 0xc0eb2a8  (thumb)

void refresh_chart_data(void)

{
  int iVar1;
  
  if (iRam200a098c != 0) {
    func_0x0c070790();
    iRam200a098c = 0;
  }
  iVar1 = iRam200a0988;
  if (iRam200a0988 != 0) {
    func_0x0c093064(iRam200a0988);
    func_0x0c0961e8(iVar1,&UNK_0c1688a5);
    iRam200a0988 = 0;
  }
  if (iRam200badf4 != 0) {
    func_0x0c0961e8(iRam200badf4,&UNK_0c1688a5);
    iRam200badf4 = 0;
  }
  uRam200a097a = 0;
  func_0x0c4349c0(0x200a0974,0,6);
  if (-1 < iRam200a0980) {
    func_0x0c06b0e8(6,0x2c6428ef,0x2c7439c5,0x2c645bd9,0x2c624ff2);
    func_0x0c083906(0x2c624ff2);
    func_0x0c2fdba4(iRam200a0980);
    iRam200a0980 = -1;
  }
  uRam200badf1 = 0;
  return;
}


