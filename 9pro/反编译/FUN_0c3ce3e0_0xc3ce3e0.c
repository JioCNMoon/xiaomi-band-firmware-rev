//  @ 0xc3ce3e0  (thumb)

void FUN_0c3ce3e0(void)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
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
  
  iVar4 = func_0x0c1b9ba4();
  if (iVar4 != 0) {
    func_0x0c1b9ba4();
    func_0x0c1bb38a();
  }
  if (unaff_r5 == 2) {
    if (cRam200ca379 != '\x01') {
LAB_0c3ce3fe:
      if (unaff_r8 == 1) {
        FUN_0c3cc3e4();
        func_0x0c09996e(0x200b5fc0);
      }
      FUN_0c3cd23c(2);
      if (unaff_r9 == 0) goto LAB_0c3ce420;
LAB_0c3ce5f8:
      func_0x0c09996e(0x200b5de0);
      goto LAB_0c3ce436;
    }
    uVar5 = uRam200ca36c;
    if (cRam200ca364 != '\0') {
      uVar5 = uRam200ca404;
    }
    func_0x0c2e79b0();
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
      func_0x0c09996e(0x200b5fc0);
      FUN_0c3cd23c();
    }
    if (unaff_r9 == 0) goto LAB_0c3ce420;
LAB_0c3ce5b6:
    FUN_0c3c77bc(0);
    *(undefined1 *)(unaff_r4 + 0x9a) = 0;
    func_0x0c094de8(*unaff_r4);
    func_0x0c099a74(0x200b5de0,&UNK_0c44c0e1);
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
      func_0x0c09ba60(0x200b62f8);
    }
    if (unaff_r5 != 0) {
      if (unaff_r5 == 2) goto LAB_0c3ce5f8;
      goto LAB_0c3ce5b6;
    }
    func_0x0c09996e(0x200b5de0);
LAB_0c3ce436:
    FUN_0c3c77bc();
  }
  FUN_0c3ce2d8();
  lVar3 = CONCAT44(uRam200b60ac,uRam200b60a8);
  lVar7 = CONCAT44(lRam200b6098._4_4_,(int)lRam200b6098);
  lVar1 = CONCAT44(lRam200b6080._4_4_,(undefined4)lRam200b6080);
  uVar2 = CONCAT44(uRam200b6078._4_4_,(undefined4)uRam200b6078);
  if (unaff_r5 == 2) {
    if (unaff_r8 != 1) goto LAB_0c3ce4e8;
LAB_0c3ce654:
    lVar8 = func_0x0c3e1a5c();
    lVar1 = lVar8 - CONCAT44(lRam200b6080._4_4_,unaff_r4[300]);
    func_0x0c486984((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),1000,0);
    func_0x0c3e2388(0x16,extraout_r1_00,(undefined4)uRam200b6078,uRam200b6078._4_4_);
    lVar3 = CONCAT44(uRam200b60ac,uRam200b60a8);
    uVar2 = CONCAT44(uRam200b6078._4_4_,(undefined4)uRam200b6078);
    lVar1 = CONCAT44(lRam200b6080._4_4_,(undefined4)lRam200b6080);
    lVar7 = CONCAT44(lRam200b6098._4_4_,(int)lRam200b6098);
    if ((int)lRam200b6098 != 0 || lRam200b6098._4_4_ != 0) {
      lVar3 = (lVar8 - CONCAT44(lRam200b6098._4_4_,(int)lRam200b6098)) + lVar3;
      uVar2 = CONCAT44(uRam200b6078._4_4_,(undefined4)uRam200b6078);
      lVar1 = CONCAT44(lRam200b6080._4_4_,(undefined4)lRam200b6080);
      lVar7 = CONCAT44(lRam200b6098._4_4_,(int)lRam200b6098);
    }
  }
  else {
    if (unaff_r4[0x128] != 0 || iRam200b6074 != 0) {
      lVar7 = func_0x0c3e1a5c();
      lVar1 = lVar7 - CONCAT44(iRam200b6074,unaff_r4[0x128]);
      func_0x0c486984((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),1000,0);
      func_0x0c3e2388(*(undefined1 *)(unaff_r4 + 0x124),extraout_r1,uRam200b6068,uRam200b606c);
      lVar1 = (lVar7 - CONCAT44(uRam200b6094,unaff_r4[0x130])) +
              CONCAT44(uRam200b60a4,unaff_r4[0x134]);
      uRam200b60a4 = (undefined4)((ulonglong)lVar1 >> 0x20);
      unaff_r4[0x134] = (int)lVar1;
    }
    lVar3 = CONCAT44(uRam200b60ac,uRam200b60a8);
    lVar7 = CONCAT44(lRam200b6098._4_4_,(int)lRam200b6098);
    lVar1 = CONCAT44(lRam200b6080._4_4_,(undefined4)lRam200b6080);
    uVar2 = CONCAT44(uRam200b6078._4_4_,(undefined4)uRam200b6078);
    uRam200b6070 = 0;
    iRam200b6074 = 0;
    if (unaff_r8 == 1) {
      if (unaff_r5 != 1) goto LAB_0c3ce654;
    }
    else if (unaff_r5 != 1) goto LAB_0c3ce4e8;
    uRam200b6078 = func_0x0c06b470(0);
    lRam200b6080 = func_0x0c3e1a5c();
    lRam200b6098 = lRam200b6080;
    unaff_r4[0x13b] = unaff_r4[0x13b] + 1;
    lVar3 = CONCAT44(uRam200b60ac,uRam200b60a8);
    uVar2 = uRam200b6078;
    lVar1 = lRam200b6080;
    lVar7 = lRam200b6098;
  }
LAB_0c3ce4e8:
  uRam200b60ac = (undefined4)((ulonglong)lVar3 >> 0x20);
  uRam200b60a8 = (undefined4)lVar3;
  lRam200b6098._4_4_ = (int)((ulonglong)lVar7 >> 0x20);
  lRam200b6098._0_4_ = (int)lVar7;
  lRam200b6080._4_4_ = (undefined4)((ulonglong)lVar1 >> 0x20);
  lRam200b6080._0_4_ = (undefined4)lVar1;
  uRam200b6078._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
  uRam200b6078._0_4_ = (undefined4)uVar2;
  return;
}


