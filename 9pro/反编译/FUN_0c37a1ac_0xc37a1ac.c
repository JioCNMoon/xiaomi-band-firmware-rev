//  @ 0xc37a1ac  (thumb)

int FUN_0c37a1ac(void)

{
  int iVar1;
  
  iVar1 = func_0x0c4916d8();
  if (iVar1 + 0x10 != 0) {
    func_0x0c07813e(iVar1 + 0x10);
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
  }
  func_0x0c1815ca();
  return iVar1 + 0x1c;
}


