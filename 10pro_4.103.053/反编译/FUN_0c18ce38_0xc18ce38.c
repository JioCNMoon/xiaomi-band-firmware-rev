// FUN_0c18ce38 @ 0xc18ce38  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c175a94) */

void FUN_0c18ce38(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int *piVar4;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  piVar4 = (int *)(param_2 + 0x34);
  iVar2 = *(int *)(param_2 + 0x38);
  while (iVar2 != 0) {
    uVar1 = FUN_0c175b60(piVar4);
    FUN_0c175a30(piVar4,uVar1);
    FUN_0c17a334(uVar1);
    iVar2 = *(int *)(param_2 + 0x38);
  }
  if (piVar4 != (int *)0x0) {
    iVar2 = *(int *)(param_2 + 0x38);
    while (iVar2 != 0) {
      iVar3 = *(int *)(*piVar4 + iVar2 + 4);
      FUN_0c175a30(piVar4,iVar2,param_3,*piVar4 + iVar2,param_4,unaff_r4,unaff_r5,unaff_r6,unaff_r7,
                   in_lr);
      FUN_0c17a334(iVar2);
      iVar2 = iVar3;
    }
    return;
  }
  return;
}


