// FUN_0c27a444 @ 0xc27a444  (thumb)

undefined4 FUN_0c27a444(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  *(undefined4 *)(unaff_r7 + 0x28) = param_3;
  *(undefined4 *)(unaff_r7 + 0x44) = param_3;
  iVar9 = unaff_r8 * 3 + (uint)CARRY4(unaff_r9,unaff_r9) + (uint)CARRY4(unaff_r9 * 2,unaff_r9);
  *(int *)(unaff_r7 + 0x2c) = unaff_r7 + 0x4c;
  FUN_0c67e758(unaff_r9 * 100,
               unaff_r8 +
               iVar9 + (iVar9 * 0x20 | unaff_r9 * 3 >> 0x1b) +
                       (uint)CARRY4(unaff_r9 * 3,unaff_r9 * 0x60) +
               (uint)CARRY4(unaff_r9 * 99,unaff_r9));
  wakeup_next_send(unaff_r7 + 0x4c,4,0x2cb4c0f4);
  *(undefined4 *)(unaff_r7 + 0x3c) = 1;
  if (iRam20103a40 == 0 && iRam20103a44 == 0) {
    *(int *)(unaff_r7 + 0x24) = unaff_r7 + 0x50;
  }
  else {
    uVar10 = *(uint *)(unaff_r7 + 0x38);
    iVar9 = *(int *)(unaff_r7 + 0x34) * 3 + (uint)CARRY4(uVar10,uVar10) +
            (uint)CARRY4(uVar10 * 2,uVar10);
    *(int *)(unaff_r7 + 0x24) = unaff_r7 + 0x50;
    FUN_0c67e758(uVar10 * 99 + *(uint *)(unaff_r7 + 0x38),
                 *(int *)(unaff_r7 + 0x34) +
                 iVar9 + (iVar9 * 0x20 | uVar10 * 3 >> 0x1b) +
                         (uint)CARRY4(uVar10 * 3,uVar10 * 0x60) +
                 (uint)CARRY4(uVar10 * 99,*(uint *)(unaff_r7 + 0x38)));
    wakeup_next_send(unaff_r7 + 0x50,4,0x2cb4c0f4);
  }
  iVar9 = uRam20103a24 * 0x20;
  *(undefined4 *)(iVar9 + 0x201038e8) = *(undefined4 *)(unaff_r7 + 0x38);
  uVar10 = uRam20103a24 + 1;
  *(undefined4 *)(iVar9 + 0x201038ec) = *(undefined4 *)(unaff_r7 + 0x34);
  *(uint *)(uRam20103a24 * 0x20 + 0x201038e0) = unaff_r9;
  *(int *)(iVar9 + 0x201038e4) = unaff_r8;
  uVar2 = *(undefined4 *)(unaff_r7 + 0x7c);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x80);
  uVar4 = *(undefined4 *)(unaff_r7 + 0x84);
  uRam20103a24 = uVar10;
  *(undefined4 *)(iVar9 + 0x201038f0) = *(undefined4 *)(unaff_r7 + 0x78);
  *(undefined4 *)(iVar9 + 0x201038f4) = uVar2;
  *(undefined4 *)(iVar9 + 0x201038f8) = uVar3;
  *(undefined4 *)(iVar9 + 0x201038fc) = uVar4;
  if (uVar10 < 10) {
    if (cRam20103a20 == '\0') {
      iVar1 = FUN_0c27bba4(*(undefined4 *)(unaff_r7 + 0x78),*(undefined4 *)(unaff_r7 + 0x7c),
                           *(undefined4 *)(unaff_r7 + 0x80),*(undefined4 *)(unaff_r7 + 0x84));
      iVar9 = *(int *)(unaff_r7 + 0x34);
      iVar6 = *(int *)(unaff_r7 + 0x38);
      *(int *)(unaff_r7 + 0x30) = unaff_r8;
      uVar10 = unaff_r9;
      goto joined_r0x0c27a32c;
    }
  }
  else {
    uRam20103a24 = 0;
    cRam20103a20 = '\x01';
  }
  iVar1 = FUN_0c27bba4(*(undefined4 *)(unaff_r7 + 0x78),*(undefined4 *)(unaff_r7 + 0x7c),
                       *(undefined4 *)(unaff_r7 + 0x80),*(undefined4 *)(unaff_r7 + 0x84));
  uVar7 = *(uint *)(uRam20103a24 * 0x20 + 0x201038e0);
  iVar9 = uRam20103a24 * 0x20;
  uVar5 = *(uint *)(iVar9 + 0x201038e8);
  iVar8 = *(int *)(iVar9 + 0x201038ec);
  uVar10 = unaff_r9 - uVar7;
  iVar6 = *(uint *)(unaff_r7 + 0x38) - uVar5;
  *(uint *)(unaff_r7 + 0x30) = (unaff_r8 - *(int *)(iVar9 + 0x201038e4)) - (uint)(unaff_r9 < uVar7);
  iVar9 = (*(int *)(unaff_r7 + 0x34) - iVar8) - (uint)(*(uint *)(unaff_r7 + 0x38) < uVar5);
