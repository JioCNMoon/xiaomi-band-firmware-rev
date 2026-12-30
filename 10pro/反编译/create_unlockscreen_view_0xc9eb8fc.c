// create_unlockscreen_view @ 0xc9eb8fc  (thumb)

undefined4 create_unlockscreen_view(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0ca009e0();
  if (iVar1 == 0) {
    FUN_0c609d88(param_1);
    return 1;
  }
  FUN_0c609f5c(param_1,iVar1);
  FUN_0c60a2a8(param_1,0xfff0b9d8);
  iVar2 = FUN_0c6093a8(param_1,0xffffffff);
  if (0 < iVar2) {
    return 1;
  }
  iVar1 = AsynchDNS(param_1,iVar1);
  *(undefined1 *)(iVar1 + 4) = 0;
  return 1;
}


