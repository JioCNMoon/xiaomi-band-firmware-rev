// FUN_0c2054fc @ 0xc2054fc  (thumb)

void FUN_0c2054fc(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  
  FUN_0c06b0e8(param_1,0x2c693a10,0x2c63be27);
  if (unaff_r4 == 0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c6923b3,0x2c694d44);
  }
  else {
    uVar1 = FUN_0c1bf09c();
    uRam200ca330 = uVar1;
    uVar2 = async_cb();
    FUN_0c1c2f3a(uVar1,uVar2,0);
    FUN_0c1c2faa(uRam200ca330,0);
    FUN_0c1c309a(uRam200ca330,0x1e,0);
    FUN_0c1baf58(uRam200ca330,0x10c);
    FUN_0c1bafe2(uRam200ca330,2,0,0x7c);
    FUN_0c1bbaba(uRam200ca330,0x10);
    uVar1 = async_cb();
    uVar2 = FUN_0c1c13a8();
    uVar2 = FUN_0c1c9738(uRam200ca330,0xed,uVar2,uVar1);
    FUN_0c435086(uVar2,0xff);
    FUN_0c1bafe2(uVar2,9,0);
    FUN_0c1ca570(uVar2,0x200ca550,uRam200a2cfc);
    FUN_0c1bba44(uVar2,2);
    close_sync_timer(uVar2,&UNK_0c2859c1,7,0);
    FUN_0c1c2f9a(uVar2,uVar1,0);
    FUN_0c1c2faa(uVar2,0);
  }
  return;
}


