// FUN_0c36259a @ 0xc36259a  (thumb)

void FUN_0c36259a(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int *piVar4;
  undefined4 uVar5;
  bool bVar6;
  undefined8 uVar7;
  
  piVar1 = (int *)FUN_0c35ef94(param_1,*(undefined4 *)(param_1 + 4));
  if (piVar1 != (int *)0x0) {
    piVar2 = *(int **)(param_1 + 0x10);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x38))(piVar2,0);
      (**(code **)(**(int **)(param_1 + 0x10) + 0x20))(*(int **)(param_1 + 0x10),1);
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*piVar1 + 0x48))(piVar1);
      FUN_0c3a9504();
    }
    uVar7 = (**(code **)(*piVar1 + 0x24))(piVar1);
    uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
    piVar1 = *(int **)(param_1 + 0x18);
    uVar5 = *(undefined4 *)((int)uVar7 + 0x14);
    while (piVar1 != (int *)(param_1 + 0x1c)) {
      FUN_0c35baf8(uVar5,uVar3,piVar1[6],piVar1[7]);
      piVar2 = (int *)piVar1[1];
      piVar4 = piVar1;
      uVar3 = extraout_r1;
      if ((int *)piVar1[1] == (int *)0x0) {
        do {
          piVar1 = (int *)piVar4[2];
          bVar6 = piVar4 != (int *)*piVar1;
          piVar4 = piVar1;
        } while (bVar6);
      }
      else {
        do {
          piVar1 = piVar2;
          piVar2 = (int *)*piVar1;
        } while ((int *)*piVar1 != (int *)0x0);
      }
    }
    centerX(param_1 + 0x18);
  }
  return;
}


