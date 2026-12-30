// FUN_0c49826c @ 0xc49826c  (thumb)

uint FUN_0c49826c(int param_1,ushort param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  short *psVar3;
  
  if (param_4 == 0) {
    psVar3 = *(short **)(param_1 + 0xc);
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    FUN_0c06b56e(uVar2);
    uVar1 = (uint)*(ushort *)(param_1 + 0x14);
    *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) & ~param_2;
    if (0 < *psVar3) {
      FUN_0c03c146(psVar3);
    }
    FUN_0c03cc28(uVar2);
  }
  else {
    uVar1 = 0x80000000;
  }
  return uVar1;
}


