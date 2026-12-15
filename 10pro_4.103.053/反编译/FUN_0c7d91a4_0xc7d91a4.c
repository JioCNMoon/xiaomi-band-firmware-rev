// FUN_0c7d91a4 @ 0xc7d91a4  (thumb)

void FUN_0c7d91a4(void)

{
  int iVar1;
  
  if ((iRam201121d0 != 0) && (iVar1 = *(int *)(iRam201121d0 + 8), iVar1 != 0)) {
    if (*(int *)(iVar1 + 0x60) != 0) {
      func_0x0c596b38();
    }
    if (*(int *)(iVar1 + 100) != 0) {
      func_0x0c596b38();
      *(undefined4 *)(iVar1 + 100) = 0;
    }
    func_0x0c596b38(iVar1);
    FUN_0c792310(*(undefined4 *)(iRam201121d0 + 4));
    if (iRam201121d0 != 0) {
      func_0x0c596b38();
    }
    iRam201121d0 = 0;
  }
  return;
}


