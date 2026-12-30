// FUN_0c130106 @ 0xc130106  (thumb)

void FUN_0c130106(undefined4 param_1,undefined4 param_2)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *unaff_r4;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  char *pcVar10;
  undefined4 unaff_r10;
  char *pcVar11;
  undefined4 unaff_r11;
  uint uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  iVar3 = FUN_0c67e390();
  if (iVar3 != 0) {
    *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + -8;
    unaff_r10 = param_1;
    unaff_r11 = param_2;
  }
  uVar13 = _fusion_async_cb(unaff_r10,unaff_r11,unaff_r4[4],unaff_r4[5]);
  iVar3 = FUN_0c67e390((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x37e08000,0x4341c379);
  uVar14 = CONCAT44(unaff_r11,unaff_r10);
  if (iVar3 != 0) {
    *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + -4;
    uVar14 = uVar13;
  }
  uVar13 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),unaff_r4[2],unaff_r4[3]);
  iVar3 = FUN_0c67e390((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x37e08000,0x4341c379);
  if (iVar3 != 0) {
    *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + -2;
    uVar14 = uVar13;
  }
  uVar13 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),*unaff_r4,unaff_r4[1]);
  iVar3 = FUN_0c67e390((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x37e08000,0x4341c379);
  if (iVar3 != 0) {
    *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + -1;
    uVar14 = uVar13;
  }
  if (unaff_r9 != 0) {
    iVar5 = (*(uint *)(unaff_r7 + 0xc) | (int)*(uint *)(unaff_r7 + 0xc) >> 0x1f) + 1 + unaff_r9;
    iVar3 = *(int *)(unaff_r7 + 8);
    if (iVar5 <= *(int *)(unaff_r7 + 8)) {
      iVar3 = iVar5;
    }
    *(int *)(unaff_r7 + 8) = iVar3;
  }
  iVar3 = *(int *)(unaff_r7 + 8) * 8;
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                      *(undefined4 *)(iVar3 + 0x2ccc0848),*(undefined4 *)(iVar3 + 0x2ccc084c));
  uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
  iVar3 = FUN_0c67e3b8((int)uVar14,uVar4,0x37e08000,0x4341c379);
  if (iVar3 != 0) {
    uVar14 = _fusion_center_update_image((int)uVar14,uVar4,0,0x40240000);
    *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + 1;
  }
  uVar14 = _fusion_center_devices_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  if (0 < *(int *)(unaff_r7 + 8)) {
    pcVar10 = (char *)(unaff_r8 + 1);
    uVar6 = 0xa4c68000;
    uVar8 = 0x38d7e;
    pcVar11 = pcVar10 + *(int *)(unaff_r7 + 8);
    do {
      uVar7 = uVar6;
      uVar12 = uVar8;
      cVar2 = FUN_0c67e7f8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
      uVar14 = CONCAT44(uVar12,uVar7);
      pcVar10 = pcVar10 + 1;
      *pcVar10 = cVar2 + '0';
      uVar12 = uVar6 + uVar8 + (uint)CARRY4(uVar6,uVar8);
      uVar12 = uVar12 - (((uint)((ulonglong)uVar12 * 0xcccccccd >> 0x20) & 0xfffffffc) + uVar12 / 5)
      ;
      uVar7 = uVar6 - uVar12;
      lVar1 = (ulonglong)uVar7 * 0xcccccccd;
      uVar8 = (uVar8 - (uVar6 < uVar12)) * -0x33333333 + uVar7 * -0x33333334 +
              (int)((ulonglong)lVar1 >> 0x20);
      uVar6 = (uint)lVar1 >> 1 | uVar8 * -0x80000000;
      uVar8 = uVar8 >> 1;
    } while (pcVar10 != pcVar11);
  }
  uVar9 = *(undefined4 *)(unaff_r7 + 4);
  *(undefined1 *)((int)unaff_r8 + *(int *)(unaff_r7 + 8) + 5) = 0;
  uVar4 = *(undefined4 *)(unaff_r7 + 0xc);
  *(char *)(unaff_r8 + 1) = (char)uVar9;
  *unaff_r8 = uVar4;
  return;
}


