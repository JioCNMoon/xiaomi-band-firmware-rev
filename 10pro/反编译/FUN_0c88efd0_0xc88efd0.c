// FUN_0c88efd0 @ 0xc88efd0  (thumb)

undefined4 FUN_0c88efd0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int aiStack_50 [4];
  int aiStack_40 [4];
  int *piStack_30;
  
  FUN_0c129b1c(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 8);
  do {
    if (iVar2 == 0) {
      uVar3 = 4;
LAB_0c88f070:
      FUN_0c144f08(param_1 + 0xc);
      return uVar3;
    }
    piVar5 = *(int **)(param_1 + 4);
    iVar2 = FUN_0c88ecb4(*(undefined4 *)(param_1 + 0x28),piVar5[2]);
    if (iVar2 != 0) {
      piVar1 = *(int **)(piVar5[4] + 0x18);
      if (piVar1 == (int *)0x0) {
        piVar1 = (int *)param_2[4];
        piStack_30 = (int *)0x0;
LAB_0c88f024:
        if (piVar1 != param_2) {
          param_2[4] = (int)piStack_30;
          piStack_30 = piVar1;
          goto LAB_0c88f030;
        }
        (**(code **)(*piVar1 + 0xc))(piVar1,aiStack_40);
        (**(code **)(*(int *)piVar1[4] + 0x10))();
        piVar1[4] = (int)piStack_30;
        piStack_30 = aiStack_40;
LAB_0c88f10e:
        (**(code **)(aiStack_40[0] + 0x10))(aiStack_40);
      }
      else {
        if (piVar1 == (int *)(piVar5[4] + 8)) {
          piStack_30 = aiStack_40;
          (**(code **)(*piVar1 + 0xc))(piVar1,piStack_30);
        }
        else {
          piStack_30 = (int *)(**(code **)(*piVar1 + 8))();
        }
        piVar1 = (int *)param_2[4];
        if (piStack_30 != aiStack_40) goto LAB_0c88f024;
        if (param_2 == piVar1) {
          (**(code **)(aiStack_40[0] + 0xc))(aiStack_40,aiStack_50);
          (**(code **)(*piStack_30 + 0x10))();
          piStack_30 = (int *)0x0;
          (**(code **)(*(int *)param_2[4] + 0xc))((int *)param_2[4],aiStack_40);
          (**(code **)(*(int *)param_2[4] + 0x10))();
          param_2[4] = 0;
          piStack_30 = aiStack_40;
          (**(code **)(aiStack_50[0] + 0xc))(aiStack_50,param_2);
          (**(code **)(aiStack_50[0] + 0x10))(aiStack_50);
          param_2[4] = (int)param_2;
        }
        else {
          (**(code **)(aiStack_40[0] + 0xc))(aiStack_40,param_2);
          (**(code **)(*piStack_30 + 0x10))();
          piStack_30 = (int *)param_2[4];
          param_2[4] = (int)param_2;
        }
LAB_0c88f030:
        if (piStack_30 == aiStack_40) goto LAB_0c88f10e;
        if (piStack_30 != (int *)0x0) {
          (**(code **)(*piStack_30 + 0x14))(piStack_30);
        }
      }
      piVar6 = (int *)piVar5[4];
      piVar1 = (int *)piVar6[1];
      *(int **)(*piVar6 + 4) = piVar1;
      *piVar1 = *piVar6;
      piVar5[5] = piVar5[5] + -1;
      piVar1 = (int *)piVar6[6];
      if (piVar1 == piVar6 + 2) {
        (**(code **)(*piVar1 + 0x10))();
      }
      else if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x14))();
      }
      FUN_0c688864(piVar6,0x20);
      if (piVar5[5] == 0) {
        piVar1 = *(int **)(param_1 + 4);
        piVar5 = (int *)piVar1[1];
        *(int **)(*piVar1 + 4) = piVar5;
        *piVar5 = *piVar1;
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
        if (piVar1[5] != 0) {
          piVar5 = (int *)piVar1[4];
          piVar6 = *(int **)(piVar1[3] + 4);
          *(int **)(*piVar5 + 4) = piVar6;
          *piVar6 = *piVar5;
          piVar1[5] = 0;
          while (piVar5 != piVar1 + 3) {
            piVar6 = (int *)piVar5[6];
            piVar4 = (int *)piVar5[1];
            if (piVar6 == piVar5 + 2) {
              (**(code **)(*piVar6 + 0x10))();
              FUN_0c688864(piVar5,0x20);
              piVar5 = piVar4;
            }
            else {
              if (piVar6 != (int *)0x0) {
                (**(code **)(*piVar6 + 0x14))();
              }
              FUN_0c688864(piVar5,0x20);
              piVar5 = piVar4;
            }
          }
        }
        FUN_0c688864(piVar1,0x18);
      }
      uVar3 = 0;
      goto LAB_0c88f070;
    }
    piVar1 = (int *)piVar5[1];
    *(int **)(*piVar5 + 4) = piVar1;
    *piVar1 = *piVar5;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
    if (piVar5[5] != 0) {
      piVar1 = (int *)piVar5[4];
      piVar6 = *(int **)(piVar5[3] + 4);
      *(int **)(*piVar1 + 4) = piVar6;
      *piVar6 = *piVar1;
      piVar5[5] = 0;
      while (piVar6 = piVar1, piVar1 != piVar5 + 3) {
        while( true ) {
          piVar4 = (int *)piVar6[6];
          piVar1 = (int *)piVar6[1];
          if (piVar4 != piVar6 + 2) break;
          (**(code **)(*piVar4 + 0x10))();
          FUN_0c688864(piVar6,0x20);
          piVar6 = piVar1;
          if (piVar5 + 3 == piVar1) goto LAB_0c88f1b4;
        }
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x14))();
        }
        FUN_0c688864(piVar6,0x20);
      }
    }
LAB_0c88f1b4:
    FUN_0c688864(piVar5,0x18);
    iVar2 = *(int *)(param_1 + 8);
  } while( true );
}


