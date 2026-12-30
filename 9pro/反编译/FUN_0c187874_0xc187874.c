// FUN_0c187874 @ 0xc187874  (thumb)

int * FUN_0c187874(int *param_1)

{
  int *piVar1;
  
  do {
    do {
      piVar1 = param_1;
      param_1 = (int *)*piVar1;
    } while ((int *)*piVar1 != (int *)0x0);
    param_1 = (int *)piVar1[1];
  } while ((int *)piVar1[1] != (int *)0x0);
  return piVar1;
}


