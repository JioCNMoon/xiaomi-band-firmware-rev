// FUN_0c6e304c @ 0xc6e304c  (thumb)

void FUN_0c6e304c(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
LAB_0c6e306a:
  while( true ) {
    FUN_0ca46250(param_1 + 0x1c);
    FUN_0ca4584c(param_1);
    piVar4 = *(int **)(param_1 + 0x3c);
    if (piVar4 != (int *)(param_1 + 0x3c)) break;
    cVar1 = *(char *)(param_1 + 0xb8);
    FUN_0ca458a8(param_1);
    if (cVar1 != '\0') {
      FUN_0ca46318(param_1 + 0x2c);
    }
  }
  piVar3 = (int *)piVar4[1];
  *(int **)(*piVar4 + 4) = piVar3;
  *piVar3 = *piVar4;
  *piVar4 = 0;
  piVar4[1] = 0;
  cVar1 = *(char *)(param_1 + 0xb8);
  FUN_0ca458a8(param_1);
  if (cVar1 == '\0') goto code_r0x0c6e309a;
  goto LAB_0c6e30ae;
code_r0x0c6e309a:
  if ((code *)piVar4[2] != (code *)0x0) {
    (*(code *)piVar4[2])(piVar4[4]);
  }
  iVar2 = FUN_0c281174(param_1 + 0x44,piVar4);
  if (iVar2 != 0) {
LAB_0c6e30ae:
    FUN_0ca57f88(piVar4);
  }
  goto LAB_0c6e306a;
}


