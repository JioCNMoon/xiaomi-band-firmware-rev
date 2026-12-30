// FUN_0c312ae0 @ 0xc312ae0  (thumb)

int FUN_0c312ae0(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c311e88();
  if (param_3 >> 0xb == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = *(int **)(iVar1 + 4);
    while ((piVar2 != (int *)0x0 && (iVar1 = func_0x0c4c9518(piVar2[5],param_3 >> 0xb), iVar1 != 0))
          ) {
      piVar2 = (int *)*piVar2;
    }
  }
  return (int)piVar2;
}


