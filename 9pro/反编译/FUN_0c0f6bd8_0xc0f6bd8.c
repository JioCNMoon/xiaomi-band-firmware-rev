//  @ 0xc0f6bd8  (thumb)

void FUN_0c0f6bd8(uint param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1;
  func_0x0c06b0e8(6,0x2c649305,0x2c7439c5,0x2c64a138,param_1);
  if ((cRam200bb2d9 != '\0') && (param_1 == 0)) {
    func_0x0c06b0e8(4,0x2c64932a,0x2c7439c5,0x2c64a138,uVar2);
    on_create(1);
    widget_enable();
  }
  uRam200bb554 = 1 << (param_1 & 0xff) | uRam200bb554;
  if (((uRam200bb554 & 3) == 3) && (cRam200bb2d9 == '\0')) {
    cRam200bb2d9 = '\x01';
    iVar1 = func_0x0c071170(0x58);
    if (iVar1 == 0) {
      func_0x0c06b0e8(3,0x2c649350,0x2c7439c5,0x2c64a138,uVar2);
      wxpay_openid(0);
    }
    else {
      func_0x0c09993c(uRam200ba4d8,iVar1);
      func_0x0c099a74(iVar1,&UNK_0c176bad,500,0,0,0);
    }
  }
  return;
}


