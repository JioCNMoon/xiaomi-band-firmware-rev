// FUN_0c13db1c @ 0xc13db1c  (thumb)

void FUN_0c13db1c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)*param_1;
  while( true ) {
    pcVar2 = (code *)piVar1[2];
    if (pcVar2 == (code *)0x0) {
      piVar1 = (int *)*piVar1;
    }
    else {
      (*pcVar2)(piVar1,param_1,param_3,pcVar2,param_4);
      piVar1 = *(int **)*param_1;
    }
    if (piVar1 == (int *)0x0) break;
    *param_1 = (int)piVar1;
  }
  return;
}


