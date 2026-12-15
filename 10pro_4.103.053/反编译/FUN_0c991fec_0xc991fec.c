// FUN_0c991fec @ 0xc991fec  (thumb)

undefined4 FUN_0c991fec(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (cRam2011e524 == '\x02') {
    iVar1 = FUN_0c994df8(0x8004);
  }
  else {
    iVar1 = FUN_0c994df8(0x8002);
    if (iVar1 != 0) {
      return 0xff;
    }
    iVar1 = FUN_0c994f94();
  }
  if (iVar1 == 0) {
    FUN_0c98f994();
    uVar2 = FUN_0c9913d0(uRam2011defd,uRam2011defe,param_1);
    FUN_0c98f9e0();
    iVar1 = FUN_0c994d6c(0x2011e070,300,&UNK_0c992271,0);
    if (iVar1 == 0xd) {
      return uVar2;
    }
    FUN_0c994c80();
  }
  return 0xff;
}


