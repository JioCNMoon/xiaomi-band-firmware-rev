// FUN_0c175ba4 @ 0xc175ba4  (thumb)

int * FUN_0c175ba4(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    iVar2 = param_1[1];
    if (iVar2 == 0) {
      param_1 = (int *)0x0;
    }
    else {
      iVar1 = *param_1;
      param_1 = (int *)0x0;
      do {
        iVar2 = *(int *)(iVar2 + iVar1 + 4);
        param_1 = (int *)((int)param_1 + 1);
      } while (iVar2 != 0);
    }
  }
  return param_1;
}


