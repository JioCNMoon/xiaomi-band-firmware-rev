// FUN_0c8a522c @ 0xc8a522c  (thumb)

void FUN_0c8a522c(int param_1)

{
  int iVar1;
  undefined4 uStack_48;
  undefined1 uStack_44;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  
  uStack_48 = 0;
  uStack_44 = 0;
  FUN_0ca46938(&uStack_48,5,0x2cca9584,bRam20116eb8);
  uStack_40 = 0;
  uStack_3c = 0;
  FUN_0ca46938(&uStack_40,5,0x2cca9584,param_1);
  uStack_38 = 0;
  uStack_34 = 0;
  FUN_0ca46938(&uStack_38,5,0x2cca9584,(uint)bRam20116eb8 - param_1 & 0xff);
  uStack_30 = 0;
  puStack_2c = (undefined4 *)0x0;
  puStack_28 = (undefined4 *)0x0;
  puStack_24 = (undefined4 *)0x0;
  uStack_30 = FUN_0c8faae0(5,1);
  puStack_2c = &uStack_48;
  puStack_28 = &uStack_40;
  puStack_24 = &uStack_38;
  iVar1 = FUN_0c8fadf4();
  FUN_0c8fa988(1,iRam20116ea8,uRam20116ea0,uRam20116ea4,iVar1 - iRam20116ea8,&uStack_30,4);
  uRam20116e98 = FUN_0c8fadf4();
  return;
}


