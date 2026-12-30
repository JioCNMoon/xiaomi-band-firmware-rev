// FUN_0c49843c @ 0xc49843c  (thumb)

uint FUN_0c49843c(uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  short *psVar4;
  
  iVar1 = FUN_0c498058();
  if ((param_1 & 0xffff0000) == 0) {
    psVar4 = *(short **)(iVar1 + 0xc);
    uVar3 = *(undefined4 *)(iVar1 + 0x10);
    FUN_0c06b56e(uVar3);
    uVar2 = (uint)*(ushort *)(iVar1 + 0x14);
    *(ushort *)(iVar1 + 0x14) = *(ushort *)(iVar1 + 0x14) & ~(ushort)param_1;
    if (0 < *psVar4) {
      FUN_0c03c146(psVar4);
    }
    FUN_0c03cc28(uVar3);
  }
  else {
    uVar2 = 0x80000000;
  }
  return uVar2;
}


