// FUN_0c4648d4 @ 0xc4648d4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4648d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_114;
  undefined1 auStack_110 [256];
  
  uStack_114 = param_4;
  FUN_0c06b0e8(6,0x2c77fcbf,0x2c63be27,0x2c791677);
  iVar1 = FUN_0c4fb3d0(auStack_110,&uStack_114,0x200a2cf8);
  FUN_0c06b0e8(3,0x2c77fce2,0x2c63be27,0x2c791677,iVar1);
  iVar3 = iVar1;
  FUN_0c06b0e8(6,0x2c77fd06,0x2c63be27,0x2c791677,iVar1);
  if ((iVar1 - 3U < 2) || ((iVar1 - 0xcU & 0xffff) < 2)) {
    FUN_0c202e58();
  }
  else if (iVar1 == 5) {
    FUN_0c202f60();
  }
  else {
    if (iVar1 == 0) {
      FUN_0c06b0e8(6,_FUN_0c46499c,0x2c63be27,0x2c791677,iVar3);
    }
    FUN_0c435086(param_1,0xff);
    FUN_0c1bafe2(param_1,9,0);
    FUN_0c1ca570(param_1,auStack_110,uStack_114);
    uVar2 = async_cb();
    FUN_0c1c2f9a(param_1,uVar2,0);
    FUN_0c1c2faa(param_1,0);
  }
  return;
}


