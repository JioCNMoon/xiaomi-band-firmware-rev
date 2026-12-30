// FUN_0c9ad910 @ 0xc9ad910  (thumb)

void FUN_0c9ad910(int param_1)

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
  FUN_0c12a8bc(&uStack_48,5,0x2cb76660,bRam2013f138);
  uStack_40 = 0;
  uStack_3c = 0;
  FUN_0c12a8bc(&uStack_40,5,0x2cb76660,param_1);
  uStack_38 = 0;
  uStack_34 = 0;
  FUN_0c12a8bc(&uStack_38,5,0x2cb76660,(uint)bRam2013f138 - param_1 & 0xff);
  uStack_30 = 0;
  puStack_2c = (undefined4 *)0x0;
  puStack_28 = (undefined4 *)0x0;
  puStack_24 = (undefined4 *)0x0;
  uStack_30 = FUN_0c9e4864(5,1);
  puStack_2c = &uStack_48;
  puStack_28 = &uStack_40;
  puStack_24 = &uStack_38;
  iVar1 = FUN_0c9e4aec();
  FUN_0c9e463c(1,iRam2013f130,uRam2013f128,uRam2013f12c,iVar1 - iRam2013f130,&uStack_30,4);
  uRam2013f120 = FUN_0c9e4aec();
  return;
}


