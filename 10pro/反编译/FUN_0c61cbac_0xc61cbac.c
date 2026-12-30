// FUN_0c61cbac @ 0xc61cbac  (thumb)

void FUN_0c61cbac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar5 = *(undefined4 **)(param_1 + 0x10);
  FUN_0c614648(param_1,*(undefined4 *)(param_1 + 0x20),0xfffffffe,param_4,param_4);
  FUN_0c616524(param_1);
  FUN_0c6188c8(param_1,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x18),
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
        FUN_0c6188c8(param_1,iVar4,0x24);
        uVar2 = *(short *)(param_1 + 8) - 1;
        *(ushort *)(param_1 + 8) = uVar2;
        iVar4 = iVar1;
      } while (iVar1 != 0);
      iVar1 = *(int *)(param_1 + 0x20);
      iVar3 = *(int *)(param_1 + 0x60) - (uint)uVar2;
    }
    *(int *)(param_1 + 0x60) = iVar3;
    FUN_0c6188c8(param_1,iVar1,*(int *)(param_1 + 100) << 4);
  }
  (*(code *)*puVar5)(puVar5[1],param_1 + -4,0x360,0);
  return;
}


