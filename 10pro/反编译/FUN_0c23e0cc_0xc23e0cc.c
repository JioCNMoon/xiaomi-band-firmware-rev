// FUN_0c23e0cc @ 0xc23e0cc  (thumb)

void FUN_0c23e0cc(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 == 0) {
    return;
  }
  piVar3 = (int *)(param_1 + -4);
  do {
    piVar3 = piVar3 + 1;
    piVar1 = (int *)*piVar3;
    while (piVar1 != (int *)0x0) {
      iVar2 = *piVar1;
      FUN_0c23c658(piVar1);
      piVar1 = (int *)iVar2;
    }
    *piVar3 = 0;
  } while (piVar3 != (int *)(param_1 + 0xf8));
  *(undefined4 *)(param_1 + 0x108) = 0;
  return;
}


