// FUN_0c1dc728 @ 0xc1dc728  (thumb)

void FUN_0c1dc728(int param_1,uint param_2)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  
  uVar8 = param_2;
  if (0x168 < param_2) {
    uVar8 = param_2 - 0x168;
  }
  uVar1 = *(ushort *)(param_1 + 0x26);
  if (0x168 < param_2) {
    uVar8 = uVar8 & 0xffff;
  }
  uVar2 = *(short *)(param_1 + 0x28) - uVar1;
  iVar6 = (int)(short)uVar2;
  bVar10 = iVar6 < 0;
  sVar4 = (short)uVar8;
  sVar3 = *(short *)(param_1 + 0x28) - sVar4;
  if (bVar10) {
    iVar6 = uVar2 + 0x168;
  }
  iVar7 = (int)sVar3;
  if (bVar10) {
    iVar6 = (int)(short)iVar6;
  }
  if (iVar7 < 0) {
    iVar7 = (int)(short)(sVar3 + 0x168);
  }
  iVar9 = iVar7 - iVar6;
  if (iVar9 < 0) {
    iVar9 = -iVar9;
  }
  if (iVar9 < 0xb5) {
    uVar5 = (uint)uVar1;
    if ((iVar7 < iVar6) || (uVar5 = uVar8, uVar8 = (uint)uVar1, iVar6 < iVar7)) {
      FUN_0c1dc1e0(param_1,uVar5,uVar8,0x20000);
    }
  }
  else {
    FUN_0c1bb38a();
  }
  FUN_0c1dc6f8();
  *(short *)(param_1 + 0x26) = sVar4;
  FUN_0c1dc6f8();
  return;
}


