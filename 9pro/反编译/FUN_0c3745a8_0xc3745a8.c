//  @ 0xc3745a8  (thumb)

void FUN_0c3745a8(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 uVar3;
  undefined4 extraout_r1_04;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined8 uVar8;
  
  uVar8 = CONCAT44(param_2,param_1);
  iVar4 = *(int *)(param_1 + 0x20);
  if (iVar4 == 0) {
    func_0x0c35e5e0(3,0x2c6aaf8d,0x2c63af81,0x3ba,0x2c740861,0x2c740839,0x2c5e8ede,0x2c73f5ae);
    uVar8 = func_0x0c064b8a(0x2c73f3a3,0x3ba,0);
  }
  uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
  piVar2 = *(int **)((int)uVar8 + 0x54);
  uVar6 = *(undefined4 *)(iVar4 + 0x34);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
    *(undefined4 *)(param_1 + 0x54) = 0;
    uVar3 = extraout_r1;
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    func_0x0c35d550();
    iVar4 = *(int *)(param_1 + 0x58);
    uVar3 = extraout_r1_00;
    if (iVar4 != 0) {
      func_0x0c35d550();
      func_0x0c4908d4(iVar4,0x1c);
      uVar3 = extraout_r1_01;
    }
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  if (*(int *)(param_1 + 0x2c) != 3) {
    func_0x0c35baf8(uVar6,uVar3,*(undefined4 *)(param_1 + 0x28));
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 3;
  }
  FUN_0c36d574(param_1 + 0x5c);
  if (*(int *)(param_1 + 100) != 0) {
    func_0x0c35e5e0(2,0x2c740883,0x2c63af81,0x3cf,0x2c63af81);
  }
  FUN_0c36d574(param_1 + 0x68);
  uVar3 = extraout_r1_02;
  if (*(int *)(param_1 + 100) != 0) {
    func_0x0c35e5e0(2,0x2c7408b1,0x2c63af81,0x3d4,0x2c63af81);
    uVar3 = extraout_r1_03;
  }
  piVar2 = *(int **)(param_1 + 0x74);
  while (piVar2 != (int *)(param_1 + 0x78)) {
    func_0x0c35baf8(uVar6,uVar3,piVar2[6],piVar2[7]);
    piVar1 = (int *)piVar2[1];
    piVar5 = piVar2;
    uVar3 = extraout_r1_04;
    if ((int *)piVar2[1] == (int *)0x0) {
      do {
        piVar2 = (int *)piVar5[2];
        bVar7 = piVar5 != (int *)*piVar2;
        piVar5 = piVar2;
      } while (bVar7);
    }
    else {
      do {
        piVar2 = piVar1;
        piVar1 = (int *)*piVar2;
      } while ((int *)*piVar2 != (int *)0x0);
    }
  }
  func_0x0c34d314(param_1 + 0x74);
  return;
}


