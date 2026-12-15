// FUN_0c297df8 @ 0xc297df8  (thumb)

uint FUN_0c297df8(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 auStack_34 [5];
  
  iVar4 = *(int *)(param_1 + 8);
  uVar2 = *(byte *)(param_1 + 0x14) & 1;
  if ((*(byte *)(param_1 + 0x14) & 1) == 0) {
    piVar3 = (int *)(iVar4 + 0xc);
    uVar5 = uVar2;
    do {
      piVar3 = piVar3 + 1;
      if (((*piVar3 != 0) && (iVar1 = *(int *)(*piVar3 + 0x10), iVar1 != 0)) &&
         (iVar1 = FUN_0c296f30(iVar1,param_2,auStack_34), iVar1 != 0)) {
        *(undefined4 *)(param_3 + uVar5 * 4) = auStack_34[0];
        if (iVar1 << 0xf < 0) {
          uVar2 = uVar2 | 1 << (uVar5 + 0x10 & 0xff);
        }
        if (iVar1 << 0x1f < 0) {
          uVar2 = uVar2 | 1 << (uVar5 & 0xff);
        }
        uVar5 = uVar5 + 1;
      }
    } while (piVar3 != (int *)(iVar4 + 0x14));
    return uVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0c297e6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x1c))();
  return uVar2;
}


