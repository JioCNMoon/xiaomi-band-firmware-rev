// co_mod @ 0xc1cf474  (thumb)

int co_mod(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  
  uVar3 = (uint)uRam2cd80e9c;
  iVar1 = FUN_0c28759c(param_1,auStack_30,uVar3);
  uVar4 = FUN_0ca9d35c(uStack_20);
  FUN_0ca9d40c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x40240000);
  iVar2 = FUN_0ca9d96c();
  if (iRam200ce978 == iVar2) {
    iVar1 = uVar3 - iVar1;
    if (iVar1 != 0) {
      iVar1 = -1;
    }
    return iVar1;
  }
  iRam200ce978 = iVar2;
  iVar2 = FUN_0c1cf2c8();
  return iVar2;
}


