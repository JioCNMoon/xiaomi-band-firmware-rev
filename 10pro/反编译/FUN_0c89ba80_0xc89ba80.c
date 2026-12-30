// FUN_0c89ba80 @ 0xc89ba80  (thumb)

undefined4 * FUN_0c89ba80(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  
  piVar3 = (int *)param_1[4];
  *param_1 = 0x2cdb24f4;
  if (piVar3 != (int *)0x0) {
    if (*(code **)(*piVar3 + 4) != (code *)&UNK_0c95b9e5) {
      (**(code **)(*piVar3 + 4))(piVar3);
      return param_1;
    }
    piVar4 = (int *)piVar3[4];
    *piVar3 = 0x2cdb24f4;
    if (piVar4 != (int *)0x0) {
      if (*(code **)(*piVar4 + 4) == (code *)&UNK_0c95b9e5) {
        piVar5 = (int *)piVar4[4];
        *piVar4 = 0x2cdb24f4;
        if (piVar5 != (int *)0x0) {
          if (*(code **)(*piVar5 + 4) == (code *)&UNK_0c95b9e5) {
            piVar6 = (int *)piVar5[4];
            *piVar5 = 0x2cdb24f4;
            if (piVar6 != (int *)0x0) {
              if (*(code **)(*piVar6 + 4) == (code *)&UNK_0c95b9e5) {
                piVar7 = (int *)piVar6[4];
                *piVar6 = 0x2cdb24f4;
                if (piVar7 != (int *)0x0) {
                  if (*(code **)(*piVar7 + 4) == (code *)&UNK_0c95b9e5) {
                    piVar8 = (int *)piVar7[4];
                    *piVar7 = 0x2cdb24f4;
                    if (piVar8 != (int *)0x0) {
                      if (*(code **)(*piVar8 + 4) == (code *)&UNK_0c95b9e5) {
                        piVar2 = (int *)piVar8[4];
                        *piVar8 = 0x2cdb24f4;
                        if (piVar2 != (int *)0x0) {
                          if (*(code **)(*piVar2 + 4) == (code *)&UNK_0c95b9e5) {
                            piVar1 = (int *)piVar2[4];
                            *piVar2 = 0x2cdb24f4;
                            if (piVar1 != (int *)0x0) {
                              if (*(code **)(*piVar1 + 4) == (code *)&UNK_0c95b9e5) {
                                *piVar1 = 0x2cdb24f4;
                                if ((int *)piVar1[4] != (int *)0x0) {
                                  (**(code **)(*(int *)piVar1[4] + 4))();
                                }
                                FUN_0c688864(piVar1,0x14);
                              }
                              else {
                                (**(code **)(*piVar1 + 4))(piVar1);
                              }
                            }
                            FUN_0c688864(piVar2,0x14);
                          }
                          else {
                            (**(code **)(*piVar2 + 4))(piVar2);
                          }
                        }
                        FUN_0c688864(piVar8,0x14);
                      }
                      else {
                        (**(code **)(*piVar8 + 4))(piVar8);
                      }
                    }
                    FUN_0c688864(piVar7,0x14);
                  }
                  else {
                    (**(code **)(*piVar7 + 4))(piVar7);
                  }
                }
                FUN_0c688864(piVar6,0x14);
              }
              else {
                (**(code **)(*piVar6 + 4))(piVar6);
              }
            }
            FUN_0c688864(piVar5,0x14);
          }
          else {
            (**(code **)(*piVar5 + 4))(piVar5);
          }
        }
        FUN_0c688864(piVar4,0x14);
      }
      else {
        (**(code **)(*piVar4 + 4))(piVar4);
      }
    }
    FUN_0c688864(piVar3,0x14);
  }
  return param_1;
}


