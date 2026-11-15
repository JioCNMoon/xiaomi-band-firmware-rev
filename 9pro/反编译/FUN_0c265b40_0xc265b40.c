// FUN_0c265b40 @ 0xc265b40  (thumb)

void FUN_0c265b40(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = *(int **)(param_1 + 0x38);
  if (param_2 == 7) {
    if (piVar2 == (int *)0x0) {
      return;
    }
    if (*piVar2 != 0x29) {
      return;
    }
    func_0x0c06b0e8(6,0x2c6b5d54,0x2c6bf31a,0x2c6b68d5);
    if (piVar2[1] == 0) {
      return;
    }
    iVar1 = *(int *)(piVar2[1] + 0x18);
    if (iVar1 == 0) {
      return;
    }
    iVar1 = func_0x0c27a9f8(*(undefined4 *)(iVar1 + 8));
    if (iVar1 == 0) {
      return;
    }
  }
  else {
    if (param_2 == 0x12) {
      FUN_0c2659ec();
      func_0x0c42a350(param_1);
      return;
    }
    if (param_2 != 4) {
      return;
    }
    if (piVar2 == (int *)0x0) {
      return;
    }
    if (*piVar2 != 0x29) {
      return;
    }
    func_0x0c06b0e8(6,0x2c6b5d2c,0x2c6bf31a,0x2c6b68d5);
    if ((piVar2[1] != 0) && (iVar1 = *(int *)(piVar2[1] + 0x18), iVar1 != 0)) {
      uVar3 = *(undefined4 *)(iVar1 + 8);
      iVar1 = func_0x0c27a9f8(uVar3);
      if (iVar1 != 0) {
        func_0x0c25de98(uVar3);
        return;
      }
    }
  }
  func_0x0c25db30(0);
  return;
}


