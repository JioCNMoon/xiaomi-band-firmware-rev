// FUN_0c7b7a58 @ 0xc7b7a58  (thumb)

void FUN_0c7b7a58(undefined4 param_1,int param_2)

{
  short sVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  sVar1 = FUN_0c76ba24(5);
  piVar2 = (int *)FUN_0c7b0cb0();
  if (piVar2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc9b1ac,0x2cc93848,0x2cde4e30);
    return;
  }
  if (*piVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde4e30);
    return;
  }
  if ((*(char *)((int)piVar2 + 0x46) == '\0') || (sVar1 != 0x81)) {
    if (sVar1 == 0x83) {
      uVar7 = 1;
      uVar3 = 6;
      goto LAB_0c7b7a98;
    }
  }
  else {
    FUN_0c7bbc18();
  }
  uVar7 = 6;
  uVar3 = 10;
LAB_0c7b7a98:
  iVar4 = FUN_0c782610(uVar3);
  iVar5 = FUN_0c782610(uVar7);
  uVar3 = func_0x0c597170(param_1);
  func_0x0c5964c0(uVar3,0x130);
  func_0x0c596ca0(uVar3,3);
  uVar7 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar3,uVar7,0);
  func_0x0c5966a0(uVar3,0xffffff,0);
  func_0x0c595b38(uVar3,2,0);
  if (iVar4 == 0) {
    uVar7 = 0x2ccef414;
  }
  else {
    uVar7 = FUN_0ca41974(iVar4);
  }
  func_0x0c595c20(uVar3,uVar7);
  func_0x0c597290(uVar3,2,0,0x44);
  if (*(int *)(param_2 + 6) != 0) {
    uVar7 = *(undefined4 *)(param_2 + 0xd);
    uVar3 = FUN_0c909348(0x20119d04);
    uVar3 = FUN_0c7b77e8(param_1,uVar7,uVar3,0xffffff);
    func_0x0c597290(uVar3,2,0,0x70);
  }
  uVar3 = func_0x0c597170(param_1);
  func_0x0c5964c0(uVar3,0x130);
  func_0x0c596ca0(uVar3,3);
  uVar7 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar3,uVar7,0);
  func_0x0c5966a0(uVar3,0xffffff,0);
  func_0x0c595b38(uVar3,2,0);
  uVar7 = FUN_0ca41974(0x2cc9bc74);
  func_0x0c595c20(uVar3,uVar7);
  func_0x0c597290(uVar3,2,0,0xbd);
  if (1 < *(uint *)(param_2 + 6)) {
    iVar4 = *(int *)(param_2 + 0xd);
    uVar3 = FUN_0c909348(0x20119d04);
    uVar3 = FUN_0c7b77e8(param_1,iVar4 + 0xc,uVar3,0xffffff);
    func_0x0c597290(uVar3,2,0,0xe9);
  }
  uVar3 = func_0x0c597170(param_1);
  func_0x0c5964c0(uVar3,0x130);
  func_0x0c596ca0(uVar3,3);
  uVar7 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar3,uVar7,0);
  func_0x0c5966a0(uVar3,0xffffff,0);
  func_0x0c595b38(uVar3,2,0);
  uVar7 = FUN_0ca41974(0x2cc9bc8c);
  if (iVar5 == 0) {
    uVar6 = 0x2ccef414;
  }
  else {
    uVar6 = FUN_0ca41974(iVar5);
  }
  func_0x0c5973b8(uVar3,uVar7,uVar6);
  func_0x0c597290(uVar3,2,0,0x136);
  uVar3 = FUN_0c8753e0(param_1);
  func_0x0c597290(uVar3,2,0,0x16e);
  func_0x0c596248(uVar3,0x148,0x58);
  FUN_0c87552c(uVar3,0x1f1f1f);
  uVar7 = FUN_0c909348(0x20119f74);
  FUN_0c87559c(uVar3,uVar7);
  FUN_0c875540(uVar3,0xffffff);
  uVar7 = FUN_0ca41974(uRam2cdc3e44);
  FUN_0c8755f8(uVar3,0x2cbe8de4,uVar7);
  (*(code *)0x2c6c0d)(uVar3,0xc7b1bed,7,0);
  return;
}


