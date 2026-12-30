// FUN_0c9a0538 @ 0xc9a0538  (thumb)

void FUN_0c9a0538(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x68) + *(int *)(param_1 + 100) * 4);
  if (iVar1 == 0) {
    return;
  }
  iVar1 = *(int *)(iVar1 + 0x28);
  if ((iVar1 != 0) && (iVar2 = (uint)*(byte *)(param_1 + 0x75) << 0x1b, iVar2 < 0)) {
    func_0x0ca00c30(iVar1,0x100,0,iVar2,param_4);
    func_0x0ca00cd8(iVar1,0x100,0);
    func_0x0ca00618(iVar1,0x20000032,0);
    func_0x0ca005b0(iVar1,0x20000032,0);
    func_0x0ca001f0(iVar1,0xff,0);
    return;
  }
  return;
}


