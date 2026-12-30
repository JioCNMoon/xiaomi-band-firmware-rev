// FUN_0c0929d8 @ 0xc0929d8  (thumb)

void FUN_0c0929d8(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (cRam20103170 == '\0') {
    func_0x0c0c7908();
    cRam20103170 = '\x01';
  }
  FUN_0c09a6a4();
  FUN_0c09272c();
  iVar1 = FUN_0c07dda4(0x124);
  *(undefined4 *)(iVar1 + 0x14) = 0x1c045521;
  *(undefined4 *)(iVar1 + 0x18) = 0x1c045301;
  *(undefined4 *)(iVar1 + 0x1c) = 0x1c045331;
  *(undefined4 *)(iVar1 + 0xc) = 0x2cb356a0;
  *(undefined4 *)(iVar1 + 0x10) = 0x1c045361;
  iterable();
  uVar2 = FUN_0c0974a0(0x20,iVar1);
  *(undefined4 *)(iVar1 + 0x28) = uVar2;
  FUN_0c09a270(iVar1,0x20);
  FRh(iVar1);
  hZh(iVar1);
  FUN_0c09679c();
  FUN_0c094a58(iVar1);
  return;
}


