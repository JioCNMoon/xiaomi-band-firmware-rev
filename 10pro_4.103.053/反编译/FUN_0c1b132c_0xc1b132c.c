// FUN_0c1b132c @ 0xc1b132c  (thumb)

void FUN_0c1b132c(int param_1)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0xa0);
  puVar6 = *(undefined4 **)(iVar1 + 0x10);
  FUN_0c1a87b4(iVar1,*(undefined4 *)(iVar1 + 0x20),0xfffffffe);
  FUN_0c1aa6a4(iVar1);
  FUN_0c1aca54(iVar1,*(undefined4 *)(*(int *)(iVar1 + 0x10) + 0x18),
               *(int *)(*(int *)(iVar1 + 0x10) + 0x20) << 2);
  iVar2 = *(int *)(iVar1 + 0x20);
  if (iVar2 != 0) {
    iVar4 = *(int *)(iVar1 + 0x60);
    iVar5 = *(int *)(iVar1 + 0x40);
    *(int *)(iVar1 + 0x14) = iVar1 + 0x34;
    *(uint *)(iVar1 + 0x60) = (uint)*(ushort *)(iVar1 + 8) + iVar4;
    *(undefined4 *)(iVar1 + 0x40) = 0;
    if (iVar5 != 0) {
      do {
        iVar2 = *(int *)(iVar5 + 0xc);
        FUN_0c1aca54(iVar1,iVar5,0x24);
        uVar3 = *(short *)(iVar1 + 8) - 1;
        *(ushort *)(iVar1 + 8) = uVar3;
        iVar5 = iVar2;
      } while (iVar2 != 0);
      iVar2 = *(int *)(iVar1 + 0x20);
      iVar4 = *(int *)(iVar1 + 0x60) - (uint)uVar3;
    }
    *(int *)(iVar1 + 0x60) = iVar4;
    FUN_0c1aca54(iVar1,iVar2,*(int *)(iVar1 + 100) << 4);
  }
                    /* WARNING: Could not recover jumptable at 0x0c1b0e16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar6)(puVar6[1],iVar1 + -4,0x360,0);
  return;
}


