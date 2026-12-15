// FUN_0c777c6c @ 0xc777c6c  (thumb)

void FUN_0c777c6c(void)

{
  undefined8 uVar1;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  
  if ((((sRam2010e616 != 0) || (sRam2010e618 != 0)) || (sRam2010e61a != 0)) || (iRam2010e61c != 0))
  {
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    FUN_0ca46938(&uStack_60,0xc,0x2cc355d4);
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_54 = 0;
    FUN_0ca46938(&uStack_54,0xc,0x2cc355d4,sRam2010e618);
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    FUN_0ca46938(&uStack_48,0xc,0x2cc355d4,sRam2010e61a);
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    FUN_0ca46938(&uStack_3c,0xc,0x2cc355d4,iRam2010e61c);
    puStack_30 = &uStack_60;
    puStack_2c = &uStack_54;
    puStack_28 = &uStack_48;
    puStack_24 = &uStack_3c;
    uVar1 = FUN_0ca4fa14(0);
    FUN_0c8fa818(0x84,&puStack_30,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0,&puStack_30,4);
  }
  return;
}


