// FUN_0c542510 @ 0xc542510  (thumb)

undefined4 FUN_0c542510(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar3;
  
  if (*(char *)(param_2 + 0xd) == '\0') {
    return 0xffffffea;
  }
  iVar1 = FUN_0c543b0c();
  piVar3 = *(int **)(iVar1 + 0x1c4);
  while( true ) {
    if (piVar3 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc2ac88,0x2cdbb3d0,0x490,param_2 + 0xd);
      return 0xfffffffe;
    }
    iVar1 = func_0x0c597140(piVar3[0xe],param_2 + 0xd);
    if (iVar1 == 0) break;
    piVar3 = (int *)*piVar3;
  }
  if (piVar3[1] != 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(piVar3[1] + 0x18);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      return 0xffffff76;
    }
                    /* WARNING: Could not recover jumptable at 0x0c54254a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*UNRECOVERED_JUMPTABLE)(piVar3);
    return uVar2;
  }
  return 0xffffffea;
}


