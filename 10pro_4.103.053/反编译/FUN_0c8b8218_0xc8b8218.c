// FUN_0c8b8218 @ 0xc8b8218  (thumb)

int FUN_0c8b8218(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  if ((((*(char **)(param_1 + 0x114) != (char *)0x0) && (*(int *)(param_1 + 0x118) != 0)) &&
      (param_2 != (int *)0x0)) && (piVar2 = piRam20116fc0, piRam20116fc0 != (int *)0x20116fc0)) {
    do {
      if (piVar2 == param_2) {
        if (**(char **)(param_1 + 0x114) != '\x02') {
          return param_1;
        }
        if ((char)param_2[6] != '\0') {
          FUN_0c8b80c8(param_2);
        }
        if (param_2 == (int *)0x0) {
          FUN_0ca4ef40(3,0,0x2ccc8e6c,0x2cc66bd0,0x2cdfca4c);
        }
        else {
          iVar1 = FUN_0c8ba400(*(undefined1 *)((int)param_2 + 0x21));
          if (iVar1 == 0) {
            for (piVar2 = (int *)param_2[0xb]; piVar2 != param_2 + 0xb; piVar2 = (int *)*piVar2) {
              FUN_0c8b9c40(piVar2,0);
            }
            return 0;
          }
        }
        return -1;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x20116fc0);
  }
  return param_1;
}


