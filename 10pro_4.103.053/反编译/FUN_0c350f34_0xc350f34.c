// FUN_0c350f34 @ 0xc350f34  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c36114c) */
/* WARNING: Removing unreachable block (ram,0x0c361160) */
/* WARNING: Removing unreachable block (ram,0x0c361150) */
/* WARNING: Removing unreachable block (ram,0x0c361152) */
/* WARNING: Removing unreachable block (ram,0x0c361178) */
/* WARNING: Removing unreachable block (ram,0x0c361182) */

undefined4 FUN_0c350f34(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  FUN_0c2799f4(0x200d3428);
  piVar2 = (int *)iRam200d3444;
  while( true ) {
    if (piVar2 == (int *)0x200d3444) {
      FUN_0c279a10(0x200d3428);
      return 0x30;
    }
    if (param_1 == piVar2[4]) break;
    piVar2 = (int *)*piVar2;
  }
  FUN_0c279a10(0x200d3428);
  iVar3 = *(int *)(param_2 * 8 + 0x20102c80);
  if ((iVar3 != 0) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x24), UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c36115e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE)(0);
    return uVar1;
  }
  iVar3 = FUN_0c367338(3);
  if (iVar3 != 0) {
    FUN_0ca4ef40(3,0,0x2cbff3b0);
  }
  return 6;
}


