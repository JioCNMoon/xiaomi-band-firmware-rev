// FUN_0c4a9070 @ 0xc4a9070  (thumb)

void FUN_0c4a9070(void)

{
  undefined4 uVar1;
  int iVar2;
  ushort uStack_18;
  ushort uStack_16;
  ushort uStack_14;
  ushort auStack_12 [3];
  
  if (cRam20082c79 == '\0') {
    cRam20082c79 = '\x01';
    func_0x0c434630(0x42,0x2c7aaf56,0x2c7aafc6,uRam20082c78);
    uVar1 = func_0x0c4349d0();
    uStack_18 = 0x808;
    func_0x0c434ca0(0x4040);
    uStack_18 = 0x88;
    func_0x0c434ca0(0x4060);
    uStack_18 = 0x8080;
    func_0x0c434ca0(0x4065);
    uStack_18 = 0xffff;
    func_0x0c434ca0(0x4085);
    func_0x0c434728(0x15,&uStack_16);
    func_0x0c434728(0x16,&uStack_14);
    func_0x0c434630(0x43,0x2c7aaf69,0x2c7aaf8b,uStack_16,uStack_14);
    if ((uStack_16 != 0) && (uStack_14 != 0)) {
      FUN_0c4a9036();
      func_0x0c434750(0x4020,auStack_12);
      auStack_12[0] = auStack_12[0] & 0xfff0 | 0x10 | uStack_16 & 0xf;
      func_0x0c434ca0(0x4020);
      func_0x0c4345e0(100);
      auStack_12[0] = auStack_12[0] & 0xf81f | 0x800 | uStack_16 & 0x7e0;
      func_0x0c434ca0(0x4020);
      func_0x0c4345e0(100);
      func_0x0c434750(0x4023,auStack_12);
      auStack_12[0] = auStack_12[0] & 0xff8f | 0x80 | uStack_14 & 0x70;
      func_0x0c434ca0(0x4023);
      func_0x0c4345e0(100);
      auStack_12[0] = auStack_12[0] & 0xe0ff | 0x2000 | uStack_14 & 0x1f00;
      func_0x0c434ca0(0x4023);
      func_0x0c4345e0(100);
      func_0x0c434750(0x4022,auStack_12);
      auStack_12[0] = auStack_12[0] & 0xfff8 | 8 | (ushort)(((uint)uStack_16 << 0x11) >> 0x1d);
      func_0x0c434ca0(0x4022);
      func_0x0c4345e0(100);
      auStack_12[0] = auStack_12[0] & 0xff8f | 0x80 | (ushort)((uStack_14 & 7) << 4);
      func_0x0c434ca0(0x4022);
      func_0x0c4345e0(100);
      FUN_0c4a9004();
    }
    func_0x0c434750(0x4007,&uStack_18);
    uStack_18 = uStack_18 & 0xfe07 | 0x107;
    func_0x0c434ca0(0x4007);
    func_0x0c434ca0(0x406d,3);
    func_0x0c434750(0x406e,&uStack_18);
    uStack_18 = uStack_18 & 0xffe0;
    func_0x0c434ca0(0x406e);
    FUN_0c4a8f3c(3,1);
    FUN_0c4a8f3c(4,1);
    FUN_0c4a8f3c(5,1);
    FUN_0c4a8f3c(6,1);
    FUN_0c4a8f3c(0xb,1);
    FUN_0c4a8f3c(1,0);
    FUN_0c4a8f3c(2,0);
    FUN_0c4a8f3c(7,0);
    FUN_0c4a8f3c(8,0);
    FUN_0c4a8f3c(9,0);
    FUN_0c4a8f3c(10,0);
    iVar2 = func_0x0c434708();
    if (iVar2 == 1) {
      *(undefined **)(iRame000ed08 + 0x168) = &UNK_0c528e49;
      DataSynchronizationBarrier(0xf);
    }
    else {
      FUN_0c498a40(0x4a,&UNK_0c518a25,&UNK_0c528e49);
    }
    uRame000e44a = 0xa0;
    uRame000e288 = 0x400;
    uRame000e108 = 0x400;
    func_0x0c4347c8(uVar1);
  }
  return;
}


