// FUN_0c875368 @ 0xc875368  (thumb)

void FUN_0c875368(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (uint)*(byte *)(param_2 + 0x60) << 0x1e;
  if ((iVar1 != 0) && (iVar2 = *(int *)(param_2 + 0x44), iVar2 != 0)) {
    iVar1 = func_0x0c596168(iVar2,0x2cdfaf28,param_3,iVar1,param_4);
    if ((iVar1 == 0) || (iVar1 = FUN_0c8a0c68(iVar2), iVar1 == 0)) {
      iVar1 = iVar2;
    }
    func_0x0c596768(iVar1,0xc875355,param_2);
    func_0x0c596768(iVar1,0xc875295,param_2);
    func_0x0c596768(iVar1,0xc874d89,param_2);
    *(undefined4 *)(param_2 + 0x44) = 0;
    *(byte *)(param_2 + 0x60) = *(byte *)(param_2 + 0x60) & 0xfc;
  }
  if (*(int *)(param_2 + 0x3c) != 0) {
    func_0x0c596c58();
    *(undefined4 *)(param_2 + 0x3c) = 0;
  }
  return;
}


