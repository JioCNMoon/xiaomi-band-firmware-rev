//  @ 0xc3ce480  (thumb)

void FUN_0c3ce480(void)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 extraout_r1;
  int iVar5;
  uint uVar6;
  int iVar7;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint uVar8;
  int unaff_r8;
  undefined4 *unaff_r9;
  int unaff_r10;
  longlong lVar9;
  
  func_0x0c3e2388();
  iVar5 = unaff_r9[9];
  uVar8 = unaff_r6 - *(uint *)(unaff_r4 + 0x4c0);
  uVar6 = *(uint *)(unaff_r4 + 0x4d0);
  iVar7 = unaff_r9[0xd];
  *(uint *)(unaff_r4 + 0x4d0) = uVar8 + uVar6;
  unaff_r9[0xd] =
       ((unaff_r10 - iVar5) - (uint)(unaff_r6 < *(uint *)(unaff_r4 + 0x4c0))) +
       iVar7 + (uint)CARRY4(uVar8,uVar6);
  *unaff_r9 = 0;
  unaff_r9[1] = 0;
  lVar4 = CONCAT44(uRam200b60ac,uRam200b60a8);
  lVar3 = CONCAT44(lRam200b6098._4_4_,(int)lRam200b6098);
  lVar2 = CONCAT44(lRam200b6080._4_4_,(undefined4)lRam200b6080);
  uVar1 = CONCAT44(uRam200b6078._4_4_,(undefined4)uRam200b6078);
  if (unaff_r8 == 1) {
    if (unaff_r5 != 1) {
      lVar9 = func_0x0c3e1a5c();
      lVar2 = lVar9 - CONCAT44(lRam200b6080._4_4_,*(undefined4 *)(unaff_r4 + 0x4b0));
      func_0x0c486984((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),1000,0);
      func_0x0c3e2388(0x16,extraout_r1,(undefined4)uRam200b6078,uRam200b6078._4_4_);
      lVar4 = CONCAT44(uRam200b60ac,uRam200b60a8);
      uVar1 = CONCAT44(uRam200b6078._4_4_,(undefined4)uRam200b6078);
      lVar2 = CONCAT44(lRam200b6080._4_4_,(undefined4)lRam200b6080);
      lVar3 = CONCAT44(lRam200b6098._4_4_,(int)lRam200b6098);
      if ((int)lRam200b6098 != 0 || lRam200b6098._4_4_ != 0) {
        lVar4 = (lVar9 - CONCAT44(lRam200b6098._4_4_,(int)lRam200b6098)) + lVar4;
        uVar1 = CONCAT44(uRam200b6078._4_4_,(undefined4)uRam200b6078);
        lVar2 = CONCAT44(lRam200b6080._4_4_,(undefined4)lRam200b6080);
        lVar3 = CONCAT44(lRam200b6098._4_4_,(int)lRam200b6098);
      }
      goto LAB_0c3ce4e8;
    }
  }
  else if (unaff_r5 != 1) goto LAB_0c3ce4e8;
  uRam200b6078 = func_0x0c06b470(0);
  lRam200b6080 = func_0x0c3e1a5c();
  lRam200b6098 = lRam200b6080;
  *(int *)(unaff_r4 + 0x4ec) = *(int *)(unaff_r4 + 0x4ec) + 1;
  lVar4 = CONCAT44(uRam200b60ac,uRam200b60a8);
  uVar1 = uRam200b6078;
  lVar2 = lRam200b6080;
  lVar3 = lRam200b6098;
LAB_0c3ce4e8:
  uRam200b60ac = (undefined4)((ulonglong)lVar4 >> 0x20);
  uRam200b60a8 = (undefined4)lVar4;
  lRam200b6098._4_4_ = (int)((ulonglong)lVar3 >> 0x20);
  lRam200b6098._0_4_ = (int)lVar3;
  lRam200b6080._4_4_ = (undefined4)((ulonglong)lVar2 >> 0x20);
  lRam200b6080._0_4_ = (undefined4)lVar2;
  uRam200b6078._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200b6078._0_4_ = (undefined4)uVar1;
  return;
}


