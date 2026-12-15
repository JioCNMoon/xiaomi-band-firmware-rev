// FUN_0c215c94 @ 0xc215c94  (thumb)

void FUN_0c215c94(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if ((param_4 == -1) && (*(short *)(param_3 + 6) == 0x2a)) {
    iVar5 = *(int *)(param_3 + 0x20);
    if (iVar5 != 0) {
      iVar4 = iVar5 + 4;
      do {
        iVar3 = *(int *)(*(int *)(iVar4 + 4) + 4);
        iVar2 = *(int *)(iVar4 + 4);
        while (iVar1 = iVar3, iVar2 != iVar4) {
          if ((0xfffffff4 < *(uint *)(iVar2 + 0xc)) &&
             (iVar3 = **(int **)(iVar2 + 8) + -1, **(int **)(iVar2 + 8) = iVar3, iVar3 < 1)) {
            FUN_0c2149a4(param_1);
          }
          if ((0xfffffff4 < *(uint *)(iVar2 + 0x14)) &&
             (iVar3 = **(int **)(iVar2 + 0x10) + -1, **(int **)(iVar2 + 0x10) = iVar3, iVar3 < 1)) {
            FUN_0c2149a4(param_1);
          }
          if ((0xfffffff4 < *(uint *)(iVar2 + 0x1c)) &&
             (iVar3 = **(int **)(iVar2 + 0x18) + -1, **(int **)(iVar2 + 0x18) = iVar3, iVar3 < 1)) {
            FUN_0c2149a4(param_1);
          }
          (**(code **)(param_1 + 4))(param_1 + 0x10,iVar2);
          iVar3 = *(int *)(iVar1 + 4);
          iVar2 = iVar1;
        }
        iVar4 = iVar4 + 8;
      } while (iVar5 + 0x14 != iVar4);
      if ((0xfffffff4 < *(uint *)(iVar5 + 0x1c)) &&
         (iVar4 = **(int **)(iVar5 + 0x18) + -1, **(int **)(iVar5 + 0x18) = iVar4, iVar4 < 1)) {
        FUN_0c2149a4(param_1);
      }
                    /* WARNING: Could not recover jumptable at 0x0c215d60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 4))(param_1 + 0x10,iVar5);
      return;
    }
    return;
  }
  return;
}


