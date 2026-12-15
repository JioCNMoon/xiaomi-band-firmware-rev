// FUN_0c1b0d94 @ 0xc1b0d94  (thumb)

void FUN_0c1b0d94(int param_1)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar5 = *(undefined4 **)(param_1 + 0x10);
  FUN_0c1a87b4(param_1,*(undefined4 *)(param_1 + 0x20),0xfffffffe);
  FUN_0c1aa6a4(param_1);
  FUN_0c1aca54(param_1,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x18),
               *(int *)(*(int *)(param_1 + 0x10) + 0x20) << 2);
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 != 0) {
    iVar3 = *(int *)(param_1 + 0x60);
    iVar4 = *(int *)(param_1 + 0x40);
    *(int *)(param_1 + 0x14) = param_1 + 0x34;
    *(uint *)(param_1 + 0x60) = (uint)*(ushort *)(param_1 + 8) + iVar3;
    *(undefined4 *)(param_1 + 0x40) = 0;
    if (iVar4 != 0) {
      do {
        iVar1 = *(int *)(iVar4 + 0xc);
        FUN_0c1aca54(param_1,iVar4,0x24);
        uVar2 = *(short *)(param_1 + 8) - 1;
        *(ushort *)(param_1 + 8) = uVar2;
        iVar4 = iVar1;
      } while (iVar1 != 0);
      iVar1 = *(int *)(param_1 + 0x20);
      iVar3 = *(int *)(param_1 + 0x60) - (uint)uVar2;
    }
    *(int *)(param_1 + 0x60) = iVar3;
    FUN_0c1aca54(param_1,iVar1,*(int *)(param_1 + 100) << 4);
  }
                    /* WARNING: Could not recover jumptable at 0x0c1b0e16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar5)(puVar5[1],param_1 + -4,0x360,0);
  return;
}


