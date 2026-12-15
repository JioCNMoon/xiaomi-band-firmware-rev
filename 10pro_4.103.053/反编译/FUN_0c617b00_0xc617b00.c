// FUN_0c617b00 @ 0xc617b00  (thumb)

void FUN_0c617b00(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x234) != 0) {
    FUN_0c8f7404();
    *(undefined4 *)(param_1 + 0x234) = 0;
  }
  iVar2 = param_1 + 500;
  for (piVar1 = (int *)func_0x0c597308(iVar2); piVar1 != (int *)0x0;
      piVar1 = (int *)func_0x0c597628(iVar2,piVar1)) {
    if (*piVar1 != 0) {
      FUN_0ca57f88();
    }
  }
  func_0x0c596ba8(iVar2,0);
  if (*(int *)(param_1 + 0xc4) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(param_1 + 0xc4) = 0;
  }
  if (*(int *)(param_1 + 0x22c) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(param_1 + 0x22c) = 0;
  }
  if (*(int *)(param_1 + 0x208) != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(param_1 + 0x208) = 0;
  }
  if (*(int *)(param_1 + 0x210) != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(param_1 + 0x210) = 0;
  }
  uRam201057e0 = 0;
  return;
}


