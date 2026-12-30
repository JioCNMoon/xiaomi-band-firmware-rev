// FUN_0c23e17a @ 0xc23e17a  (thumb)

void FUN_0c23e17a(int param_1)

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
      FUN_0c23c658(piVar1);
      piVar1 = (int *)iVar2;
    }
  } while (piVar3 != (int *)(param_1 + 0xf8));
  (*pcRam200c9aec)(param_1);
  return;
}


