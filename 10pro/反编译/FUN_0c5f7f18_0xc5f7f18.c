// FUN_0c5f7f18 @ 0xc5f7f18  (thumb)

undefined4 FUN_0c5f7f18(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  if (cRam20125310 != '\0') {
    FUN_0c130d20(3,0x2cc003f4);
    return 0xfffffffd;
  }
  iVar1 = FUN_0c10ae74(1,1,0,0x200de770);
  if (iVar1 == 0) {
    FUN_0c130d20(4,0x2cc00458,uRam200de770,uRam200de774);
    iStack_24 = iVar1;
    iStack_20 = iVar1;
    iStack_1c = iVar1;
    FUN_0c129854(&iStack_24);
    uStack_2c = 0xe2;
    FUN_0c1298c8(&iStack_24,&uStack_2c);
    FUN_0c1298a4(&iStack_24,0x1800);
    cRam20125310 = '\x01';
    uRam2012530c = param_1;
    iVar1 = FUN_0c129a10(0x20125308,&iStack_24,&UNK_0c6b7c1d,0);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cc002dc);
      return 0xffffffff;
    }
    FUN_0c129a54(uRam20125308,0x2cc00470);
    FUN_0c129880(&iStack_24);
    iStack_28 = iVar1;
    iRam200de778 = FUN_0c22965c(0x2cd45180,0,&iStack_28,0x32,0);
    if (-1 < iRam200de778) {
      FUN_0c130d20(4,0x2cc00348,0x2cd4514c);
      return 0;
    }
    FUN_0c130d20(3,0x2cc00314);
  }
  else {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc0042c,iVar1,*puVar2);
  }
  return 0xfffffffe;
}


