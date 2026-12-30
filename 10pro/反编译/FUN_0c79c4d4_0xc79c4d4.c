// FUN_0c79c4d4 @ 0xc79c4d4  (thumb)

void FUN_0c79c4d4(int *param_1,int param_2,undefined2 *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  
  if (*(code **)(*param_1 + 0x34) == (code *)&UNK_0c85c415) {
    piVar1 = param_1 + 0xf;
    piVar5 = (int *)*piVar1;
    piVar3 = piVar1;
    if (piVar5 != (int *)0x0) {
      do {
        if (piVar5[4] < param_2) {
          piVar6 = (int *)piVar5[1];
        }
        else {
          piVar6 = (int *)*piVar5;
          piVar3 = piVar5;
        }
        piVar5 = piVar6;
      } while (piVar6 != (int *)0x0);
      if ((piVar1 != piVar3) && (piVar3[4] <= param_2)) {
        piVar1 = (int *)piVar3[5];
        goto LAB_0c79c516;
      }
    }
    piVar1 = (int *)FUN_0c79c21c(param_1,param_2);
  }
  else {
    piVar1 = (int *)(**(code **)(*param_1 + 0x34))();
  }
LAB_0c79c516:
  if (piVar1 == (int *)0x0) {
    FUN_0c130d20(4,0x2cc87718,0x2cc87758,0x2cc86be8,param_2);
    return;
  }
  iVar2 = (**(code **)(*piVar1 + 100))();
  if (iVar2 == 0) {
    if (*(code **)(*param_1 + 0x20) == (code *)&UNK_0c85b6d9) {
      iVar2 = param_1[8];
    }
    else {
      iVar2 = (**(code **)(*param_1 + 0x20))(param_1);
    }
  }
  if (param_3 == (undefined2 *)0x0) {
    return;
  }
  *param_3 = *(undefined2 *)(iVar2 + 0x10);
  uVar4 = *(int *)(iVar2 + 0x2c) - *(int *)(iVar2 + 0x28);
  if (uVar4 < 0x11) {
    if (uVar4 == 0) goto LAB_0c79c53c;
  }
  else {
    uVar4 = 0x10;
  }
  func_0x0c4c8db0(param_3 + 2,*(int *)(iVar2 + 0x28),uVar4);
LAB_0c79c53c:
  *(undefined4 *)(param_3 + 0xe) = *(undefined4 *)(iVar2 + 0x1c);
  *(undefined1 *)(param_3 + 10) = *(undefined1 *)(iVar2 + 0x13);
  *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(iVar2 + 0x18);
  param_3[0xb] = *(undefined2 *)(iVar2 + 0x14);
  *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(iVar2 + 0x20);
  return;
}


