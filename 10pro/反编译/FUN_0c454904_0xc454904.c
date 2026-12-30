// FUN_0c454904 @ 0xc454904  (thumb)

void FUN_0c454904(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c4c8210();
  iVar2 = func_0x0c4c8310(param_1);
  if (((iVar1 - 1U & 0xffff) < 0x14) && (iVar1 != 5)) {
    uVar3 = func_0x0c4c7a90();
    func_0x0c4c8870(iVar2,iVar1,uVar3);
    if (((int)((uint)*(byte *)(iVar2 + 0x8b8) << 0x1e) < 0) && ((iVar1 == 4 || (iVar1 == 7)))) {
      func_0x0c4c8648(param_1);
      return;
    }
  }
  return;
}


