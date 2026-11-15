// lockscreen_manager_request_full_touch_input @ 0xc36fdf0  (thumb)

void lockscreen_manager_request_full_touch_input(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 auStack_2c [8];
  int *piStack_24;
  
  iVar3 = *(int *)(param_1 + 0x9c);
  func_0x0c078bfa(iVar3 + 0x224);
  *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
  piVar2 = *(int **)(iVar3 + 0x21c);
  if (piVar2 < *(int **)(iVar3 + 0x220)) {
    if (piVar2 != (int *)0x0) {
      *piVar2 = param_1;
    }
    *(int **)(iVar3 + 0x21c) = piVar2 + 1;
  }
  else {
    iVar4 = *(int *)(iVar3 + 0x218);
    uVar1 = ((int)piVar2 - iVar4 >> 2) + 1;
    uVar5 = CONCAT44(*(int **)(iVar3 + 0x220),uVar1);
    if (0x3fffffff < uVar1) {
      uVar5 = func_0x0c064b80();
    }
    uVar1 = (int)((ulonglong)uVar5 >> 0x20) - iVar4;
    if (uVar1 < 0x7ffffff9) {
      uVar1 = ((int)uVar1 >> 2) << 1;
      if (uVar1 < (uint)uVar5) {
        uVar1 = (uint)uVar5;
      }
    }
    else {
      uVar1 = 0x3fffffff;
    }
    func_0x0c187df8(auStack_2c,uVar1);
    if (piStack_24 != (int *)0x0) {
      *piStack_24 = param_1;
    }
    piStack_24 = piStack_24 + 1;
    func_0x0c187582(iVar3 + 0x218,auStack_2c);
    func_0x0c18755e(auStack_2c);
  }
  func_0x0c09ba60(iVar3 + 0x1d8);
  func_0x0c03cc28(iVar3 + 0x224);
  func_0x0c364490(param_1);
  return;
}


