// FUN_0c9a0542 @ 0xc9a0542  (thumb)

void FUN_0c9a0542(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_3 + 0x28);
  if ((iVar2 != 0) && (iVar1 = (uint)*(byte *)(param_1 + 0x75) << 0x1b, iVar1 < 0)) {
    func_0x0ca00c30(iVar2,0x100,0,iVar1,param_4);
    func_0x0ca00cd8(iVar2,0x100,0);
    func_0x0ca00618(iVar2,0x20000032,0);
    func_0x0ca005b0(iVar2,0x20000032,0);
    func_0x0ca001f0(iVar2,0xff,0);
    return;
  }
  return;
}


