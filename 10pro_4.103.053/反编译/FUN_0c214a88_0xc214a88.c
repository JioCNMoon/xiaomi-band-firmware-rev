// FUN_0c214a88 @ 0xc214a88  (thumb)

void FUN_0c214a88(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  iVar2 = *(int *)(param_3 + 0x24);
  uVar1 = *(uint *)(param_3 + 0x28);
  if (uVar1 != 0) {
    uVar4 = 0;
    do {
      piVar3 = *(int **)(iVar2 + uVar4 * 8);
      if (0xfffffff4 < *(uint *)(iVar2 + uVar4 * 8 + 4)) {
        iVar2 = *piVar3 + -1;
        *piVar3 = iVar2;
        if (iVar2 < 1) {
          FUN_0c2149a4(param_1);
        }
        iVar2 = *(int *)(param_3 + 0x24);
        uVar1 = *(uint *)(param_3 + 0x28);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x0c214ad4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 4))(param_1 + 0x10);
  return;
}


