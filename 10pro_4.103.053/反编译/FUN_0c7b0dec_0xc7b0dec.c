// FUN_0c7b0dec @ 0xc7b0dec  (thumb)

void FUN_0c7b0dec(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_30 [32];
  
  iVar1 = func_0x0c596b58();
  if (((iVar1 != 0) && (iVar2 = FUN_0c77cbb8(0x96), iVar2 != 0)) &&
     (iVar2 = *(int *)(iVar2 + 0x10), iVar2 != 0)) {
    func_0x0c596e18(auStack_30,0,0x20);
    FUN_0ca46938(auStack_30,0x20,0x2cc9b0f4,*(undefined4 *)(iVar2 + 0x24));
    FUN_0c7bc1b8(iVar1,auStack_30);
  }
  return;
}


