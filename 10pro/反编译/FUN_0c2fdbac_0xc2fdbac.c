// FUN_0c2fdbac @ 0xc2fdbac  (FUN_0c3a2658)

void FUN_0c2fdbac(int param_1)

{
  int iVar1;
  
  if (*(int *)((uint)*(byte *)(param_1 + 8) * 8 + 0x2010463c) == 0) {
    *(int *)((uint)*(byte *)(param_1 + 8) * 8 + 0x2010463c) = param_1;
    *(undefined1 *)((uint)*(byte *)(param_1 + 8) * 8 + 0x20104640) = 0;
    iVar1 = func_0x0c3042a4(7);
    if (iVar1 != 0) {
      func_0x0c130d20(7,0x2cb55f04,*(undefined4 *)(param_1 + 4));
      return;
    }
  }
  else {
    iVar1 = func_0x0c3042a4(4);
    if (iVar1 != 0) {
      func_0x0c130d20(4,0x2cb55f3c,*(undefined4 *)(param_1 + 4));
      return;
    }
  }
  return;
}


