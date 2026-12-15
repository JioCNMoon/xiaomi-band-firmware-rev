// FUN_0c2eeb40 @ 0xc2eeb40  (thumb)

void FUN_0c2eeb40(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x368);
  if (iVar1 == 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 100);
  FUN_0c2ddc8c(*(undefined4 *)(param_1 + 0x68),iVar1 + 0x20);
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c2de566. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar2 + 8))();
    return;
  }
  return;
}


