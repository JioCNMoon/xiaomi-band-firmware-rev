// unlock_gap_adv_start @ 0xc312e3c  (FUN_0c3a2658)

undefined4 unlock_gap_adv_start(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = func_0x0c311e88();
  piVar3 = *(int **)(iVar1 + 4);
  if (piVar3 != (int *)0x0) {
    iVar1 = piVar3[5];
    if (*(char *)(param_1 + 0xd) != '\0') {
      iVar2 = func_0x0c4c9518(iVar1,param_1 + 0xd);
      while (iVar2 != 0) {
        piVar3 = (int *)*piVar3;
        if (piVar3 == (int *)0x0) {
          return 0;
        }
        iVar1 = piVar3[5];
        iVar2 = func_0x0c4c9518(iVar1,param_1 + 0xd);
      }
    }
    while( true ) {
      *(undefined1 *)((int)piVar3 + 0x19) = 1;
      func_0x0c130d20(6,0x2cb5b630,0x2cd00a44,0x178,iVar1);
      if ((*(char *)(param_1 + 0xd) != '\0') || (piVar3 = (int *)*piVar3, piVar3 == (int *)0x0))
      break;
      iVar1 = piVar3[5];
    }
  }
  return 0;
}