joined_r0x0c27a32c:
  if (iVar1 == 0) {
    uVar13 = 0x3f50624dd2f1a9fc;
  }
  else {
    uVar13 = FUN_0c67ddd8();
    uVar13 = _fusion_center_update_image((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x408f4000);
  }
  uVar2 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar14 = FUN_0c67de50(uVar10,*(undefined4 *)(unaff_r7 + 0x30));
  _fusion_center_update_image((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,uVar2);
  uVar14 = _fusion_center_update_device();
  iVar1 = (int)((ulonglong)uVar14 >> 0x20);
  uVar10 = (uint)uVar14;
  uVar14 = FUN_0c67de50(iVar6,iVar9);
  _fusion_center_update_image((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,uVar2);
  uVar13 = _fusion_center_update_device();
  iVar9 = (int)((ulonglong)uVar13 >> 0x20);
  uVar5 = (uint)uVar13;
  bVar12 = SBORROW4(iVar1,iVar9) != SBORROW4(iVar1 - iVar9,(uint)(uVar10 < uVar5));
  bVar11 = (int)((iVar1 - iVar9) - (uint)(uVar10 < uVar5)) < 0;
  *(int *)(unaff_r7 + 0x30) = iVar1;
  if (bVar11 != bVar12) {
    uVar10 = uVar5;
  }
  if (bVar11 != bVar12) {
    *(int *)(unaff_r7 + 0x30) = iVar9;
  }
  uVar4 = uRam2cb444ec;
  uVar3 = uRam2cb444e8;
  uVar2 = uRam2cb444e4;
  if ((*(int *)(unaff_r7 + 0x3c) == 0) || (uVar10 == 0 && *(int *)(unaff_r7 + 0x30) == 0)) {
    *(undefined4 *)(unaff_r7 + 0x54) = uRam2cb444e4;
    *(undefined4 *)(unaff_r7 + 0x58) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x60) = uVar2;
    *(undefined4 *)(unaff_r7 + 100) = uVar3;
    *(char *)(unaff_r7 + 0x5c) = (char)uVar4;
    *(char *)(unaff_r7 + 0x68) = (char)uVar4;
  }
  else {
    uVar2 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar5 = **(uint **)(unaff_r7 + 4);
    uVar7 = (*(uint **)(unaff_r7 + 4))[1];
    uVar13 = FUN_0c67e758(uVar5,uVar7,uVar10,uVar2);
    uVar14 = FUN_0c67e758(uVar5 - unaff_r9,(uVar7 - unaff_r8) - (uint)(uVar5 < unaff_r9),uVar10,
                          uVar2);
    uVar2 = (undefined4)((ulonglong)uVar14 >> 0x20);
    FUN_0c279d74(unaff_r7 + 0x54,uVar2,(int)uVar14,uVar2);
    FUN_0c279d74(unaff_r7 + 0x60,extraout_r1,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    uVar3 = extraout_r1_00;
  }
  FUN_0c279d74(unaff_r7 + 0x6c,uVar3,*(undefined4 *)(unaff_r7 + 0x1c),
               *(undefined4 *)(unaff_r7 + 0x18));
  uVar2 = uRam20103a50;
  FUN_0c279bb0();
  FUN_0c279bb0(*(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)(unaff_r7 + 0x34),unaff_r7 + 0x92);
  FUN_0c279bb0(uVar10,*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x98);
  FUN_0c254ea8(uVar2,0x2cb4c0fc,*(undefined4 *)(unaff_r7 + 0x2c),*(undefined4 *)(unaff_r7 + 0x24));
  return 1;
}


