// FUN_0c96ac04 @ 0xc96ac04  (thumb)

void FUN_0c96ac04(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x70) + 0x14);
  (**(code **)(*piVar1 + 4))
            (piVar1,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x70) + 4) + 0x38),1);
  iVar2 = *(int *)(param_1 + 0x70);
  pcVar3 = *(code **)(*(int *)(iVar2 + 8) + 0xc);
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)(*(undefined4 *)(iVar2 + 4),1);
    iVar2 = *(int *)(param_1 + 0x70);
  }
  (**(code **)(**(int **)(iVar2 + 0x14) + 0x1c))(*(int **)(iVar2 + 0x14),param_2,param_2,param_3);
  iVar2 = *(int *)(param_1 + 0x70);
  pcVar3 = *(code **)(*(int *)(iVar2 + 8) + 0xc);
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)(*(undefined4 *)(iVar2 + 4),0);
    iVar2 = *(int *)(param_1 + 0x70);
  }
                    /* WARNING: Could not recover jumptable at 0x0c96ac60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar2 + 0x14) + 4))
            (*(int **)(iVar2 + 0x14),*(undefined4 *)(*(int *)(iVar2 + 4) + 0x38),0);
  return;
}


