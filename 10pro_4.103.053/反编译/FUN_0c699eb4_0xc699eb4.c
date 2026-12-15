// FUN_0c699eb4 @ 0xc699eb4  (thumb)

void FUN_0c699eb4(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_d8 [8];
  undefined2 uStack_d0;
  
  iVar1 = iRam20108b40;
  if (iRam20108b40 != 0) {
    iVar2 = iRam20108b40 + 0xd4;
    *(undefined1 *)(iRam20108b40 + 0xd4) = 2;
    *(undefined2 *)(iVar1 + 0xd6) = 0x202;
    *(undefined1 *)(iVar1 + 0xd9) = 2;
    FUN_0c69810c(iVar2,0x20);
    FUN_0c697ec8(0);
    FUN_0c697ec8(1);
    FUN_0c697ec8(2);
    FUN_0c697ec8(3);
    func_0x0c596e18(auStack_d8,0,200);
    auStack_d8[0] = 2;
    uStack_d0 = 0x901;
    FUN_0c903338(auStack_d8);
    return;
  }
  return;
}


