// FUN_0c6574e4 @ 0xc6574e4  (thumb)

void FUN_0c6574e4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0x5c) != 0) {
    FUN_0c656890(*(int *)(param_1 + 0x5c),param_1,param_3,param_4,param_4);
    if (*(int *)(param_1 + 0xe4) != 0) {
      FUN_0c861a7c();
    }
    if (*(int *)(param_1 + 0xe8) != 0) {
      FUN_0c8ee588();
    }
    if (*(int *)(param_1 + 0xec) != 0) {
      FUN_0c861bdc();
    }
    if (*(int *)(param_1 + 0xf0) != 0) {
      FUN_0c861c88();
    }
    if (*(int *)(param_1 + 0xf4) != 0) {
      FUN_0c861da4();
    }
    func_0x0c5973e8(param_1 + 0xf8);
    func_0x0c5973e8(param_1 + 0x118);
    func_0x0c5973e8(param_1 + 0x138);
    func_0x0c5973e8(param_1 + 0x158);
    func_0x0c5973e8(param_1 + 0x178);
    func_0x0c5973e8(param_1 + 0x198);
    func_0x0c5973e8(param_1 + 0x1b8);
    func_0x0c5973e8(param_1 + 0x1d8);
    piVar3 = (int *)**(int **)(param_1 + 0x1f8);
    piVar2 = *(int **)(param_1 + 0x1f8);
    while (piVar1 = piVar3, (int *)(param_1 + 0x1f8) != piVar2) {
      piVar3 = (int *)piVar2[1];
      piVar1[1] = (int)piVar3;
      *piVar3 = *piVar2;
      FUN_0ca57f88();
      piVar3 = (int *)*piVar1;
      piVar2 = piVar1;
    }
    piVar3 = (int *)**(int **)(param_1 + 0x20c);
    piVar2 = *(int **)(param_1 + 0x20c);
    while (piVar1 = piVar3, (int *)(param_1 + 0x20c) != piVar2) {
      piVar3 = (int *)piVar2[1];
      piVar1[1] = (int)piVar3;
      *piVar3 = *piVar2;
      FUN_0ca57f88();
      piVar3 = (int *)*piVar1;
      piVar2 = piVar1;
    }
    piVar3 = (int *)**(int **)(param_1 + 0x214);
    piVar2 = *(int **)(param_1 + 0x214);
    while (piVar1 = piVar3, (int *)(param_1 + 0x214) != piVar2) {
      piVar3 = (int *)piVar2[1];
      piVar1[1] = (int)piVar3;
      *piVar3 = *piVar2;
      FUN_0ca57f88();
      piVar3 = (int *)*piVar1;
      piVar2 = piVar1;
    }
  }
  return;
}


