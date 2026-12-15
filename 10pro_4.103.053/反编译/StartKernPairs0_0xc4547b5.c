// StartKernPairs0 @ 0xc4547b5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void StartKernPairs0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = *(int **)(param_2 + 4);
  iVar1 = func_0x0c597140(piVar5[2],_DAT_0c4547f8);
  uVar3 = *(byte *)(param_1 + 0xb8) & 0xfd;
  if ((*(byte *)(param_1 + 0xb8) & 0xfd) == 0) {
    uVar2 = *(undefined4 *)(param_1 + 8);
    iVar4 = -piVar5[1];
  }
  else {
    iVar4 = 0;
    uVar2 = *(undefined4 *)(param_1 + 8);
    uVar3 = -*piVar5;
  }
                    /* WARNING: Could not recover jumptable at 0x0c596e38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596e3c)(uVar2,uVar3,iVar4,iVar1 == 0);
  return;
}


