// FUN_0c99ac48 @ 0xc99ac48  (thumb)

void FUN_0c99ac48(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  int unaff_r4;
  uint uVar9;
  undefined4 unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  undefined4 unaff_r10;
  int unaff_r11;
  longlong lVar10;
  
  fusion_center_subscribe_all();
  _fusion_async_cb();
  lVar10 = _fusion_center_update_device();
  if ((int)((ulonglong)lVar10 >> 0x20) < (int)(uint)((uint)lVar10 < 0x101)) {
    if (lVar10 < 0) {
      lVar10 = 0;
    }
    uVar8 = (uint)lVar10;
    *(int *)(unaff_r7 + 0x18) = (int)((ulonglong)lVar10 >> 0x20);
    *(uint *)(unaff_r7 + 0xc) = uVar8 & 0xffff;
    lVar10 = lVar10 * CONCAT44(unaff_r5,unaff_r10);
    iVar6 = (int)((ulonglong)lVar10 >> 0x20);
    unaff_r6 = (uint)lVar10 >> 8 | iVar6 * 0x1000000;
    iVar6 = iVar6 >> 8;
    *(int *)(unaff_r7 + 0x14) = iVar6;
    lVar10 = (ulonglong)*(uint *)(unaff_r7 + 0x24) * (ulonglong)unaff_r6;
    uVar9 = unaff_r8 -
            ((uint)lVar10 >> 8 |
            (unaff_r6 * *(int *)(unaff_r7 + 8) + *(uint *)(unaff_r7 + 0x24) * iVar6 +
            (int)((ulonglong)lVar10 >> 0x20)) * 0x1000000);
  }
  else {
    uVar8 = 0x100;
    *(undefined4 *)(unaff_r7 + 0xc) = 0x100;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    uVar9 = unaff_r9;
  }
  uVar4 = *(uint *)(unaff_r4 + 4);
  iVar3 = *(int *)(unaff_r7 + 0x18);
  iVar5 = *(int *)(unaff_r7 + 0x10);
  *(uint *)(unaff_r7 + 0x24) = uVar8;
  uVar1 = func_0x0ca002b8(*(undefined4 *)(unaff_r7 + 0x1c));
  iVar6 = func_0x0ca00e08(uVar1,0,0x10);
  *(int *)(unaff_r7 + 0x38) = iVar6;
  iVar2 = func_0x0ca00e08(uVar1,0,0x12);
  *(int *)(unaff_r7 + 0x38) = iVar2;
  func_0x0ca003e0(*(undefined4 *)(unaff_r7 + 0x1c),
                  (iVar5 - ((uint)((ulonglong)uVar4 * (ulonglong)uVar8) >> 9 |
                           ((int)((ulonglong)uVar4 * (ulonglong)uVar8 >> 0x20) +
                           uVar8 * ((int)uVar4 >> 0x1f) + uVar4 * iVar3) * 0x800000)) - iVar2,
                  uVar9 - iVar6);
  FUN_0c999424();
  if (unaff_r11 < (int)unaff_r9) {
    bVar7 = 1;
  }
  else {
    bVar7 = (byte)(*(int *)(unaff_r7 + 0x14) +
                   ((int)unaff_r9 >> 0x1f) + (uint)CARRY4(unaff_r9,unaff_r6) >> 0x1f);
  }
  uVar1 = *(undefined4 *)(unaff_r7 + 0xc);
  *(byte *)(unaff_r4 + 0x14) = *(byte *)(unaff_r4 + 0x14) & 0xfe | bVar7;
  *(short *)(unaff_r4 + 0x10) = (short)uVar1;
  func_0x0ca00b20(*(undefined4 *)(unaff_r4 + 0xc));
  if ((*(byte *)(unaff_r4 + 0x14) & 1) != *(uint *)(unaff_r7 + 0x20)) {
    if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x14) << 0x1f)) {
      func_0x0ca00540(*(undefined4 *)(unaff_r4 + 0xc),1);
      func_0x0ca00b20(*(undefined4 *)(unaff_r4 + 0xc));
      return;
    }
    func_0x0ca000c0();
  }
  return;
}


