// lcdc_ltransp @ 0xc526aa4  (FUN_0c3a2658)

void lcdc_ltransp(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  func_0x0c130d20(6,0x2cbc8118,0x2cbc7e14,0x2cd2df64);
  if (iRam20118f00 == 0) {
    iVar2 = func_0x0c9b6da0();
    if (iVar2 != 0) {
      iRam20118f00 = func_0x0c9b6414();
      func_0x0c4c83f0(iRam20118f00,&UNK_0c5e45bd,0x24,0);
      uVar1 = iRam20118f00;
      if (iRam20118ec8 == 0) {
        iRam20118ec8 = func_0x0c9ae7d4(0xe0000006,0x2cbc78e0);
      }
      if (cRam20118de5 == '\0') {
        func_0x0c4c9398(0x20118e44);
        func_0x0c4c91b8(0x20118e44,0x999999);
        func_0x0c4c8820(0x20118e44,0xff);
        uVar3 = func_0x0c3ff87c(0x2010cef8);
        func_0x0c4c7b38(0x20118e44,uVar3);
        func_0x0c4c9398(0x20118e38);
        func_0x0c4c91b8(0x20118e38,0xffffff);
        func_0x0c4c8820(0x20118e38,0xff);
        uVar3 = func_0x0c3ff87c(0x2010cef8);
        func_0x0c4c7b38(0x20118e38,uVar3);
        cRam20118de5 = '\x01';
      }
      func_0x0c984a94();
      iVar2 = func_0x0c98539c();
      if (0 < iVar2) {
        func_0x0c525c0c();
      }
      uRam20118de8 = func_0x0c981450(0x12,&UNK_0c5e6031,0,uVar1);
      func_0x0c9d9d20(0x2cbc7e24,0,3);
      func_0x0c984e78(0x2cbc7e14);
      func_0x0c98504c(0x2cbc7e14);
      func_0x0c9b6944(iRam20118f00,&UNK_0c5e5f65);
      func_0x0c9b6924(iRam20118f00,&UNK_0c5e44e1);
      func_0x0c9b6914(iRam20118f00,&UNK_0c5e6841);
      uStack_24 = 0xca461f1;
      uStack_20 = 0;
      uStack_1c = 0;
      func_0x0c9b6444(iRam20118f00,&uStack_24,0);
      uRam20118ded = 0;
      return;
    }
    func_0x0c130d20(3,0x2cbc3d7c,0x2cbae980,0x2cd2e060);
  }
  else {
    iVar2 = func_0x0c98539c();
    if (0 < iVar2) {
      func_0x0c525c0c();
      return;
    }
  }
  return;
}


