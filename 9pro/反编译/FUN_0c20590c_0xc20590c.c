// FUN_0c20590c @ 0xc20590c  (thumb)

void FUN_0c20590c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c06b0e8(6,0x2c693aa0,0x2c63be27,0x2c694bd0);
  if (iRam200ca330 == 0) {
    FUN_0c06b0e8(3,0x2c693ab8,0x2c63be27,0x2c694bd0);
  }
  else {
    FUN_0c1c2cf2();
    uVar1 = async_cb();
    uVar2 = FUN_0c1c13a8();
    uVar1 = FUN_0c1c9738(iRam200ca330,0xed,uVar2,uVar1);
    FUN_0c435086(uVar1,0xff);
    FUN_0c1bafe2(uVar1,9,0);
    FUN_0c1ca570(uVar1,0x200ca550,uRam200a2cfc);
    FUN_0c1bba44(uVar1,2);
    close_sync_timer(uVar1,&UNK_0c2859c1,7,0);
    uVar2 = async_cb();
    FUN_0c1c2f9a(uVar1,uVar2,0);
    FUN_0c1c2faa(uVar1,0);
  }
  return;
}


