// FUN_0c716c4c @ 0xc716c4c  (thumb)

undefined4 FUN_0c716c4c(int param_1,uint param_2)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  if ((*(ushort *)(param_1 + 0x10) & 0xb) != 0) {
    return 0xffffffff;
  }
  if (0x1f1 < param_2) {
    param_2 = 0x1f2;
  }
  uVar2 = (short)param_2 - 3;
  uVar6 = FUN_0c714708(0x2cc22c84);
  if (uVar6 < 4) {
    sVar1 = *(short *)(param_1 + 0xe);
  }
  else {
    FUN_0c6427d0(0x2cc22cdc,uVar2);
    sVar1 = *(short *)(param_1 + 0xe);
  }
  iVar5 = *(int *)(iRam200e16bc + 4);
  iVar4 = iRam200e16bc;
  while( true ) {
    iVar3 = iVar5;
    if (iVar4 == 0x200e16b8) {
      return 0xffffffff;
    }
    if (*(short *)(*(int *)(iVar4 + 0xc) + 6) == sVar1) break;
    iVar5 = *(int *)(iVar3 + 4);
    iVar4 = iVar3;
  }
  if (uVar2 < 0x14) {
    return 0xffffffff;
  }
  *(ushort *)(*(int *)(iVar4 + 0xc) + 0x50) = uVar2;
  return 0;
}


