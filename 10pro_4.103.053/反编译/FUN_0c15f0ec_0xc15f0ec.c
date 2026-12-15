// FUN_0c15f0ec @ 0xc15f0ec  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c14b080) */
/* WARNING: Removing unreachable block (ram,0x0c14b072) */
/* WARNING: Removing unreachable block (ram,0x0c14b09c) */
/* WARNING: Removing unreachable block (ram,0x0c14b07e) */

void FUN_0c15f0ec(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_2 + 0x1c);
  if ((iVar2 == 0) || (**(int **)(param_2 + 0x10) == 0)) {
    return;
  }
  piVar1 = (int *)FUN_0c175b60();
  while (piVar3 = piVar1, piVar1 != (int *)0x0) {
    while( true ) {
      piVar1 = (int *)FUN_0c175b80(iVar2,piVar3);
      FUN_0c175a30(iVar2,piVar3);
      (*(code *)0x1c049e09)(param_1,*piVar3,piVar3 + 1);
      iVar4 = *piVar3;
      if (iVar4 == 0) break;
      FUN_0c1738f8(iVar4 + 4);
      FUN_0c1738f8(iVar4 + 0x18);
      FUN_0c17a334(iVar4);
      FUN_0c1738f8(piVar3 + 0x48);
      FUN_0c17a334(piVar3);
      piVar3 = piVar1;
      if (piVar1 == (int *)0x0) goto code_r0x0c17a334;
    }
    FUN_0c1738f8(piVar3 + 0x48);
    FUN_0c17a334(piVar3);
  }
code_r0x0c17a334:
  if ((iVar2 != 0x20101378) && (iVar2 != 0)) {
    FUN_0ca57f88();
    return;
  }
  return;
}


