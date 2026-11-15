// de_DE @ 0xc1dc944  (thumb)

void de_DE(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  
  uVar6 = (uint)*(ushort *)(param_1 + 0x2c);
  uVar10 = param_3;
  if (0x168 < param_3) {
    uVar10 = param_3 - 0x168;
  }
  uVar3 = *(ushort *)(param_1 + 0x2c) - *(short *)(param_1 + 0x2a);
  if (0x168 < param_3) {
    uVar10 = uVar10 & 0xffff;
  }
  iVar8 = (int)(short)uVar3;
  bVar11 = iVar8 < 0;
  sVar1 = (short)uVar10 - *(short *)(param_1 + 0x2a);
  if (bVar11) {
    iVar8 = uVar3 + 0x168;
  }
  iVar9 = (int)sVar1;
  if (bVar11) {
    iVar8 = (int)(short)iVar8;
  }
  if (iVar9 < 0) {
    iVar9 = (int)(short)(sVar1 + 0x168);
  }
  iVar5 = iVar9 - iVar8;
  if (iVar5 < 0) {
    iVar5 = -iVar5;
  }
  if (iVar5 < 0xb5) {
    uVar7 = uVar10;
    if ((iVar9 < iVar8) || (uVar7 = uVar6, uVar6 = uVar10, iVar8 < iVar9)) {
      FUN_0c1dc1e0(param_1,uVar7,uVar6,0,param_4);
    }
  }
  else {
    func_0x0c1bb38a(param_1);
  }
  *(short *)(param_1 + 0x2c) = (short)uVar10;
  FUN_0c1dc830(param_1);
  uVar3 = *(ushort *)(param_1 + 0x2a);
  uVar6 = param_2;
  if (0x168 < param_2) {
    uVar6 = param_2 - 0x168;
  }
  uVar2 = *(short *)(param_1 + 0x2c) - uVar3;
  if (0x168 < param_2) {
    uVar6 = uVar6 & 0xffff;
  }
  iVar8 = (int)(short)uVar2;
  bVar11 = iVar8 < 0;
  sVar4 = (short)uVar6;
  sVar1 = *(short *)(param_1 + 0x2c) - sVar4;
  if (bVar11) {
    iVar8 = uVar2 + 0x168;
  }
  iVar9 = (int)sVar1;
  if (bVar11) {
    iVar8 = (int)(short)iVar8;
  }
  if (iVar9 < 0) {
    iVar9 = (int)(short)(sVar1 + 0x168);
  }
  iVar5 = iVar9 - iVar8;
  if (iVar5 < 0) {
    iVar5 = -iVar5;
  }
  if (iVar5 < 0xb5) {
    uVar10 = (uint)uVar3;
    if ((iVar9 < iVar8) || (uVar10 = uVar6, uVar6 = (uint)uVar3, iVar8 < iVar9)) {
      FUN_0c1dc1e0(param_1,uVar10,uVar6,0,param_4);
    }
  }
  else {
    func_0x0c1bb38a(param_1);
  }
  *(short *)(param_1 + 0x2a) = sVar4;
  FUN_0c1dc830(param_1);
  return;
}


