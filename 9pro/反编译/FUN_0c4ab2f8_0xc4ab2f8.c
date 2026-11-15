//  @ 0xc4ab2f8  (thumb)

undefined4 FUN_0c4ab2f8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  if (param_2 == 0) {
    uRam40300000 = uRam40300000 & 0xfffffdbf;
    uRam40300004 = uRam40300004 | 0x10;
    uRam403000e4 = uRam403000e4 & 0xffffff7f;
    FUN_0c4a9e58();
    uVar1 = iRam403000ec;
    iRam403000ec = param_2;
    FUN_0c4a9e58();
    uRam403000e4 = uRam403000e4 | 0x80;
    FUN_0c4a9e58();
    func_0x0c4980c4(1);
    uRam403000e4 = uRam403000e4 & 0xfffffffe;
    func_0x0c4980c4(1);
    uRam403000e4 = uRam403000e4 & 0xffffff7f;
    FUN_0c4a9e58();
    iRam403000ec = uVar1;
    FUN_0c4a9e58();
    uRam403000e4 = uRam403000e4 | 0x80;
    FUN_0c4a9e58();
    uRam403000bc = uRam403000bc & 0xfffffffd;
    uRam403000e4 = uRam403000e4 & 0xfffffffa;
    FUN_0c4aa320(0);
    uRam40300004 = uRam40300004 | 0x10;
    FUN_0c4a9e58();
    uRam40300004 = uRam40300004 & 0xffffffef;
    func_0x0c4ab29c();
    func_0x0c4ab2bc();
    func_0x0c4ab2e4();
  }
  else {
    uRam40300000 = uRam40300000 & 0xfffffec1;
    uVar3 = 0;
    do {
      uVar2 = 1 << (uVar3 & 0xff);
      bVar4 = (uVar2 & uRam200e9e3c) != 0;
      if (bVar4) {
        uVar2 = uRam40300080 & ~(2 << (uVar3 & 0xff));
      }
      uVar3 = uVar3 + 1;
      if (bVar4) {
        uRam40300080 = uVar2;
      }
    } while (uVar3 != 4);
    uVar3 = uRam200e9e3c << 0x1a;
    bVar4 = (int)uVar3 < 0;
    if (bVar4) {
      uVar2 = 0x40300000;
      uVar3 = uRam40300098 & 0xfffffffe;
    }
    if (bVar4) {
      *(uint *)(uVar2 + 0x98) = uVar3;
    }
    if ((uRam200e9e48 & 0xff00) != 0) {
      uRam403000c4 = uRam403000c4 & 0xfffffffe;
    }
    uRam403000e4 = uRam403000e4 & 0xfffffff7;
    uRam403000e8 = uRam403000e8 & 0xfffeffff;
    miwear_send_auth_data_with_cb(param_2);
    uRam40300004 = uRam40300004 | 0xf;
    FUN_0c4a9e58();
    uRam40300004 = uRam40300004 & 0xfffffff0;
    func_0x0c4ab2ac();
    func_0x0c4ab2d0();
  }
  return 0;
}


