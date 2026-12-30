// FUN_0c41a2ec @ 0xc41a2ec  (thumb)

void FUN_0c41a2ec(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 in_r3;
  int iVar5;
  int unaff_r4;
  undefined1 *unaff_r5;
  undefined4 uVar6;
  undefined1 unaff_r8;
  bool bVar7;
  undefined4 unaff_s16;
  
  iVar3 = *(int *)(unaff_r4 + 0x5c);
  iVar4 = *(int *)(unaff_r4 + 0x68);
  *(undefined1 *)(unaff_r4 + 0xad) = in_r3;
  bVar7 = iVar3 < 0;
  if (bVar7) {
    iVar3 = 0;
  }
  if (bVar7) {
    *(int *)(unaff_r4 + 0x5c) = iVar3;
  }
  iVar5 = iVar3;
  if (iVar3 < iVar4) {
    iVar5 = iVar4;
  }
  if (iVar3 < iVar4) {
    *(int *)(unaff_r4 + 0x5c) = iVar4;
  }
  uVar6 = *(undefined4 *)(unaff_r4 + 0x6c);
  uVar2 = *(int *)(unaff_r4 + 0x78) << 1;
  *(undefined4 *)(unaff_r4 + 0xbc) = *(undefined4 *)(unaff_r4 + 0xb8);
  *(undefined4 *)(unaff_r4 + 0xb8) = unaff_s16;
  uVar1 = *(uint *)(unaff_r4 + 0x74);
  *(int *)(unaff_r5 + 8) = iVar4 << 1;
  *(undefined4 *)(unaff_r5 + 0xc) = uVar6;
  if (uVar1 < uVar2) {
    *(uint *)(unaff_r4 + 0x74) = uVar2;
  }
  *unaff_r5 = unaff_r8;
  *(int *)(unaff_r5 + 4) = iVar5 << 1;
  *(uint *)(unaff_r5 + 0x10) = uVar2;
  return;
}


