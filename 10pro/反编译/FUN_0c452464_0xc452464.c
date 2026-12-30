// FUN_0c452464 @ 0xc452464  (thumb)

void FUN_0c452464(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c408a94();
  if ((iVar1 != 0) && (iVar2 = func_0x0c4c8468(iVar1,0x2cdba0f4), iVar2 != 0)) {
    if (*(int *)(iVar1 + 0x48) != 0) {
      func_0x0c4c81b8(iVar1,0x4000 / *(int *)(iVar1 + 0x48));
    }
    FUN_0c990c9c(iVar1,0x40);
    func_0x0c4c8cb8(iVar1,0xffe61b,0);
    func_0x0c4c83f8(iVar1,0xff,0);
    uStack_1c = uStack_1c & 0xff000000;
    func_0x0c4c85c8(iVar1,uStack_1c,0);
    func_0x0c4c7d08(iVar1,0xff,0);
    iVar2 = FUN_0c408ad0(param_1);
    if (iVar2 != 0) {
      func_0x0c4c8ef0(iVar2,iVar1,0x14,0x14,0);
      parenleftinferior(param_1);
    }
  }
  return;
}


