// FUN_0c1dc7ac @ 0xc1dc7ac  (thumb)

void FUN_0c1dc7ac(int param_1,uint param_2)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  
  uVar7 = param_2;
  if (0x168 < param_2) {
    uVar7 = param_2 - 0x168;
  }
  uVar3 = (uint)*(ushort *)(param_1 + 0x28);
  if (0x168 < param_2) {
    uVar7 = uVar7 & 0xffff;
  }
  uVar1 = *(ushort *)(param_1 + 0x28) - *(short *)(param_1 + 0x26);
  iVar5 = (int)(short)uVar1;
  bVar9 = iVar5 < 0;
  sVar2 = (short)uVar7 - *(short *)(param_1 + 0x26);
  if (bVar9) {
    iVar5 = uVar1 + 0x168;
  }
  iVar6 = (int)sVar2;
  if (bVar9) {
    iVar5 = (int)(short)iVar5;
  }
  if (iVar6 < 0) {
    iVar6 = (int)(short)(sVar2 + 0x168);
  }
  iVar8 = iVar6 - iVar5;
  if (iVar8 < 0) {
    iVar8 = -iVar8;
  }
  if (iVar8 < 0xb5) {
    uVar4 = uVar7;
    if ((iVar6 < iVar5) || (uVar4 = uVar3, uVar3 = uVar7, iVar5 < iVar6)) {
      FUN_0c1dc1e0(param_1,uVar4,uVar3,0x20000);
    }
  }
  else {
    FUN_0c1bb38a();
  }
  FUN_0c1dc6f8();
  *(short *)(param_1 + 0x28) = (short)uVar7;
  FUN_0c1dc6f8();
  return;
}


