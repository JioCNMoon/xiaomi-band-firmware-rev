// FUN_0c3ce3e0 @ 0xc3ce3e0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3ce3e0(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 *unaff_r4;
  int unaff_r5;
  uint uVar5;
  int unaff_r8;
  int unaff_r9;
  bool bVar6;
  longlong lVar7;
  longlong lVar8;
  
  iVar4 = show_cur_battery();
  if (iVar4 != 0) {
    show_cur_battery();
    FUN_0c1bb38a();
  }
  if (unaff_r5 == 2) {
    if (cRam200ca379 != '\x01') {
LAB_0c3ce3fe:
      if (unaff_r8 == 1) {
        FUN_0c3cc3e4();
        FUN_0c09996e(0x200b5fc0);
      }
      FUN_0c3cd23c(2);
      if (unaff_r9 == 0) goto LAB_0c3ce420;
LAB_0c3ce5f8:
      FUN_0c09996e(0x200b5de0);
      goto LAB_0c3ce436;
    }
    uVar5 = uRam200ca36c;
    if (cRam200ca364 != '\0') {
      uVar5 = uRam200ca404;
    }
    FUN_0c2e79b0();
    if (uVar5 < 0x4c) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
LAB_0c3ce580:
    if (bVar6) {
      FUN_0c3c77bc(1);
    }
    if (unaff_r5 == 2) goto LAB_0c3ce3fe;
    if (unaff_r5 != 1) goto LAB_0c3ce6a2;
    if (unaff_r8 == 2) {
      FUN_0c3cc3e4();
      FUN_0c09996e(0x200b5fc0);
      FUN_0c3cd23c();
    }
    if (unaff_r9 == 0) goto LAB_0c3ce420;
LAB_0c3ce5b6:
    FUN_0c3c77bc(0);
    *(undefined1 *)(unaff_r4 + 0x9a) = 0;
    FUN_0c094de8(*unaff_r4);
    FUN_0c099a74(0x200b5de0,&UNK_0c44c0e1);
  }
  else {
    if (unaff_r5 == 1) {
      bVar6 = cRam200ca379 == '\x02';
      goto LAB_0c3ce580;
    }
LAB_0c3ce6a2:
    FUN_0c3cd23c();
    if (unaff_r9 == 0) {
LAB_0c3ce420:
      FUN_0c09ba60(0x200b62f8);
    }
    if (unaff_r5 != 0) {
      if (unaff_r5 == 2) goto LAB_0c3ce5f8;
      goto LAB_0c3ce5b6;
    }
    FUN_0c09996e(0x200b5de0);
LAB_0c3ce436:
    FUN_0c3c77bc();
  }
  FUN_0c3ce2d8();
  uVar3 = CONCAT44(uRam200b6098._4_4_,(undefined4)uRam200b6098);
  uVar2 = CONCAT44(uRam200b6080._4_4_,(undefined4)uRam200b6080);
  uVar1 = CONCAT44(uRam200b6078._4_4_,(undefined4)uRam200b6078);
  if (unaff_r5 == 2) {
    if (unaff_r8 != 1) goto LAB_0c3ce4e8;
LAB_0c3ce654:
    lVar8 = FUN_0c3e1a5c();
    iVar4 = _FUN_0c3ce6b4;
    FUN_0c486984((uint)lVar8 - unaff_r4[300],
                 ((int)((ulonglong)lVar8 >> 0x20) - *(int *)(_FUN_0c3ce6b4 + 4)) -
                 (uint)((uint)lVar8 < (uint)unaff_r4[300]),1000,0);
    FUN_0c3e2388(0x16,extraout_r1_00,*(undefined4 *)(iVar4 + -8),*(undefined4 *)(iVar4 + -4));
    uVar3 = CONCAT44(uRam200b6098._4_4_,(undefined4)uRam200b6098);
    uVar2 = CONCAT44(uRam200b6080._4_4_,(undefined4)uRam200b6080);
    uVar1 = CONCAT44(uRam200b6078._4_4_,(undefined4)uRam200b6078);
    if (*(int *)(iVar4 + 0x18) != 0 || *(int *)(iVar4 + 0x1c) != 0) {
      *(longlong *)(iVar4 + 0x28) =
           (lVar8 - *(longlong *)(iVar4 + 0x18)) + *(longlong *)(iVar4 + 0x28);
      uVar3 = CONCAT44(uRam200b6098._4_4_,(undefined4)uRam200b6098);
      uVar2 = CONCAT44(uRam200b6080._4_4_,(undefined4)uRam200b6080);
      uVar1 = CONCAT44(uRam200b6078._4_4_,(undefined4)uRam200b6078);
    }
  }
  else {
    if (unaff_r4[0x128] != 0 || iRam200b6074 != 0) {
      lVar7 = FUN_0c3e1a5c();
      lVar8 = lVar7 - CONCAT44(iRam200b6074,unaff_r4[0x128]);
      FUN_0c486984((int)lVar8,(int)((ulonglong)lVar8 >> 0x20),1000,0);
      FUN_0c3e2388(*(undefined1 *)(unaff_r4 + 0x124),extraout_r1,uRam200b6068,uRam200b606c);
      lVar8 = (lVar7 - CONCAT44(uRam200b6094,unaff_r4[0x130])) +
              CONCAT44(uRam200b60a4,unaff_r4[0x134]);
      uRam200b60a4 = (undefined4)((ulonglong)lVar8 >> 0x20);
      unaff_r4[0x134] = (int)lVar8;
    }
    uVar3 = CONCAT44(uRam200b6098._4_4_,(undefined4)uRam200b6098);
    uVar2 = CONCAT44(uRam200b6080._4_4_,(undefined4)uRam200b6080);
    uVar1 = CONCAT44(uRam200b6078._4_4_,(undefined4)uRam200b6078);
    uRam200b6070 = 0;
    iRam200b6074 = 0;
    if (unaff_r8 == 1) {
      if (unaff_r5 != 1) goto LAB_0c3ce654;
    }
    else if (unaff_r5 != 1) goto LAB_0c3ce4e8;
    uRam200b6078 = num_connects(0);
    uRam200b6080 = FUN_0c3e1a5c();
    uRam200b6098 = uRam200b6080;
    unaff_r4[0x13b] = unaff_r4[0x13b] + 1;
    uVar1 = uRam200b6078;
    uVar2 = uRam200b6080;
    uVar3 = uRam200b6098;
  }
LAB_0c3ce4e8:
  uRam200b6098._4_4_ = (undefined4)((ulonglong)uVar3 >> 0x20);
  uRam200b6098._0_4_ = (undefined4)uVar3;
  uRam200b6080._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
  uRam200b6080._0_4_ = (undefined4)uVar2;
  uRam200b6078._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200b6078._0_4_ = (undefined4)uVar1;
  return;
}


