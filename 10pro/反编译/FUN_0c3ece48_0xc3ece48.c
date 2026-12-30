// FUN_0c3ece48 @ 0xc3ece48  (thumb)

undefined4 FUN_0c3ece48(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  undefined8 uVar7;
  
  piVar2 = *(int **)(param_1 + 0x14);
  piVar4 = (int *)(param_1 + 0x18);
  if (piVar2 == piVar4) {
    piVar5 = *(int **)(param_1 + 0x154);
  }
  else {
    piVar5 = *(int **)(param_1 + 0x154);
    do {
      piVar1 = (int *)piVar2[7];
      if (piVar1 == piVar5) {
LAB_0c3ece86:
        piVar2[7] = 0;
        piVar5 = *(int **)(param_1 + 0x154);
      }
      else if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc))(piVar1,param_2);
        if ((int *)piVar2[7] != (int *)0x0) {
          (**(code **)(*(int *)piVar2[7] + 4))();
        }
        goto LAB_0c3ece86;
      }
      piVar1 = (int *)piVar2[1];
      if ((int *)piVar2[1] == (int *)0x0) {
        do {
          piVar1 = (int *)piVar2[2];
          bVar6 = piVar2 == (int *)*piVar1;
          piVar2 = piVar1;
          if (bVar6) break;
          piVar2 = (int *)piVar1[2];
        } while (piVar1 != (int *)*piVar2);
      }
      else {
        do {
          piVar2 = piVar1;
          piVar1 = (int *)*piVar2;
        } while (piVar1 != (int *)0x0);
      }
    } while (piVar4 != piVar2);
  }
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0xc))(piVar5,param_2);
    if (*(int **)(param_1 + 0x154) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x154) + 4))();
    }
    *(undefined4 *)(param_1 + 0x154) = 0;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x18);
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = (int *)*puVar3;
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        FUN_0c3ebdd0();
      }
      if (piVar2[1] != 0) {
        FUN_0c3ebdd0();
      }
      FUN_0c688864(piVar2,0x20);
    }
    piVar2 = (int *)puVar3[1];
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        FUN_0c3ebdd0();
      }
      piVar5 = (int *)piVar2[1];
      if (piVar5 != (int *)0x0) {
        if (*piVar5 != 0) {
          FUN_0c3ebdd0();
        }
        if (piVar5[1] != 0) {
          FUN_0c3ebdd0();
        }
        FUN_0c688864(piVar5,0x20);
      }
      FUN_0c688864(piVar2,0x20);
    }
    FUN_0c688864(puVar3,0x20);
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(int **)(param_1 + 0x14) = piVar4;
  *(undefined1 *)(param_1 + 0xa0) = 0;
  if (*(char *)(param_1 + 0x150) == '\x02') {
    uVar7 = FUN_0c3eeee4();
    if ((int)uVar7 != 0) {
      FUN_0c3eb708((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),*(undefined4 *)(param_1 + 0x10),0);
      getComponentFromVM(0);
      return 0;
    }
  }
  else if (*(char *)(param_1 + 0x150) == '\x03') {
    *(undefined1 *)(param_1 + 0xa1) = 0;
  }
  return 0;
}


