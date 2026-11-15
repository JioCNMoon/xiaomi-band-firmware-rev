// FUN_0c9e73a0 @ 0xc9e73a0  (FUN_0c3a2658)

void FUN_0c9e73a0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c609598(param_2,0xffffffff);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x20) = 0x1c059859;
  }
  else {
    iVar1 = func_0x0c609a48(param_2,0xffffffff,0);
    *(undefined4 *)(param_1 + 0x20) = 0x1c059859;
    if ((iVar1 != 0) && (iVar2 = func_0x0ca00a48(iVar1,0x2cc86c88), iVar2 != 0)) {
      iVar2 = func_0x0ca00a48(iVar1,0x2ccb9698);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x20) = 0x1c05a0f5;
        return;
      }
      iVar2 = func_0x0ca00a48(iVar1,0x2ccb96a0);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x20) = 0x1c05a131;
        return;
      }
      iVar2 = func_0x0ca00a48(iVar1,0x2ccb96ac);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x20) = 0x1c05a16d;
        return;
      }
      iVar2 = func_0x0ca00a48(iVar1,0x2ccb96b8);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x20) = 0x1c05a1a9;
        return;
      }
      iVar2 = func_0x0ca00a48(iVar1,0x2cc9cb7c);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x20) = 0x1c05a1e9;
        return;
      }
      iVar1 = func_0x0ca00a48(iVar1,0x2cb5ed14);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x20) = 0x1c05a2c9;
        return;
      }
    }
  }
  return;
}


