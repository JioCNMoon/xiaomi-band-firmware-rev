// FUN_0c312f30 @ 0xc312f30  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c312f30(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c311e88();
  piVar2 = *(int **)(iVar1 + 4);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      FUN_0c130d20(3,_FUN_0c312fa0,0x2cd00a10,0x1a1,param_1 + 0xd);
      return 0xfffffffe;
    }
    iVar1 = func_0x0c4c9518(piVar2[5],param_1 + 0xd);
    if (iVar1 == 0) break;
    piVar2 = (int *)*piVar2;
  }
  piVar2[3] = *(undefined4 *)(param_1 + 0x6d);
  *(undefined2 *)(piVar2 + 4) = *(undefined2 *)(param_1 + 0x71);
  FUN_0c130d20(6,0x2cb5b67c,0x2cd00a10,0x1a6,piVar2[5]);
  return 0;
}


