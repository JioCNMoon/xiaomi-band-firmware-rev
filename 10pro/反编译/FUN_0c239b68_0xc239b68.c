// FUN_0c239b68 @ 0xc239b68  (thumb)

int * FUN_0c239b68(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
                  ,undefined4 param_6)

{
  int *piVar1;
  int *piVar2;
  code *pcVar3;
  
  if (param_1 != (int *)0x0) {
    if (param_3 == 0) {
      do {
        if ((*(code **)(*param_1 + 0x2c) != (code *)&UNK_0c2f9529) &&
           (piVar1 = (int *)(**(code **)(*param_1 + 0x2c))(param_1,param_2,param_4,param_5,param_6),
           piVar1 != (int *)0x0)) {
          return piVar1;
        }
        param_1 = (int *)param_1[1];
      } while (param_1 != (int *)0x0);
    }
    else {
      piVar2 = (int *)0x0;
      piVar1 = param_1;
      do {
        pcVar3 = *(code **)(*piVar1 + 0x2c);
        param_1 = piVar2;
        while (pcVar3 != (code *)&UNK_0c2f9529) {
          param_1 = (int *)(*pcVar3)(piVar1,param_2,param_4,param_5,param_6);
          piVar1 = (int *)piVar1[1];
          if (piVar1 == (int *)0x0) {
            return param_1;
          }
          pcVar3 = *(code **)(*piVar1 + 0x2c);
        }
        piVar1 = (int *)piVar1[1];
        piVar2 = param_1;
      } while (piVar1 != (int *)0x0);
    }
  }
  return param_1;
}


