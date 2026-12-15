// FUN_0c7c0060 @ 0xc7c0060  (thumb)

void FUN_0c7c0060(int param_1)

{
  int *piVar1;
  
  FUN_0ca4ef40(6,0,0x2cc9d024,0x2cc92be8,0x2cde5bf4);
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    uRam201120c8 = 0;
    func_0x0c596ba8(piVar1 + 3,0);
    if (piVar1[1] != 0) {
      func_0x0c596b38();
      piVar1[1] = 0;
    }
    if (*piVar1 != 0) {
      FUN_0c783338();
      *piVar1 = 0;
    }
    func_0x0c596b38(piVar1);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}


