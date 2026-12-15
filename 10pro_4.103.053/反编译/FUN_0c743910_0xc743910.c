// FUN_0c743910 @ 0xc743910  (thumb)

void FUN_0c743910(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (iRam2010cce0 != 0) {
    puVar1 = (undefined4 *)(iRam2010cce0 + 0xc);
    *(undefined1 *)(iRam2010cce0 + 0x14) = 0;
    FUN_0c7350c4(*puVar1);
    if (*(int *)(iRam2010cce0 + 8) != 0) {
      func_0x0c596b38();
    }
    iVar2 = iRam2010cce0;
    *(undefined4 *)(iRam2010cce0 + 8) = 0;
    func_0x0c596b38(iVar2);
    iRam2010cce0 = 0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9824,0x2cc86ec8,0x2cc52434);
  return;
}


