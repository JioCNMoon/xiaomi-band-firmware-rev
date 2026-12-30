// FUN_0c0f793c @ 0xc0f793c  (thumb)

void FUN_0c0f793c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 < 0x101) {
    uVar1 = *(undefined4 *)(param_1 + 0x34);
    iVar2 = param_2;
    if ((int)((uint)*(byte *)(param_2 + 0x2c64b11d) << 0x1d) < 0) {
      uVar3 = 0x2c661a60;
    }
    else {
      uVar3 = 0x2c64a755;
    }
  }
  else {
    iVar2 = *(int *)((param_2 + -0x101) * 4 + 0x2c64b088);
    if (0x120 < param_2) {
      return;
    }
    uVar3 = 0x2c654e8e;
    uVar1 = *(undefined4 *)(param_1 + 0x34);
  }
  FUN_0c100dfc(uVar1,uVar3,iVar2);
  return;
}


