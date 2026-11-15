// test_ssp_request_callback @ 0xc229074  (thumb)

void test_ssp_request_callback(void)

{
  int iVar1;
  int iVar2;
  
  if (iRam200cb81c != 0) {
    func_0x0c1d8498();
  }
  iRam200cb81c = 0;
  func_0x0c099b6a(0x200c9560);
  iVar1 = iRam200a4054;
  iVar2 = iRam200a4054;
  func_0x0c06b0e8(6,0x2c69f729,0x2c6b1b91,0x2c6a12f2,iRam200a4054);
  if (iVar1 != 0) {
    func_0x0c1d7ece(0x200a4050,iVar1);
    func_0x0c1d8498(iVar1);
  }
  iVar1 = iRam200a4054;
  if (iRam200a4054 == 0) {
    func_0x0c09996e(0x200c9560);
    func_0x0c06b0e8(6,0x2c69f769,0x2c6b1b91,0x2c6a12f2,iVar2);
  }
  else {
    func_0x0c06b0e8(6,0x2c69f745,0x2c6b1b91,0x2c6a12f2,iRam200a4054);
    FUN_0c228eb8(iVar1);
  }
  return;
}


