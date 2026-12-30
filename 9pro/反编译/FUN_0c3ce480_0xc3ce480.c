// FUN_0c3ce480 @ 0xc3ce480  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3ce480(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 extraout_r1;
  int iVar4;
  uint uVar5;
  int iVar6;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint uVar7;
  int unaff_r8;
  undefined4 *unaff_r9;
  int unaff_r10;
  longlong lVar8;
  
  FUN_0c3e2388();
  iVar4 = unaff_r9[9];
  uVar7 = unaff_r6 - *(uint *)(unaff_r4 + 0x4c0);
  uVar5 = *(uint *)(unaff_r4 + 0x4d0);
  iVar6 = unaff_r9[0xd];
  *(uint *)(unaff_r4 + 0x4d0) = uVar7 + uVar5;
  unaff_r9[0xd] =
       ((unaff_r10 - iVar4) - (uint)(unaff_r6 < *(uint *)(unaff_r4 + 0x4c0))) +
       iVar6 + (uint)CARRY4(uVar7,uVar5);
  *unaff_r9 = 0;
  unaff_r9[1] = 0;
  uVar3 = CONCAT44(uRam200b6098._4_4_,(undefined4)uRam200b6098);
  uVar2 = CONCAT44(uRam200b6080._4_4_,(undefined4)uRam200b6080);
  uVar1 = CONCAT44(uRam200b6078._4_4_,(undefined4)uRam200b6078);
  if (unaff_r8 == 1) {
    if (unaff_r5 != 1) {
      lVar8 = FUN_0c3e1a5c();
      iVar4 = _FUN_0c3ce6b4;
      FUN_0c486984((uint)lVar8 - *(uint *)(unaff_r4 + 0x4b0),
                   ((int)((ulonglong)lVar8 >> 0x20) - *(int *)(_FUN_0c3ce6b4 + 4)) -
                   (uint)((uint)lVar8 < *(uint *)(unaff_r4 + 0x4b0)),1000,0);
      FUN_0c3e2388(0x16,extraout_r1,*(undefined4 *)(iVar4 + -8),*(undefined4 *)(iVar4 + -4));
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
      goto LAB_0c3ce4e8;
    }
  }
  else if (unaff_r5 != 1) goto LAB_0c3ce4e8;
  uRam200b6078 = num_connects(0);
  uRam200b6080 = FUN_0c3e1a5c();
  uRam200b6098 = uRam200b6080;
  *(int *)(unaff_r4 + 0x4ec) = *(int *)(unaff_r4 + 0x4ec) + 1;
  uVar1 = uRam200b6078;
  uVar2 = uRam200b6080;
  uVar3 = uRam200b6098;
LAB_0c3ce4e8:
  uRam200b6098._4_4_ = (undefined4)((ulonglong)uVar3 >> 0x20);
  uRam200b6098._0_4_ = (undefined4)uVar3;
  uRam200b6080._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
  uRam200b6080._0_4_ = (undefined4)uVar2;
  uRam200b6078._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200b6078._0_4_ = (undefined4)uVar1;
  return;
}


