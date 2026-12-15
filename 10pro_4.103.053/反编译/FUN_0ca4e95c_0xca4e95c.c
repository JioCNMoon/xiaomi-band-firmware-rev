// FUN_0ca4e95c @ 0xca4e95c  (thumb)

int FUN_0ca4e95c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0ca4ed4c();
  iVar2 = FUN_0ca57fd4(iVar1 + 1);
  if (iVar2 != 0) {
    func_0x0cbbb388(iVar2,param_1,iVar1);
    *(undefined1 *)(iVar2 + iVar1) = 0;
  }
  return iVar2;
}


