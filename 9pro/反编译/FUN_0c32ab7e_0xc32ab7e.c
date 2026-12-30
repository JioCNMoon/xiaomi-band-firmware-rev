// FUN_0c32ab7e @ 0xc32ab7e  (thumb)

void FUN_0c32ab7e(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = (int *)0x0;
    while (piVar1 = (int *)FUN_0c3271c0(piVar1,(short)param_3[1]), piVar1 != (int *)0x0) {
      if ((*piVar1 == *param_3) && ((char)piVar1[2] == *(char *)((int)param_3 + 6))) {
        if (*(byte *)((int)piVar1 + 9) - 0x75 < 3) {
          *(undefined2 *)(piVar1 + 5) = 0xffff;
        }
        else {
          FUN_0c32934c(piVar1,0,0,0xc4);
          piVar1 = (int *)0x0;
          while (piVar1 = (int *)FUN_0c32a860(piVar1,(short)param_3[1]), piVar1 != (int *)0x0) {
            FUN_0c32914c();
          }
        }
      }
    }
  }
  FUN_0c070790(param_3);
  return;
}


