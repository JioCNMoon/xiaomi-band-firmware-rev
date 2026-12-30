// FUN_0c0f6bd8 @ 0xc0f6bd8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0f6bd8(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = param_1;
  FUN_0c06b0e8(6,0x2c649305,0x2c7439c5,0x2c64a138,param_1);
  if ((cRam200bb2d9 != '\0') && (param_1 == 0)) {
    FUN_0c06b0e8(4,0x2c64932a,0x2c7439c5,0x2c64a138,uVar3);
    FUN_0c0e8f2c(1);
    FUN_0c0e9e88();
  }
  uVar2 = 1 << (param_1 & 0xff) | *_FUN_0c0f6c80;
  *_FUN_0c0f6c80 = uVar2;
  if (((uVar2 & 3) == 3) && (cRam200bb2d9 == '\0')) {
    cRam200bb2d9 = '\x01';
    iVar1 = FUN_0c071170(0x58);
    if (iVar1 == 0) {
      FUN_0c06b0e8(3,0x2c649350,0x2c7439c5,0x2c64a138,uVar3);
      wxpay_openid(0);
    }
    else {
      capture_notify(uRam200ba4d8,iVar1);
      FUN_0c099a74(iVar1,&UNK_0c176bad,500,0,0,0);
    }
  }
  return;
}


