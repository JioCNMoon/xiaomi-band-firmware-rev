//  @ 0xc2c6f2c  (thumb)

void FUN_0c2c6f2c(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uStack_64;
  undefined *puStack_60;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  uRam200d0006 = 0;
  if (iRam200d0044 == 0) {
    func_0x0c06b0e8(3,0x2c68ed07,0x2c6a2e29,0x2c6dcfeb);
  }
  else {
    if (iRam200d00dc != 0) {
      func_0x0c1d8698();
      iRam200d00dc = 0;
    }
    if ((param_1 != 0) && (puVar2 = *(undefined4 **)(param_1 + 0xc), puVar2 != (undefined4 *)0x0)) {
      uVar1 = puVar2[1];
      func_0x0c1bbaba(uVar1,8);
      func_0x0c1c11e4(uVar1,&UNK_0c346f2d);
      func_0x0c3dca68(*puVar2,0xffffffff);
    }
    func_0x0c1bba44(iRam200d0044,0x10);
    func_0x0c1d9218(&uStack_64);
    uStack_64 = uRam200d0018;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 10;
    puStack_60 = &UNK_0c346cd9;
    uStack_38 = 300;
    func_0x0c1dbb58(&uStack_64);
  }
  return;
}


