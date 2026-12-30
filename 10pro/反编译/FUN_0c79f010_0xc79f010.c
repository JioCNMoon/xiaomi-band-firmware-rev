// FUN_0c79f010 @ 0xc79f010  (thumb)

void FUN_0c79f010(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c4c9050();
  while (iVar1 != 0) {
    iVar2 = func_0x0c4c8810(param_1,iVar1);
    func_0x0c4c88a8(*(undefined4 *)(iVar1 + 0x28));
    func_0x0c4c7e88(param_1,iVar1);
    func_0x0c4c7aa8(iVar1);
    iVar1 = iVar2;
  }
  func_0x0c4c7aa8(param_1);
  return;
}


