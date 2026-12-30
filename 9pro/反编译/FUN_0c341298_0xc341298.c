// FUN_0c341298 @ 0xc341298  (thumb)

void FUN_0c341298(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = piRam200ad5bc;
  piVar3 = (int *)piRam200ad5bc[1];
  while (piVar1 != (int *)0x200ad5b8) {
    iVar2 = *piVar1;
    *(int *)piVar1[1] = iVar2;
    *(int *)(iVar2 + 4) = piVar1[1];
    *piVar1 = 0;
    piVar1[1] = 0;
    FUN_0c070790();
    piVar1 = piVar3;
    piVar3 = (int *)piVar3[1];
  }
  return;
}


