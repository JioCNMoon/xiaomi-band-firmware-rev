// FUN_0c7fa2f0 @ 0xc7fa2f0  (thumb)

void FUN_0c7fa2f0(void)

{
  int iVar1;
  
  if (iRam20113e78 != 0) {
    iVar1 = iRam20113e78;
    if (*(int *)(iRam20113e78 + 0x54) != 0) {
      FUN_0c7f72a0();
      iVar1 = iRam20113e78;
      *(undefined4 *)(iRam20113e78 + 0x54) = 0;
    }
    if (*(int *)(iVar1 + 0x44) != 0) {
      FUN_0ca57f88();
    }
    if (*(int *)(iVar1 + 0x48) != 0) {
      FUN_0ca57f88();
    }
    func_0x0c596b38(iVar1);
    iRam20113e78 = 0;
  }
  return;
}


