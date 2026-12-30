// FUN_0c03c004 @ 0xc03c004  (thumb)

void FUN_0c03c004(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = *(int **)(param_1 + 0x2c);
  piVar1 = (int *)0x0;
  do {
    piVar3 = piVar1;
    piVar1 = piVar2;
    if (piVar1 == (int *)0x0) goto LAB_0c03c022;
    piVar2 = (int *)*piVar1;
  } while (*(int *)(param_2 + 8) != piVar1[2]);
  if (piVar3 == (int *)0x0) {
    if (piVar2 == (int *)0x0) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
    else {
      *(int **)(param_1 + 0x2c) = piVar2;
    }
  }
  else {
    if (piVar2 == (int *)0x0) {
      *(int **)(param_1 + 0x30) = piVar3;
    }
    *piVar3 = (int)piVar2;
  }
LAB_0c03c022:
  FUN_0c03bfe0(param_2 + 0x18);
  FUN_0c03bfe0(param_2 + 0xc);
  FUN_0c0707a4(param_2);
  return;
}


