// FUN_0c41a548 @ 0xc41a548  (thumb)

void FUN_0c41a548(void)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 *unaff_r4;
  undefined1 *unaff_r5;
  undefined4 uVar6;
  int iVar7;
  bool bVar8;
  float fVar9;
  uint uVar10;
  undefined8 unaff_d8;
  
  fVar9 = (float)draw_focusv2_navigation_detail_page();
  uVar10 = (uint)(0.0 < 60.0 / fVar9) * (int)(60.0 / fVar9);
  *(uint *)(unaff_r4 + 0x78) = uVar10;
  if (*(uint *)(unaff_r4 + 0x70) != 0) {
    fVar9 = (float)((ulonglong)unaff_d8 >> 0x20);
    fVar9 = (float)uVar10 * fVar9 + (float)*(uint *)(unaff_r4 + 0x70) * fVar9;
    *(uint *)(unaff_r4 + 0x78) = (uint)(0.0 < fVar9) * (int)fVar9;
  }
  iVar7 = *(int *)(unaff_r4 + 0xd4);
  *(undefined4 *)(unaff_r4 + 0x70) = *(undefined4 *)(unaff_r4 + 0x78);
  fVar9 = (float)FUN_0c3f46dc(iVar7);
  iVar7 = (int)((fVar9 / (float)(longlong)*(int *)(iVar7 + 4)) * 2.0 + 60.0);
  if (0x95 < iVar7) {
    iVar7 = 0x96;
  }
  iVar2 = *(int *)(unaff_r4 + 0x60);
  iVar5 = *(int *)(unaff_r4 + 0x68);
  *(int *)(unaff_r4 + 0xcc) = iVar7;
  if (iVar5 < iVar2) {
    iVar4 = *(int *)(unaff_r4 + 0x5c);
    iVar7 = iVar2;
  }
  else {
    iVar4 = *(int *)(unaff_r4 + 0x5c);
    iVar7 = iVar5;
  }
  if (iVar5 < iVar2) {
    *(int *)(unaff_r4 + 0x68) = iVar2;
  }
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
  iVar2 = iVar4;
  if (iVar4 < iVar7) {
    iVar2 = iVar7;
  }
  if (iVar4 < iVar7) {
    *(int *)(unaff_r4 + 0x5c) = iVar7;
  }
  uVar6 = *(undefined4 *)(unaff_r4 + 0x6c);
  uVar3 = *(int *)(unaff_r4 + 0x78) << 1;
  *(undefined4 *)(unaff_r4 + 0xbc) = *(undefined4 *)(unaff_r4 + 0xb8);
  *(int *)(unaff_r4 + 0xb8) = (int)unaff_d8;
  uVar10 = *(uint *)(unaff_r4 + 0x74);
  *(int *)(unaff_r5 + 8) = iVar7 << 1;
  *(undefined4 *)(unaff_r5 + 0xc) = uVar6;
  if (uVar10 < uVar3) {
    *(uint *)(unaff_r4 + 0x74) = uVar3;
  }
  *unaff_r5 = uVar1;
  *(int *)(unaff_r5 + 4) = iVar2 << 1;
  *(uint *)(unaff_r5 + 0x10) = uVar3;
  return;
}


