// FUN_0c89b9e4 @ 0xc89b9e4  (thumb)

undefined4 * FUN_0c89b9e4(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[4];
  *param_1 = 0x2cdb24f4;
  if (piVar1 != (int *)0x0) {
    if (*(code **)(*piVar1 + 4) != (code *)&UNK_0c95b9e5) {
      (**(code **)(*piVar1 + 4))(piVar1);
      FUN_0c688864(param_1,0x14);
      return param_1;
    }
    piVar2 = (int *)piVar1[4];
    *piVar1 = 0x2cdb24f4;
    if (piVar2 != (int *)0x0) {
      if (*(code **)(*piVar2 + 4) == (code *)&UNK_0c95b9e5) {
        piVar3 = (int *)piVar2[4];
        *piVar2 = 0x2cdb24f4;
        if (piVar3 != (int *)0x0) {
          if (*(code **)(*piVar3 + 4) == (code *)&UNK_0c95b9e5) {
            *piVar3 = 0x2cdb24f4;
            if ((int *)piVar3[4] != (int *)0x0) {
              (**(code **)(*(int *)piVar3[4] + 4))();
            }
            FUN_0c688864(piVar3,0x14);
          }
          else {
            (**(code **)(*piVar3 + 4))(piVar3);
          }
        }
        FUN_0c688864(piVar2,0x14);
      }
      else {
        (**(code **)(*piVar2 + 4))(piVar2);
      }
    }
    FUN_0c688864(piVar1,0x14);
  }
  FUN_0c688864(param_1,0x14);
  return param_1;
}


