// FUN_0c90daa4 @ 0xc90daa4  (thumb)

void FUN_0c90daa4(void)

{
  int iVar1;
  int iVar2;
  
  func_0x0c5974a8();
  func_0x0c596320();
  iRam200eb6bc = func_0x0c595bb0();
  func_0x0c597388();
  func_0x0c597290(iRam200eb6bc,2,0,6);
  func_0x0c596248(iRam200eb6bc,0x30);
  iVar1 = func_0x0c597308(0x200eb6ec);
  if (iVar1 != 0) {
    iVar2 = 0;
    do {
      if (*(char *)(iVar1 + 0x28) != '\0') {
        iVar2 = iVar1;
      }
      iVar1 = func_0x0c597628(0x200eb6ec,iVar1);
    } while (iVar1 != 0);
    if (iVar2 != 0) {
      iVar1 = func_0x0c5965a8(iRam200eb6bc);
      func_0x0c597290(iVar1,9,0,0);
      func_0x0c5963e8(iVar1,*(undefined4 *)(iVar2 + 0x2c));
      if (*(int *)(iVar1 + 0x44) != 0) {
        func_0x0c597708(iVar1,0x3000 / *(int *)(iVar1 + 0x44));
        func_0x0c596248(iVar1,0x30);
        func_0x0c597290(iVar1,9,0,0);
      }
      if (*(int *)(iVar2 + 0x10) == 0) {
        return;
      }
      func_0x0c596cf0(iVar1,2);
      (*(code *)0x2c6c0d)(iVar1,*(undefined4 *)(iVar2 + 0x10),4,iVar2);
      return;
    }
  }
  if (iRam200eb6bc != 0) {
    func_0x0c596cf0(iRam200eb6bc,1);
    func_0x0c597748(iRam200eb6bc);
    iRam200eb6bc = 0;
  }
  return;
}


