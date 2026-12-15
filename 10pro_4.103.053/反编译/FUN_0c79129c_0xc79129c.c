// FUN_0c79129c @ 0xc79129c  (thumb)

void FUN_0c79129c(void)

{
  undefined8 uVar1;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if ((sRam2010e624 != 0) || (iRam2010e620 != 0)) {
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    FUN_0ca46938(&uStack_30,0xc,0x2cc355d4);
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    FUN_0ca46938(&uStack_24,0xc,0x2cc355d4,iRam2010e620);
    puStack_38 = &uStack_30;
    puStack_34 = &uStack_24;
    FUN_0ca4ef40(6,0,0x2cc8ed50,0x2cca1904,0x2cddd178,&uStack_30,&uStack_24);
    uVar1 = FUN_0ca4fa14(0);
    FUN_0c8fa818(0x85,2,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0,&puStack_38,2);
    iRam2010e620 = 0;
    sRam2010e624 = 0;
  }
  return;
}


