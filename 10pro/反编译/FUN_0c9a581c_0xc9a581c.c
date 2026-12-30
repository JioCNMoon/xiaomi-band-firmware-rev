// FUN_0c9a581c @ 0xc9a581c  (thumb)

void FUN_0c9a581c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    if (0 < *(int *)(param_1 + 0xc)) {
      iVar2 = 0;
      do {
        func_0x0ca00440(*(undefined4 *)(iVar1 + iVar2 * 0x14));
        iVar2 = iVar2 + 1;
        iVar1 = *(int *)(param_1 + 8);
      } while (iVar2 < *(int *)(param_1 + 0xc));
    }
    func_0x0ca008d0();
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}


