// FUN_0c80cc98 @ 0xc80cc98  (thumb)

void FUN_0c80cc98(int param_1)

{
  int *piVar1;
  
  FUN_0ca4ef40(6,0,0x2ccabdec,0x2ccab48c,0x2cdeae60);
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    *(undefined1 *)(piVar1 + 0x2d) = 0;
    if (*piVar1 != 0) {
      FUN_0c80c0ac();
      *piVar1 = 0;
    }
    func_0x0c596b38(piVar1);
    *(undefined4 *)(param_1 + 0x44) = 0;
    uRam20114240 = 0;
  }
  return;
}


