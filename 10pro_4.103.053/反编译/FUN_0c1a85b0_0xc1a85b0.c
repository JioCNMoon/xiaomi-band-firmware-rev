// FUN_0c1a85b0 @ 0xc1a85b0  (thumb)

void FUN_0c1a85b0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0xc);
  uVar2 = *(int *)(param_1 + 0x60) + 0xfff6;
  *(uint *)(param_1 + 0x60) = uVar2;
  if ((uVar2 & 0xffff) < 0x51) {
    FUN_0c1b10e8();
  }
  FUN_0c1a6e7c(param_1,iVar1 + -0x30,0);
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -0xfff6;
  return;
}


