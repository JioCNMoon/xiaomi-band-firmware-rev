// FUN_0c64482c @ 0xc64482c  (thumb)

void FUN_0c64482c(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_4b8 [4];
  int iStack_4b4;
  undefined1 uStack_4b0;
  
  func_0x0c5976a0(&UNK_0c6452e9,param_1);
  *(undefined2 *)(param_1 + 0x7f8) = 0;
  if (*(int *)(param_1 + 0x98) != 0) {
    FUN_0c642c0c(*(int *)(param_1 + 0x98),param_1);
  }
  if (*(int *)(param_1 + 0x82c) != 0) {
    FUN_0c8f7404();
    *(undefined4 *)(param_1 + 0x82c) = 0;
  }
  if (*(int *)(param_1 + 0x7e8) != 0) {
    FUN_0c8f7404();
    *(undefined4 *)(param_1 + 0x7e8) = 0;
  }
  FUN_0ca57f88(*(undefined4 *)(param_1 + 0x7ec));
  *(undefined4 *)(param_1 + 0x7ec) = 0;
  *(undefined4 *)(param_1 + 0x7f4) = 0;
  if (*(int *)(param_1 + 0x7e4) != 0) {
    FUN_0c8f7404();
    *(undefined4 *)(param_1 + 0x7e4) = 0;
  }
  uVar4 = (uint)*(byte *)(param_1 + 0x7f8);
  if (uVar4 != 0) {
    if (*(char *)(param_1 + 0x7f9) == '\x04') goto LAB_0c644962;
    func_0x0c5976a0(&UNK_0c6452e9,param_1);
    if (*(int *)(param_1 + 0x7e8) != 0) {
      FUN_0c8f7404();
      *(undefined4 *)(param_1 + 0x7e8) = 0;
    }
    FUN_0ca57f88(*(undefined4 *)(param_1 + 0x7ec));
    *(undefined4 *)(param_1 + 0x7ec) = 0;
    *(undefined4 *)(param_1 + 0x7f4) = 0;
    *(undefined1 *)(param_1 + 0x7fa) = 0;
    *(undefined4 *)(param_1 + 0x7fc) = 0;
    if ((((*(int *)(param_1 + 0x98) != 0) && (*(char *)(param_1 + 0x820) != '\0')) &&
        (*(char *)(param_1 + 0x821) == '\0')) &&
       (*(int *)(param_1 + 0x824) != *(int *)(param_1 + 0x828))) {
      uVar5 = *(undefined4 *)(param_1 + 0x81c);
      func_0x0c595e30(auStack_4b8,param_1 + 0x805,uVar5);
      *(undefined4 *)(param_1 + 0x828) = *(undefined4 *)(param_1 + 0x824);
      *(undefined1 *)(param_1 + 0x821) = 1;
      if (*(int *)(param_1 + 0x98) != 0) {
        FUN_0c644454(param_1,auStack_4b8,uVar5);
      }
      *(undefined1 *)(param_1 + 0x821) = 0;
    }
    uVar4 = 0;
    *(undefined1 *)(param_1 + 0x7f9) = 0;
    *(undefined1 *)(param_1 + 0x804) = 0;
    *(undefined1 *)(param_1 + 0x850) = 0;
    FUN_0c6445e8(param_1);
    func_0x0c596508(param_1 + 0x29c,0);
  }
  if (*(int *)(param_1 + 0x85c) != 0) {
    FUN_0c861bdc();
    *(uint *)(param_1 + 0x85c) = uVar4;
  }
  if (*(int *)(param_1 + 0x860) != 0) {
    FUN_0c861a7c();
    *(undefined4 *)(param_1 + 0x860) = 0;
  }
LAB_0c644962:
  piVar3 = (int *)**(int **)(param_1 + 0x854);
  iVar6 = iRam20106898;
  piVar2 = *(int **)(param_1 + 0x854);
  while (piVar1 = piVar3, iRam20106898 = iVar6, (int *)(param_1 + 0x854) != piVar2) {
    piVar3 = (int *)piVar2[1];
    piVar1[1] = (int)piVar3;
    *piVar3 = *piVar2;
    FUN_0ca57f88();
    piVar3 = (int *)*piVar1;
    iVar6 = iRam20106898;
    piVar2 = piVar1;
  }
  uRam20106894 = 0;
  if (iVar6 != 0) {
    func_0x0c596e18(auStack_4b8,0,0x4a0);
    uStack_4b0 = 6;
    iStack_4b4 = iVar6;
    FUN_0c8f8d24(auStack_4b8);
    iRam20106898 = 0;
  }
  if (*(int *)(param_1 + 0x830) != 0) {
    FUN_0c8daab8(0x2cc52a30);
    FUN_0c8d961c(*(undefined4 *)(param_1 + 0x830));
    *(undefined4 *)(param_1 + 0x830) = 0;
  }
  iVar6 = param_1 + 0x9c;
  do {
    iVar7 = iVar6 + 0x20;
    func_0x0c5973e8(iVar6);
    iVar6 = iVar7;
  } while (param_1 + 700 != iVar7);
  func_0x0c5973e8(param_1 + 0x59c);
  func_0x0c5973e8(param_1 + 0x5bc);
  iVar6 = param_1 + 700;
  do {
    iVar7 = iVar6 + 0x20;
    func_0x0c5973e8(iVar6);
    iVar6 = iVar7;
  } while (param_1 + 0x59c != iVar7);
  return;
}


