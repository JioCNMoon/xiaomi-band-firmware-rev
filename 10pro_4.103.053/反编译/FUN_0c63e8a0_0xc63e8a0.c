// FUN_0c63e8a0 @ 0xc63e8a0  (thumb)

void FUN_0c63e8a0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_2 + 0x18);
  if (iVar3 != 0) {
    iVar1 = *(int *)(iVar3 + 8);
    if (iVar1 != 0) {
LAB_0c63e8ae:
                    /* WARNING: Could not recover jumptable at 0x0c63e8b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar1 + 0x28))();
      return;
    }
    iVar1 = FUN_0c63e7d8(1);
    *(int *)(iVar3 + 8) = iVar1;
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x30))(iVar1,*(undefined4 *)(iVar3 + 0x20));
      uVar2 = (**(code **)(*(int *)(iVar3 + 8) + 0x34))
                        (*(int *)(iVar3 + 8),&UNK_0c63e981,*(undefined4 *)(iVar3 + 4),iVar3);
      *(undefined4 *)(iVar3 + 0xc) = uVar2;
      uVar2 = (**(code **)(*(int *)(iVar3 + 8) + 0x38))
                        (*(int *)(iVar3 + 8),&UNK_0c63e945,*(undefined4 *)(iVar3 + 4),iVar3);
      *(undefined4 *)(iVar3 + 0x10) = uVar2;
      (**(code **)(*(int *)(iVar3 + 8) + 0x3c))
                (*(int *)(iVar3 + 8),&UNK_0c63e909,*(undefined4 *)(iVar3 + 4),iVar3);
      iVar1 = *(int *)(iVar3 + 8);
      if (iVar1 != 0) goto LAB_0c63e8ae;
    }
  }
  return;
}


