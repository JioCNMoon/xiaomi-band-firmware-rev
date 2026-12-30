// FUN_0c692d88 @ 0xc692d88  (thumb)

void FUN_0c692d88(void)

{
  int iVar1;
  undefined2 in_r3;
  ushort uVar2;
  uint uVar3;
  int unaff_r4;
  int iVar4;
  int iVar5;
  int iVar6;
  char in_ZR;
  
  if (in_ZR != '\0') {
    in_r3 = *(undefined2 *)(unaff_r4 + 0x4e);
  }
  if (in_ZR != '\0') {
    *(undefined2 *)(unaff_r4 + 0x88) = in_r3;
  }
  *(short *)(unaff_r4 + 0x88) = *(short *)(unaff_r4 + 0x88) + *(short *)(unaff_r4 + 0x86);
  uVar2 = *(short *)(unaff_r4 + 0x86) + 0x14;
  uVar3 = (uint)uVar2;
  iVar1 = *(int *)(uVar3 * 4 + 0x2cd546e0);
  *(int *)(unaff_r4 + 0x74) = *(int *)((uVar3 - 2) * 4 + 0x2cd546e0) * 10;
  iVar5 = *(int *)((uVar3 + 2) * 4 + 0x2cd546e0);
  *(int *)(unaff_r4 + 0x68) = iVar1 * 10;
  iVar4 = *(int *)((uVar3 - 1) * 4 + 0x2cd546e0);
  *(ushort *)(unaff_r4 + 0x84) = uVar2;
  *(int *)(unaff_r4 + 0x78) = iVar5 * 10;
  iVar6 = *(int *)((uVar3 - 5) * 4 + 0x2cd546e0);
  iVar5 = *(int *)((uVar3 + 5) * 4 + 0x2cd546e0);
  iVar4 = iVar4 * 10;
  iVar1 = *(int *)((uVar3 + 1) * 4 + 0x2cd546e0) * 10;
  *(int *)(unaff_r4 + 0xac) = iVar4;
  *(int *)(unaff_r4 + 0xb0) = iVar1;
  *(int *)(unaff_r4 + 0x6c) = iVar4;
  *(int *)(unaff_r4 + 0x70) = iVar1;
  *(int *)(unaff_r4 + 0x7c) = iVar6 * 10;
  *(int *)(unaff_r4 + 0x80) = iVar5 * 10;
  return;
}


