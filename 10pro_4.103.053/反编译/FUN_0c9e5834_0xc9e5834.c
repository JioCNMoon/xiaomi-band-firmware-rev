// FUN_0c9e5834 @ 0xc9e5834  (thumb)

undefined4 FUN_0c9e5834(void)

{
  int iVar1;
  undefined1 auStack_48 [24];
  undefined4 uStack_30;
  uint uStack_2c;
  
  uStack_30 = 0x2012d5e8;
  func_0x0cbbb020(0,0x2012d5f4,0x2012d5f0,0x2012d5ec);
  uRam2012d5e0 = uRam2012d5f4 / uRam2012d5e8;
  uStack_2c = uRam2012d5f4;
  uStack_30 = 0x2ce24c04;
  uRam2012d5e4 = uRam2012d5f4 / uRam2012d5ec;
  FUN_0ca4ef40(0xa04,0,0x2ccf63a4,0x2ce24c10);
  uStack_30 = 0x2ce24c04;
  uStack_2c = uRam2012d5f0;
  FUN_0ca4ef40(0xa04,0,0x2ccf63bc,0x2ce24c10);
  uStack_30 = 0x2ce24c04;
  uStack_2c = uRam2012d5ec;
  FUN_0ca4ef40(0xa04,0,0x2ccf63d4,0x2ce24c10);
  uStack_30 = 0x2ce24c04;
  uStack_2c = uRam2012d5e8;
  FUN_0ca4ef40(0xa04,0,0x2ccf63ec,0x2ce24c10);
  uStack_30 = 0x2ce24c04;
  uStack_2c = 0x28000000;
  FUN_0ca4ef40(0xa04,0,0x2ccf6404,0x2ce24c10);
  uStack_30 = 0x2ce24c04;
  uStack_2c = uRam2012d5e4;
  FUN_0ca4ef40(0xa04,0,0x2ccf641c,0x2ce24c10);
  uStack_30 = 0x2ce24c04;
  uStack_2c = uRam2012d5e0;
  FUN_0ca4ef40(0xa04,0,0x2ccf6438,0x2ce24c10);
  iVar1 = FUN_0c9eea90();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccf6344);
  }
  FUN_0c9fffb4(0x2ccf6368,iVar1,0);
  iVar1 = 0x2ce24c1c;
  do {
    FUN_0ca4ef40(0xa04,0,0x2ccf6378,0x2ce24bf0,iVar1,*(undefined4 *)(iVar1 + 0x68),
                 *(undefined4 *)(iVar1 + 0x6c));
    FUN_0ca46938(auStack_48,0x20,0x2ccf639c,iVar1);
    iVar1 = iVar1 + 0x74;
    FUN_0ca001f4(auStack_48,0,0x2ccf6368);
  } while (iVar1 != 0x2ce24dec);
  return 0;
}


