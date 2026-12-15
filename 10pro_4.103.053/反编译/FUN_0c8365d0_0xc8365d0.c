// FUN_0c8365d0 @ 0xc8365d0  (thumb)

void FUN_0c8365d0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_40;
  undefined *puStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined *puStack_28;
  undefined *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    FUN_0ca4ef40(6,0,0x2ccb3258,0x2ccb1358,0x2cded904);
    uRam20115bb0 = FUN_0c827008();
    uRam20115bbc = 0x2ccb32a0;
    uRam20115bb4 = 0x2ccb3288;
    iRam20115bc0 = param_2;
    iRam20115bc4 = param_1;
    FUN_0c8362f0();
    uVar1 = FUN_0ca41974(uRam20115bb4);
    uVar2 = FUN_0c889960(param_2);
    FUN_0c889fb8(uVar2,uVar1,1,0,0);
    puStack_34 = &UNK_0c835c01;
    puStack_3c = &UNK_0c835845;
    puStack_2c = &UNK_0c835815;
    puStack_28 = &UNK_0c835815;
    puStack_24 = &UNK_0c835815;
    uStack_20 = 0;
    puStack_38 = &UNK_0c835cc9;
    uStack_40 = 0x20115bc8;
    uStack_30 = 0;
    uStack_1c = 0;
    FUN_0c88997c(uVar2,&uStack_40);
    FUN_0c8899d8(uVar2);
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccb3224,0x2ccb1358,0x2cded904);
  return;
}


