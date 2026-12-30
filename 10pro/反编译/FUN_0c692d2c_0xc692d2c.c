// FUN_0c692d2c @ 0xc692d2c  (thumb)

void FUN_0c692d2c(int param_1)

{
  undefined2 uVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  
  iVar6 = (int)*(char *)(param_1 + 0x1ac);
  if (iVar6 != 0) {
    iVar3 = FUN_0c6942fe(*(undefined4 *)(param_1 + 0xbc));
    iVar6 = 0xfffe - (uint)*(ushort *)(param_1 + 0x84);
    uVar1 = FUN_0c6943a2((int)(short)((short)iVar3 + (short)(iVar3 << 1) + (short)iVar6),2);
    *(undefined2 *)(param_1 + 0x86) = uVar1;
  }
  uVar1 = (undefined2)iVar6;
  sVar2 = FUN_0c6943f8((int)(short)((*(short *)(param_1 + 0x4e) + 1) * 5),0xb);
  sVar2 = sVar2 + 4;
  if (sVar2 < 4) {
    uVar1 = 4;
  }
  if (sVar2 < 4) {
    *(undefined2 *)(param_1 + 0x88) = uVar1;
  }
  sVar4 = *(short *)(param_1 + 0x4c);
  if (3 < sVar2) {
    *(short *)(param_1 + 0x88) = sVar2;
  }
  bVar10 = sVar4 == 3;
  if (bVar10) {
    sVar4 = *(short *)(param_1 + 0x4e);
  }
  if (bVar10) {
    *(short *)(param_1 + 0x88) = sVar4;
  }
  *(short *)(param_1 + 0x88) = *(short *)(param_1 + 0x88) + *(short *)(param_1 + 0x86);
  uVar5 = *(short *)(param_1 + 0x86) + 0x14;
  uVar7 = (uint)uVar5;
  iVar6 = *(int *)(uVar7 * 4 + 0x2cd546e0);
  *(int *)(param_1 + 0x74) = *(int *)((uVar7 - 2) * 4 + 0x2cd546e0) * 10;
  iVar3 = *(int *)((uVar7 + 2) * 4 + 0x2cd546e0);
  *(int *)(param_1 + 0x68) = iVar6 * 10;
  iVar8 = *(int *)((uVar7 - 1) * 4 + 0x2cd546e0);
  *(ushort *)(param_1 + 0x84) = uVar5;
  *(int *)(param_1 + 0x78) = iVar3 * 10;
  iVar9 = *(int *)((uVar7 - 5) * 4 + 0x2cd546e0);
  iVar3 = *(int *)((uVar7 + 5) * 4 + 0x2cd546e0);
  iVar8 = iVar8 * 10;
  iVar6 = *(int *)((uVar7 + 1) * 4 + 0x2cd546e0) * 10;
  *(int *)(param_1 + 0xac) = iVar8;
  *(int *)(param_1 + 0xb0) = iVar6;
  *(int *)(param_1 + 0x6c) = iVar8;
  *(int *)(param_1 + 0x70) = iVar6;
  *(int *)(param_1 + 0x7c) = iVar9 * 10;
  *(int *)(param_1 + 0x80) = iVar3 * 10;
  return;
}


