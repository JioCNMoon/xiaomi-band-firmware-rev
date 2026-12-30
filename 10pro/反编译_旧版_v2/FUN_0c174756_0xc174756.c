// FUN_0c174756 @ 0xc174756  (FUN_0c3a2658)

void FUN_0c174756(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_r3;
  uint uVar4;
  undefined4 uStack_c;
  
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getCurrentExceptionNumber();
    uVar4 = uVar4 & 0x1f;
  }
  if ((uVar4 == 0) && (uStack_c = in_r3, iVar2 = func_0x0c145f60(), iVar2 == 0)) {
    uVar3 = func_0x0c4c8818();
    if (iRam20100784 == 0) {
      iRam20100784 = 1;
      func_0x0c12a288(0x20100788);
    }
    func_0x0c4c8bb0(uVar3);
    func_0x0c12a308(0x20100788,&uStack_c);
    iVar2 = func_0x0c12a358(0x20100788);
    if (iVar2 < 0) {
      func_0x0c130d20(2,0x2ccd04c6,iVar2,uStack_c);
    }
  }
  return;
}


