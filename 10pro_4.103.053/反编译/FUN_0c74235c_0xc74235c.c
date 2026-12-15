// FUN_0c74235c @ 0xc74235c  (thumb)

void FUN_0c74235c(void)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = iRam2010ccd0;
  if (iRam2010ccd0 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd95b0,0x2cc86b80,0x2cc52434);
  }
  else {
    piVar1 = (int *)(iRam2010ccd0 + 0xc);
    *(undefined1 *)(iRam2010ccd0 + 0x14) = 0;
    if (*piVar1 != 0) {
      (**(code **)(*piVar1 + 0x3c))();
      FUN_0c7350c4(*(undefined4 *)(iRam2010ccd0 + 0xc));
      iVar2 = iRam2010ccd0;
    }
    FUN_0c88e50c(*(undefined4 *)(iVar2 + 4));
    if (*(int *)(iRam2010ccd0 + 8) != 0) {
      func_0x0c596b38();
    }
    iVar2 = iRam2010ccd0;
    *(undefined4 *)(iRam2010ccd0 + 8) = 0;
    func_0x0c596b38(iVar2);
    iRam2010ccd0 = 0;
  }
  return;
}


