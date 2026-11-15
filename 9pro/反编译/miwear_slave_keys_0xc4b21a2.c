// miwear_slave_keys @ 0xc4b21a2  (thumb)

void miwear_slave_keys(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 in_r3;
  int iVar4;
  undefined4 auStack_24 [2];
  
  auStack_24[0] = in_r3;
  if (iRam200eb1b0 == 0) {
    func_0x0c0649a4(0x200eb190,0,0);
    iRam200eb1b0 = func_0x0c040066(0x2c7ad788,0xff,0x20095d40,0x800,0xc532761,0);
  }
  iRam200eb188 = 0;
  uRam200eb19c = 1;
  func_0x0c064a16(0x200eb190,auStack_24);
  iVar1 = func_0x0c03cc94(0x200eb190);
  if (iVar1 < 0) {
    func_0x0c06b0e8(2,0x2c7ad799,iVar1,auStack_24[0]);
  }
  uVar2 = func_0x0c434bf8();
  iVar1 = 1;
  do {
    do {
      uVar3 = func_0x0c434bf8();
      iVar4 = (uVar3 >> 4) - (uVar2 >> 4);
      if (iRam200eb188 != 0) {
        func_0x0c06b0e8(2,0x2c7ad7c0,iVar4);
        return;
      }
      func_0x0c06e82c(200);
    } while (iVar4 + iVar1 * -200 < 0 != SBORROW4(iVar4,iVar1 * 200));
    func_0x0c06b0e8(2,0x2c7ad7d9,iVar1);
    iVar1 = iVar1 + 1;
  } while( true );
}


