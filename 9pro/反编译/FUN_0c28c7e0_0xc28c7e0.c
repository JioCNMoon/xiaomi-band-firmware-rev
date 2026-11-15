//  @ 0xc28c7e0  (thumb)

void FUN_0c28c7e0(void)

{
  int iVar1;
  int iVar2;
  
  uRam200ce900 = 0;
  if (iRam200ce8e4 != 0) {
    func_0x0c070790();
    iRam200ce8e4 = 0;
  }
  if (iRam200ce9f0 != 0) {
    func_0x0c3b5ca0();
    iRam200ce9f0 = 0;
  }
  while (iVar2 = func_0x0c1d7fe2(0x200ce84c), iVar1 = iRam200ce850, iVar2 == 0) {
    func_0x0c1d7ece(0x200ce84c,iRam200ce850);
    if ((*(char *)(iVar1 + 2) == '\0') && (*piRam200ce830 != 0)) {
      if (*(undefined4 **)(iVar1 + 8) != (undefined4 *)0x0) {
        FUN_0c28c7a0(**(undefined4 **)(iVar1 + 8));
      }
      if (*(int *)(iVar1 + 0xc) != 0) {
        func_0x0c1c1c88(iVar1 + 0x10);
        FUN_0c28c7a0(**(undefined4 **)(iVar1 + 0xc));
      }
    }
    func_0x0c070790(iVar1);
  }
  func_0x0c4349c0(0x200ce80c,0,0x4c);
  return;
}


