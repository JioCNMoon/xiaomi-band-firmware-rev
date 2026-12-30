// FUN_0c41a350 @ 0xc41a350  (thumb)

void FUN_0c41a350(void)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *unaff_r4;
  undefined1 *unaff_r5;
  undefined4 uVar7;
  bool bVar8;
  undefined4 unaff_s16;
  
  iVar4 = *(int *)(unaff_r4 + 0x5c);
  iVar5 = *(int *)(unaff_r4 + 0x68);
  uVar1 = *unaff_r4;
  unaff_r4[0xad] = 0;
  *(undefined4 *)(unaff_r4 + 0xc4) = 0;
  bVar8 = iVar4 < 0;
  if (bVar8) {
    iVar4 = 0;
  }
  if (bVar8) {
    *(int *)(unaff_r4 + 0x5c) = iVar4;
  }
  iVar6 = iVar4;
  if (iVar4 < iVar5) {
    iVar6 = iVar5;
  }
  if (iVar4 < iVar5) {
    *(int *)(unaff_r4 + 0x5c) = iVar5;
  }
  uVar7 = *(undefined4 *)(unaff_r4 + 0x6c);
  uVar3 = *(int *)(unaff_r4 + 0x78) << 1;
  *(undefined4 *)(unaff_r4 + 0xbc) = *(undefined4 *)(unaff_r4 + 0xb8);
  *(undefined4 *)(unaff_r4 + 0xb8) = unaff_s16;
  uVar2 = *(uint *)(unaff_r4 + 0x74);
  *(int *)(unaff_r5 + 8) = iVar5 << 1;
  *(undefined4 *)(unaff_r5 + 0xc) = uVar7;
  if (uVar2 < uVar3) {
    *(uint *)(unaff_r4 + 0x74) = uVar3;
  }
  *unaff_r5 = uVar1;
  *(int *)(unaff_r5 + 4) = iVar6 << 1;
  *(uint *)(unaff_r5 + 0x10) = uVar3;
  return;
}


