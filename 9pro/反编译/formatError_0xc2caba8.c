// formatError @ 0xc2caba8  (thumb)

undefined4 formatError(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  
  event_data_sync(*(undefined4 *)(unaff_r4 + 0x10),*(undefined4 *)(unaff_r4 + 0x14));
  FUN_0c477c12();
  FUN_0c485fe4(*(undefined1 *)(unaff_r4 + 0x20));
  event_data_sync();
  FUN_0c477c12();
  FUN_0c486004(*(undefined4 *)(unaff_r4 + 0x24));
  event_data_sync();
  FUN_0c477c12();
  FUN_0c485d6c();
  FUN_0c477c28();
  iVar1 = FUN_0c2ca898();
  if (iVar1 < 0) {
    FUN_0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6dcc58);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  FUN_0c0834a4();
  return uVar2;
}


