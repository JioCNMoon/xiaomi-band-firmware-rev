// FUN_0c29b6f2 @ 0xc29b6f2  (thumb)

void FUN_0c29b6f2(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + -4);
  do {
    piVar3 = piVar3 + 1;
    piVar1 = (int *)*piVar3;
    while (piVar1 != (int *)0x0) {
      iVar2 = *piVar1;
      FUN_0c299d00(piVar1);
      piVar1 = (int *)iVar2;
    }
    *piVar3 = 0;
  } while (piVar3 != (int *)(param_1 + 0xf8));
  *(undefined4 *)(param_1 + 0x108) = 0;
  return;
}


