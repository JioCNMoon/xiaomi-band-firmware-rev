// __id_getter @ 0xc5edde4  (thumb)

undefined4 __id_getter(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_98 [132];
  
  iVar1 = FUN_0c14adbc();
  if ((iVar1 != 0) && (iVar1 = FUN_0c130bb0(iVar1,0x5f), iVar1 != 0)) {
    iVar2 = FUN_0c130bb0(iVar1 + 1,0x5f);
    if (iVar2 != 0) {
      uVar3 = (iVar2 - iVar1) - 1;
      func_0x0c4c8980(auStack_98,0,0x80);
      uVar4 = uVar3 & 0xff;
      if (-1 < (int)(uVar3 * 0x1000000)) {
        FUN_0c130bd8(auStack_98,iVar1 + 1,uVar4);
        auStack_98[uVar4] = 0;
        FUN_0c5ed29c(0x2cbfaf5c,auStack_98);
        return 1;
      }
    }
  }
  FUN_0c5ed29c(0x2cbfaf3c);
  return 0;
}


