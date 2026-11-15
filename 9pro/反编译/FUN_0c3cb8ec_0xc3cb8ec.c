//  @ 0xc3cb8ec  (thumb)

void FUN_0c3cb8ec(uint param_1,uint param_2)

{
  undefined4 uVar1;
  short sVar2;
  undefined4 uVar3;
  undefined1 uStack_11;
  
  if ((byte)sRam200b5ef8 != param_1) {
    sRam200b5ef8 = CONCAT11(sRam200b5ef8._1_1_,(char)param_1);
    bg_img_opa(0x14,2,0);
  }
  if (sRam200b5ef8._1_1_ != param_2) {
    sRam200b5ef8 = CONCAT11((char)param_2,(byte)sRam200b5ef8);
    bg_img_opa(0x14,3,0);
  }
  if (-1 < iRam200b602c) {
    sVar2 = sRam200b5ef8;
    if (sRam200b5ef8 != 0) {
      sVar2 = 1;
    }
    uStack_11 = (undefined1)sVar2;
    uVar3 = 0x2c68ec59;
    if ((byte)sRam200b5ef8 == '\0') {
      uVar1 = 0x2c6af372;
    }
    else {
      uVar1 = 0x2c68ec59;
    }
    if (sRam200b5ef8._1_1_ == '\0') {
      uVar3 = 0x2c6af372;
    }
    func_0x0c06b0e8(6,0x2c74f6de,0x2c6eee02,0x2c750f3a,uVar1,uVar3);
    func_0x0c2fe1b4(iRam200b602c,0x906,&uStack_11);
  }
  return;
}


