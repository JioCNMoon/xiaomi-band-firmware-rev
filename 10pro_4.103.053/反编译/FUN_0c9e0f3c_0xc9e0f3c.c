// FUN_0c9e0f3c @ 0xc9e0f3c  (thumb)

void FUN_0c9e0f3c(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uStack_c;
  
  uStack_c = 0;
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getCurrentExceptionNumber();
    uVar4 = uVar4 & 0x1f;
  }
  if ((uVar4 == 0) && (iVar2 = FUN_0ca6711c(), iVar2 == 0)) {
    uVar3 = func_0x0cbbb2f8();
    if (iRam20129718 == 0) {
      iRam20129718 = 1;
      FUN_0ca461b4(0x2012971c);
    }
    func_0x0cbbae18(uVar3);
    FUN_0ca46210(0x2012971c,&uStack_c);
    iVar2 = FUN_0ca46250(0x2012971c);
    if (iVar2 < 0) {
      FUN_0ca4ef40(2,0,0x2ce19334,iVar2,uStack_c);
    }
  }
  return;
}


