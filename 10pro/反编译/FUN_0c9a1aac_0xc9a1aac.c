// FUN_0c9a1aac @ 0xc9a1aac  (thumb)

void FUN_0c9a1aac(int param_1)

{
  int iVar1;
  
  FUN_0c9a142c(param_1,1);
  iVar1 = *(int *)(*(int *)(param_1 + 0x68) + *(int *)(param_1 + 100) * 4);
  if (((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x28), iVar1 != 0)) &&
     ((int)((uint)*(byte *)(param_1 + 0x75) << 0x1b) < 0)) {
    func_0x0ca00c30(iVar1,0x100,0);
    func_0x0ca00cd8(iVar1,0x100,0);
    func_0x0ca00618(iVar1,0x20000032,0);
    func_0x0ca005b0(iVar1,0x20000032,0);
    func_0x0ca001f0(iVar1,0xff,0);
  }
  FUN_0c9a0268(param_1);
  *(byte *)(param_1 + 0x8d) = *(byte *)(param_1 + 0x8d) | 8;
  func_0x0ca010e8(param_1,0xb,0);
  FUN_0c982ed4();
  *(byte *)(param_1 + 0x8d) = *(byte *)(param_1 + 0x8d) & 0xf7;
  return;
}


