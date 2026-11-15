// FUN_0c41a524 @ 0xc41a524  (thumb)

void FUN_0c41a524(void)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 *unaff_r4;
  undefined1 *unaff_r5;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined4 unaff_s16;
  
  func_0x0c18b3e0();
  iVar7 = *(int *)(unaff_r4 + 0xd4);
  *(undefined4 *)(unaff_r4 + 200) = 0;
  if (0 < *(int *)(iVar7 + 8)) {
    iVar6 = 0;
    do {
      func_0x0c3f4368(0x40c00000,iVar7);
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(iVar7 + 8));
  }
  iVar7 = *(int *)(unaff_r4 + 0x5c);
  iVar6 = *(int *)(unaff_r4 + 0x68);
  uVar1 = *unaff_r4;
  unaff_r4[0xad] = 0;
  *(undefined4 *)(unaff_r4 + 0xc4) = 0;
  bVar8 = iVar7 < 0;
  if (bVar8) {
    iVar7 = 0;
  }
  if (bVar8) {
    *(int *)(unaff_r4 + 0x5c) = iVar7;
  }
  iVar4 = iVar7;
  if (iVar7 < iVar6) {
    iVar4 = iVar6;
  }
  if (iVar7 < iVar6) {
    *(int *)(unaff_r4 + 0x5c) = iVar6;
  }
  uVar5 = *(undefined4 *)(unaff_r4 + 0x6c);
  uVar3 = *(int *)(unaff_r4 + 0x78) << 1;
  *(undefined4 *)(unaff_r4 + 0xbc) = *(undefined4 *)(unaff_r4 + 0xb8);
  *(undefined4 *)(unaff_r4 + 0xb8) = unaff_s16;
  uVar2 = *(uint *)(unaff_r4 + 0x74);
  *(int *)(unaff_r5 + 8) = iVar6 << 1;
  *(undefined4 *)(unaff_r5 + 0xc) = uVar5;
  if (uVar2 < uVar3) {
    *(uint *)(unaff_r4 + 0x74) = uVar3;
  }
  *unaff_r5 = uVar1;
  *(int *)(unaff_r5 + 4) = iVar4 << 1;
  *(uint *)(unaff_r5 + 0x10) = uVar3;
  return;
}


