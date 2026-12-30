// FUN_0c490d6c @ 0xc490d6c  (thumb)

void FUN_0c490d6c(void)

{
  int iVar1;
  
  if ((cRam200d24c8 != '\x01') && (iVar1 = FUN_0c9aeddc(), iVar1 == 0)) {
    cRam200d24c8 = cRam200d24c8 + -1;
    return;
  }
  if (iRam20111f7c != 0) {
    func_0x0c4c8c08();
    iRam20111f7c = 0;
  }
  cRam200d24c8 = '\x03';
  (*pcRam200eb6f0)(0);
  cRam200d24c8 = cRam200d24c8 + -1;
  return;
}


