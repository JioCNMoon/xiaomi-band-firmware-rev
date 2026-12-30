// FUN_0c81ab66 @ 0xc81ab66  (thumb)

void FUN_0c81ab66(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iStack_40;
  int *piStack_3c;
  int *piStack_30;
  int *piStack_28;
  int *piStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  
  piVar4 = *(int **)(param_1 + 0xb4);
  piVar2 = *(int **)(param_1 + 0xb8);
  iVar5 = *(int *)(param_1 + 0xbc);
  *(undefined4 *)(param_1 + 0xb8) = param_4;
  *(undefined4 *)(param_1 + 0xbc) = param_4;
  *(undefined4 *)(param_1 + 0xb4) = param_4;
  piVar1 = piVar4;
  if (piVar4 == piVar2) {
    if (piVar4 == (int *)0x0) {
      return;
    }
  }
  else {
    do {
      if ((int *)piVar1[4] == (int *)0x0) {
        uVar6 = 0xc81abd1;
        piStack_3c = (int *)heapcheck();
        if ((char)piStack_3c[0x36] == '\0') {
          return;
        }
        piStack_30 = &iStack_40;
        *(undefined1 *)(piStack_3c + 0x36) = 0;
        iStack_40 = 0x2cda7f88;
        piStack_28 = piVar2;
        piStack_24 = piVar1;
        puStack_20 = &stack0xffffffe8;
        uStack_1c = uVar6;
        (**(code **)(*piStack_3c + 0x50))(piStack_3c,&iStack_40);
        if (piStack_30 == &iStack_40) {
          (**(code **)(iStack_40 + 0x10))();
        }
        else if (piStack_30 != (int *)0x0) {
          (**(code **)(*piStack_30 + 0x14))();
        }
        return;
      }
      piVar3 = piVar1 + 6;
      (**(code **)(*(int *)piVar1[4] + 0x18))();
      piVar1 = piVar3;
    } while (piVar2 != piVar3);
    if (piVar4 == (int *)0x0) {
      return;
    }
    do {
      while( true ) {
        piVar1 = (int *)piVar2[-2];
        piVar2 = piVar2 + -6;
        if (piVar2 != piVar1) break;
        (**(code **)(*piVar2 + 0x10))(piVar2);
        if (piVar4 == piVar2) goto LAB_0c81abb8;
      }
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x14))();
      }
    } while (piVar4 != piVar2);
  }
LAB_0c81abb8:
  FUN_0c688864(piVar4,iVar5 - (int)piVar4);
  return;
}


