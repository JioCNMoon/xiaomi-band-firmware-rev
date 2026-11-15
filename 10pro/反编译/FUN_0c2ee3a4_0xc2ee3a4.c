// FUN_0c2ee3a4 @ 0xc2ee3a4  (FUN_0c3a2658)

void FUN_0c2ee3a4(int param_1)

{
  int *piVar1;
  undefined1 auStack_2d4 [60];
  undefined1 auStack_298 [648];
  
  piVar1 = *(int **)(param_1 + 0x260);
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    func_0x0c2f2954();
    *piVar1 = 0;
  }
  if (*(short *)(param_1 + 0x10) == 0) {
    return;
  }
  func_0x0c4c8980(auStack_2d4,0,0x2c4);
  func_0x0c4c8db0(auStack_298,param_1 + 0x10,0x250);
  func_0x0c2eea54(*(undefined4 *)(param_1 + 8),auStack_2d4,0x1060001);
  *(undefined2 *)(param_1 + 0x10) = 0;
  return;
}


