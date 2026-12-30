// FUN_0c4a471c @ 0xc4a471c  (thumb)

void FUN_0c4a471c(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  
  iVar2 = func_0x0c4c8210();
  if (iVar2 == 7) {
    cVar1 = *(char *)(iRam20112dd4 + 0x50);
    iVar2 = iRam20112dd4;
    if (cVar1 == '\0') {
      FUN_0c4a40d0(iRam20112dd4);
      cVar1 = *(char *)(iRam20112dd4 + 0x50);
      iVar2 = iRam20112dd4;
    }
    iRam20112dd4 = iVar2;
    if (cVar1 == '\x02') {
      uVar3 = FUN_0c2e8f98(iVar2 + 9);
      FUN_0c130d20(6,0x2cbace38,0x2cba5818,0x2cd25674,iVar2 + 0xf,uVar3);
      FUN_0c4a3900(iRam20112dd4 + 9);
      iVar2 = FUN_0c459b60();
      if (iVar2 == 2) {
        FUN_0c45bb70(2,0);
      }
    }
    func_0x0c4c8980(auStack_44,0,0x2c);
    uStack_40 = 0x160002;
    (*pcRam200eb6e4)(auStack_44);
  }
  return;
}


