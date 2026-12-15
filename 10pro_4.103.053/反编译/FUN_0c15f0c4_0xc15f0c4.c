// FUN_0c15f0c4 @ 0xc15f0c4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c14b080) */
/* WARNING: Removing unreachable block (ram,0x0c14b072) */
/* WARNING: Removing unreachable block (ram,0x0c14b09c) */
/* WARNING: Removing unreachable block (ram,0x0c14b07e) */

void FUN_0c15f0c4(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int unaff_r6;
  
  uVar4 = unaff_r6 + param_4;
  iVar2 = *(int *)(param_2 + 0x1c);
  if ((iVar2 == 0) || (**(int **)(param_2 + 0x10) == 0)) {
    return;
  }
  piVar1 = (int *)FUN_0c175b60();
  while (piVar3 = piVar1, piVar1 != (int *)0x0) {
    while( true ) {
      piVar1 = (int *)FUN_0c175b80(iVar2,piVar3);
      FUN_0c175a30(iVar2,piVar3);
      (*(code *)0x1c049e09)
                (uVar4 * 0x1000000 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                 uVar4 >> 0x18,*piVar3,piVar3 + 1);
      iVar5 = *piVar3;
      if (iVar5 == 0) break;
      FUN_0c1738f8(iVar5 + 4);
      FUN_0c1738f8(iVar5 + 0x18);
      FUN_0c17a334(iVar5);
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


