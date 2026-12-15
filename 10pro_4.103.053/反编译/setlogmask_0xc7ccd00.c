// setlogmask @ 0xc7ccd00  (thumb)

void setlogmask(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  int iStack_38;
  undefined4 uStack_18;
  
  uStack_18 = 0x2cde65d8;
  FUN_0ca4ef40(6,0,0x2cc9fcd8,0x2cc9a444);
  if ((iRam201120e4 != 0) && (*(int *)(iRam201120e4 + 4) != 0)) {
    iVar1 = func_0x0c5971a8();
    iVar2 = 0x2ccef414;
    if (iVar1 != 0) {
      iVar2 = iVar1;
    }
    FUN_0ca46938(iRam201120e4 + 0x3c,0x20,0x2cbe8de4,iVar2);
    iVar2 = iRam201120e4 + 0x3c;
    FUN_0ca4ef40(6,0,0x2cc909e0,0x2cca1904,0x2cddd97c,0x11);
    FUN_0c8da45c(0x2cca1904,0x10);
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_40 = 0x11;
    uStack_3e = 0xf;
    iStack_38 = iVar2;
    (*pcRam200eae94)(auStack_44);
    return;
  }
  return;
}


