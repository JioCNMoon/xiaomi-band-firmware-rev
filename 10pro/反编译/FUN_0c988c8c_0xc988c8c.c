// FUN_0c988c8c @ 0xc988c8c  (thumb)

void FUN_0c988c8c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if ((int)((uint)*(byte *)(iVar2 + 0xa0) << 0x1f) < 0) {
    return;
  }
  FUN_0c0e78f0(0x200eb4c0);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar2 + 0x9c);
  uVar1 = func_0x0ca001c0();
  func_0x0ca00d08(param_1);
  func_0x0ca00f28(uVar1);
  *(int *)(param_1 + 0xc) = iVar2;
  FUN_0c0e79b4(0x200eb4c0);
  return;
}


