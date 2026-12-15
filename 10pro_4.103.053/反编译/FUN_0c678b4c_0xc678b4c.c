// FUN_0c678b4c @ 0xc678b4c  (thumb)

void FUN_0c678b4c(int param_1)

{
  int iVar1;
  
  if ((param_1 != 0) && (iRam20107c10 != 0)) {
    if (*(int *)(iRam20107c10 + 0x10) != 0) {
      func_0x0c596b38();
    }
    iVar1 = iRam20107c10;
    *(undefined4 *)(iRam20107c10 + 0x10) = 0;
    func_0x0c596b38(iVar1);
    iRam20107c10 = 0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc5df94,0x2cc5eb3c,0x2cdccfd0);
  return;
}


