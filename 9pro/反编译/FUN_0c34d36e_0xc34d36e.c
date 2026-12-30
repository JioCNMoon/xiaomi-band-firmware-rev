// FUN_0c34d36e @ 0xc34d36e  (thumb)

void FUN_0c34d36e(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  
  piVar3 = *(int **)(param_1 + 0x20);
  do {
    while( true ) {
      if (piVar3 == (int *)(param_1 + 0x24)) {
        FUN_0c34a358(param_1,*(int *)(param_1 + 0x28) == 0);
        return;
      }
      iVar2 = (**(code **)(*(int *)piVar3[6] + 0x40))();
      if (iVar2 == 2) break;
      if (iVar2 == 5) {
LAB_0c34d3d0:
        if ((int *)piVar3[6] != (int *)0x0) {
          (**(code **)(*(int *)piVar3[6] + 4))();
        }
        piVar3 = (int *)centerY(param_1 + 0x20,piVar3);
      }
      else {
        piVar1 = (int *)piVar3[1];
        piVar4 = piVar3;
        if ((int *)piVar3[1] == (int *)0x0) {
          do {
            piVar3 = (int *)piVar4[2];
            bVar5 = piVar4 != (int *)*piVar3;
            piVar4 = piVar3;
          } while (bVar5);
        }
        else {
          do {
            piVar3 = piVar1;
            piVar1 = (int *)*piVar3;
          } while ((int *)*piVar3 != (int *)0x0);
        }
      }
    }
    (**(code **)(*(int *)piVar3[6] + 0x2c))((int *)piVar3[6],param_2);
    iVar2 = (**(code **)(*(int *)piVar3[6] + 0x40))();
    if (iVar2 == 5) goto LAB_0c34d3d0;
    piVar1 = (int *)piVar3[1];
    piVar4 = piVar3;
    if ((int *)piVar3[1] == (int *)0x0) {
      do {
        piVar3 = (int *)piVar4[2];
        bVar5 = piVar4 != (int *)*piVar3;
        piVar4 = piVar3;
      } while (bVar5);
    }
    else {
      do {
        piVar3 = piVar1;
        piVar1 = (int *)*piVar3;
      } while ((int *)*piVar3 != (int *)0x0);
    }
  } while( true );
}


