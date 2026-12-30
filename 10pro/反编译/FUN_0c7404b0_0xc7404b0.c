// FUN_0c7404b0 @ 0xc7404b0  (thumb)

int * FUN_0c7404b0(int param_1,uint param_2,undefined4 param_3,int *param_4)

{
  if (param_4 != (int *)0x0) {
    if (param_1 == 0) {
      do {
        if (*(ushort *)(param_4 + 0x1d) == param_2) {
          return param_4;
        }
        param_4 = (int *)param_4[-2];
      } while (param_4 != (int *)0x0);
    }
    else {
      do {
        if ((param_1 == *param_4) && (*(ushort *)(param_4 + 0x1d) == param_2)) {
          return param_4;
        }
        param_4 = (int *)param_4[-2];
      } while (param_4 != (int *)0x0);
    }
  }
  return param_4;
}


