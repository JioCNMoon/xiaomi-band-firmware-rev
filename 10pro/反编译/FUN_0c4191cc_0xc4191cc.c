// FUN_0c4191cc @ 0xc4191cc  (thumb)

void FUN_0c4191cc(void)

{
  uint uVar1;
  uint uVar2;
  
  FUN_0c130d20(4,0x2cb8e960,0x2cb8e884,0x2cd1cac8);
  FUN_0c130d20(4,0x2cb9043c,0x2cb8e884,0x2cd1cac8,bRam2010e560);
  uVar1 = (uint)bRam2010e570;
  uVar2 = (uint)bRam2010e560;
  FUN_0c130d20(4,0x2cb9045c,0x2cb8e884,0x2cd1cac8,uVar2,uVar1);
  if (bRam2010e570 != 0) {
    bRam2010e570 = 0;
  }
  if (bRam2010e560 == 0) {
    SeApi_Set_DefaulCard_lower_layer(0x2cb90498);
  }
  if (iRam2010e6ec != 0) {
    FUN_0c130d20(4,0x2cb904a8,0x2cb8e884,0x2cd1cac8,uVar2,uVar1);
    FUN_0c9b2e74(iRam2010e6ec,2);
    FUN_0c9b2cbc(iRam2010e6ec,1);
    FUN_0c9b2d10(iRam2010e6ec,1);
    FUN_0c9b2bfc(iRam2010e6ec);
    FUN_0c9b2acc(iRam2010e6ec);
    iRam2010e6ec = 0;
  }
  backOut(&UNK_0c4d9931);
  if (iRam2010e72c != 0) {
    iRam2010e72c = 0;
  }
  if (iRam2010e728 != 0) {
    iRam2010e728 = 0;
  }
  if (iRam2010e724 != 0) {
    iRam2010e724 = 0;
  }
  FUN_0c418fa8();
  return;
}


