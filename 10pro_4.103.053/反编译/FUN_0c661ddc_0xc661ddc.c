// FUN_0c661ddc @ 0xc661ddc  (thumb)

void FUN_0c661ddc(void)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r8;
  undefined4 unaff_r9;
  
  func_0x0c595c20();
  if (unaff_r8 == 3) {
    FUN_0ca41974(0x2cc59340);
    func_0x0c595c20();
    FUN_0c6613c0();
  }
  else {
    func_0x0c595c20();
    FUN_0c909348(0x20119f74);
    func_0x0c595d58();
    func_0x0c5964c0();
    func_0x0c595b38();
    func_0x0c596ca0();
    func_0x0c597290();
  }
  iVar2 = *unaff_r5;
  *(undefined4 *)(iVar2 + 0x48) = unaff_r6;
  *(undefined4 *)(iVar2 + 0x4c) = unaff_r9;
  uVar1 = FUN_0c6642e8(*(undefined1 *)(iVar2 + 0xc),0,*(undefined4 *)(iVar2 + 4));
  *(undefined4 *)(iVar2 + 0x10) = uVar1;
  return;
}


