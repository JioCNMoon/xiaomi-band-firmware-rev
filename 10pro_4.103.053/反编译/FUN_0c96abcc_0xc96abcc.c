// FUN_0c96abcc @ 0xc96abcc  (thumb)

void FUN_0c96abcc(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x70) + 0x14);
  (**(code **)(*piVar1 + 8))(piVar1,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x70) + 4) + 0x3c));
  piVar1 = *(int **)(*(int *)(param_1 + 0x70) + 0x14);
  iVar2 = *piVar1;
  if (*(code **)(iVar2 + 0xc) != (code *)0x0) {
    (**(code **)(iVar2 + 0xc))(piVar1,0);
    piVar1 = *(int **)(*(int *)(param_1 + 0x70) + 0x14);
    iVar2 = *piVar1;
  }
  if (*(code **)(iVar2 + 0x10) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c96ac00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar2 + 0x10))(piVar1,8);
    return;
  }
  return;
}


