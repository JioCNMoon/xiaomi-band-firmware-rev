// FUN_0cab1b18 @ 0xcab1b18  (thumb)

undefined4 FUN_0cab1b18(int param_1,uint param_2)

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
  uVar6 = FUN_0caaf2b4(0x2cd07f80);
  if (uVar6 < 4) {
    sVar1 = *(short *)(param_1 + 0xe);
  }
  else {
    FUN_0c1e805c(0x2cd07fd8,uVar2);
    sVar1 = *(short *)(param_1 + 0xe);
  }
  iVar5 = *(int *)(iRam200ef12c + 4);
  iVar4 = iRam200ef12c;
  while( true ) {
    iVar3 = iVar5;
    if (iVar4 == 0x200ef128) {
      return 0xffffffff;
    }
    if (*(short *)(*(int *)(iVar4 + 0xc) + 6) == sVar1) break;
    iVar5 = *(int *)(iVar3 + 4);
    iVar4 = iVar3;
  }
  if (uVar2 < 0x14) {
    return 0xffffffff;
  }
  *(ushort *)(*(int *)(iVar4 + 0xc) + 0x6e) = uVar2;
  return 0;
}


