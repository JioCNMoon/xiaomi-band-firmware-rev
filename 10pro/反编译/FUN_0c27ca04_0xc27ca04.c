// FUN_0c27ca04 @ 0xc27ca04  (FUN_0c3a2658)

void FUN_0c27ca04(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*(int *)(param_1 + 0x2c);
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    ssh(piVar1[2]);
    ssh(piVar1[1]);
    ssh(piVar1);
    piVar1 = (int *)iVar2;
  }
  return;
}


