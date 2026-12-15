// dfx_device_register @ 0xc2f90e0  (thumb)

void dfx_device_register(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = *(int *)(param_1 + 0x2e0);
  if (iVar2 == 0) {
    return;
  }
  iVar3 = 0;
  iVar4 = *(int *)(param_1 + 100);
  iVar5 = **(int **)(iVar2 + 0xc);
  FUN_0c2de558(iVar4,*(undefined4 *)(iVar2 + 4),param_3,*(int **)(iVar2 + 0xc),param_4);
  *(undefined4 *)(iVar2 + 4) = 0;
  FUN_0c2de558(iVar4,*(undefined4 *)(iVar2 + 8));
  *(undefined4 *)(iVar2 + 8) = 0;
  FUN_0c2de558(iVar4,*(undefined4 *)(iVar2 + 0x14));
  *(undefined4 *)(iVar2 + 0x14) = 0;
  FUN_0c2de558(iVar4,*(undefined4 *)(iVar2 + 0xc));
  iVar1 = *(int *)(iVar2 + 0x1c);
  *(undefined4 *)(iVar2 + 0xc) = 0;
  if (iVar1 != 0) {
    if (iVar5 != 0) {
      do {
        FUN_0c2de558(iVar4,*(undefined4 *)(iVar1 + iVar3 * 8 + 4));
        iVar1 = iVar3 * 8;
        iVar3 = iVar3 + 1;
        *(undefined4 *)(*(int *)(iVar2 + 0x1c) + iVar1 + 4) = 0;
        iVar1 = *(int *)(iVar2 + 0x1c);
      } while (iVar5 != iVar3);
    }
    FUN_0c2de558(iVar4);
    *(undefined4 *)(iVar2 + 0x1c) = 0;
  }
  if (*(int *)(iVar2 + 0x28) != 0) {
    FUN_0c2f9054(param_1);
    FUN_0c2de558(iVar4,*(undefined4 *)(*(int *)(iVar2 + 0x28) + 0x1c));
    *(undefined4 *)(*(int *)(iVar2 + 0x28) + 0x1c) = 0;
    FUN_0c2de558(iVar4,*(undefined4 *)(*(int *)(iVar2 + 0x28) + 0x18));
    *(undefined4 *)(*(int *)(iVar2 + 0x28) + 0x18) = 0;
    FUN_0c2de558(iVar4,*(undefined4 *)(iVar2 + 0x28));
    *(undefined4 *)(iVar2 + 0x28) = 0;
  }
  if (*(int *)(iVar2 + 0x34) != 0) {
    FUN_0c2f9054(param_1);
    FUN_0c2de558(iVar4,*(undefined4 *)(*(int *)(iVar2 + 0x34) + 0x1c));
    *(undefined4 *)(*(int *)(iVar2 + 0x34) + 0x1c) = 0;
    FUN_0c2de558(iVar4,*(undefined4 *)(*(int *)(iVar2 + 0x34) + 0x18));
    *(undefined4 *)(*(int *)(iVar2 + 0x34) + 0x18) = 0;
    FUN_0c2de558(iVar4,*(undefined4 *)(iVar2 + 0x34));
    *(undefined4 *)(iVar2 + 0x34) = 0;
  }
  if (*(int *)(iVar2 + 0x38) != 0) {
    FUN_0c2f9054(param_1,*(int *)(iVar2 + 0x38) + 4);
    FUN_0c2de558(iVar4,*(undefined4 *)(*(int *)(iVar2 + 0x38) + 0x18));
    *(undefined4 *)(*(int *)(iVar2 + 0x38) + 0x18) = 0;
    FUN_0c2de558(iVar4,*(undefined4 *)(iVar2 + 0x38));
    *(undefined4 *)(iVar2 + 0x38) = 0;
  }
  FUN_0c2de558(iVar4,*(undefined4 *)(iVar2 + 0x40));
  *(undefined4 *)(iVar2 + 0x40) = 0;
  FUN_0c2de558(iVar4,*(undefined4 *)(iVar2 + 0x48));
  *(undefined4 *)(iVar2 + 0x48) = 0;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c2de566. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar4 + 8))();
  return;
}


