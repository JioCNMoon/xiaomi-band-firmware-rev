// FUN_0c261ac4 @ 0xc261ac4  (thumb)

int * FUN_0c261ac4(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == (int *)0x0) {
    FUN_0c06b0e8(4,0x2c6b52f8,0x2c6bf31a,0x2c6b6a8c,param_4);
  }
  else {
    piVar1 = (int *)((int)param_1 + 5);
    piVar2 = (int *)((int)piVar1 + *param_1 * 0x12);
    for (; piVar1 != piVar2; piVar1 = (int *)((int)piVar1 + 0x12)) {
      if (*piVar1 == param_2) {
        return piVar1;
      }
    }
    FUN_0c06b0e8(3,0x2c6b5314,0x2c6bf31a,0x2c6b6a8c,param_4);
  }
  return (int *)0x0;
}


