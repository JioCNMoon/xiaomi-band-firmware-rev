// FUN_0c38cbec @ 0xc38cbec  (thumb)

void FUN_0c38cbec(int *param_1,int param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  
  if (*(code **)(*param_1 + 0x34) == (code *)0xc38cb41) {
    piVar1 = param_1 + 0xf;
    piVar5 = (int *)*piVar1;
    piVar6 = param_3;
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
      piVar5 = (int *)0x0;
      piVar6 = piVar3;
      if (piVar1 != piVar3) {
        piVar5 = (int *)piVar3[4];
        piVar6 = piVar3 + 4;
        if ((int)piVar5 <= param_2) {
          piVar1 = (int *)piVar3[5];
          goto LAB_0c38cc2a;
        }
      }
    }
    piVar1 = (int *)FUN_0c38c948(param_1,param_2,piVar6,piVar5,param_4);
  }
  else {
    piVar1 = (int *)(**(code **)(*param_1 + 0x34))();
  }
LAB_0c38cc2a:
  if (piVar1 == (int *)0x0) {
    return;
  }
  iVar2 = (**(code **)(*piVar1 + 100))();
  if (iVar2 == 0) {
    if (*(code **)(*param_1 + 0x20) == (code *)0xc38be11) {
      iVar2 = param_1[8];
    }
    else {
      iVar2 = (**(code **)(*param_1 + 0x20))(param_1);
    }
  }
  if (param_3 == (int *)0x0) {
    return;
  }
  *(undefined2 *)param_3 = *(undefined2 *)(iVar2 + 0x10);
  uVar4 = *(int *)(iVar2 + 0x2c) - *(int *)(iVar2 + 0x28);
  if (uVar4 < 0x11) {
    if (uVar4 == 0) goto LAB_0c38cc4e;
  }
  else {
    uVar4 = 0x10;
  }
  func_0x0c595e30(param_3 + 1,*(int *)(iVar2 + 0x28),uVar4);
LAB_0c38cc4e:
  param_3[7] = *(int *)(iVar2 + 0x1c);
  *(undefined1 *)(param_3 + 5) = *(undefined1 *)(iVar2 + 0x13);
  param_3[6] = *(int *)(iVar2 + 0x18);
  *(undefined2 *)((int)param_3 + 0x16) = *(undefined2 *)(iVar2 + 0x14);
  param_3[8] = *(int *)(iVar2 + 0x20);
  return;
}


