// FUN_0c5a0334 @ 0xc5a0334  (thumb)

void FUN_0c5a0334(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int iVar8;
  int iVar9;
  
  while (param_3 = param_3 + 1, param_3 != 0x30) {
    bVar1 = false;
    *(int *)(unaff_r7 + 0x24) = param_3 * 8;
    iVar7 = 0;
    iVar6 = 0;
    *(int *)(unaff_r7 + 0x30) = param_3;
    do {
      uVar4 = 0;
      iVar9 = *(int *)(unaff_r7 + 0x24);
      *(int *)(unaff_r7 + 0x2c) = iVar6;
      iVar3 = *(int *)(unaff_r7 + 0x28);
      do {
        iVar8 = uVar4 + iVar7;
        if ((int)((*(uint *)(iVar3 + (iVar9 + iVar6 + 6) * 4 + 1) >> (uVar4 & 0xff)) << 0x1f) < 0) {
          FUN_0c98e298(*(undefined4 *)(unaff_r7 + 0x34),uRam2011f88c,
                       *(undefined4 *)(unaff_r7 + 0x30),iVar8);
          if (iVar8 <= unaff_r9) {
            unaff_r9 = iVar8;
          }
          bVar1 = true;
          if (unaff_r8 < iVar8) {
            unaff_r8 = iVar8;
          }
          unaff_r10 = unaff_r10 + 1;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 != 0x20);
      iVar7 = iVar7 + 0x20;
      iVar6 = *(int *)(unaff_r7 + 0x2c) + 1;
    } while (iVar6 != 8);
    param_3 = *(int *)(unaff_r7 + 0x30);
    if (!bVar1) {
      piVar5 = *(int **)(unaff_r7 + 4);
      iVar6 = *piVar5;
      if (iVar6 != 0) {
        uVar2 = *(undefined4 *)(unaff_r7 + 0x34);
        FUN_0c98e298(uVar2,iVar6,param_3,1);
        FUN_0c98e298(uVar2,*piVar5,*(undefined4 *)(unaff_r7 + 0x30),0xdc);
        param_3 = *(int *)(unaff_r7 + 0x30);
      }
    }
  }
  iVar9 = *(int *)(unaff_r7 + 8);
  iVar6 = *(int *)(unaff_r7 + 0xc);
  iVar7 = *(int *)(unaff_r7 + 0x28);
  FUN_0c130d20(6,0x2cbe54a0,0x2cb8d474,0x2cd3d9c8);
  uRam2011f8a0 = (uint)*(byte *)(iVar7 + 0x14);
  if (unaff_r10 == 1) {
    FUN_0c98abcc(*(undefined4 *)(unaff_r7 + 0x34),1,unaff_r8 + -0x1e,unaff_r8);
  }
  else {
    FUN_0c98abcc(*(undefined4 *)(unaff_r7 + 0x34),1,unaff_r9,unaff_r8);
  }
  func_0x0c4c91b0(iVar6,1);
  func_0x0c4c91b0(*(undefined4 *)(unaff_r7 + 0x34),1);
  if (*(int *)(unaff_r7 + 0x20) == 0) {
    if (iVar6 != 0) {
      uVar2 = FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,0);
      func_0x0c4c9490(iVar6,uVar2);
    }
    if ((*(int *)(unaff_r7 + 0x18) == 0) || (*(int *)(unaff_r7 + 0x1c) == 0)) goto LAB_0c5a0404;
LAB_0c5a03b4:
    if (unaff_r10 == 1) {
      func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbbd668,unaff_r8);
      func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 0x18),0x2cbbd668,unaff_r8 + -0x1e);
    }
    else {
      func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbbd668,unaff_r8);
      func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 0x18),0x2cbbd668,unaff_r9);
    }
    FUN_0c130d20(6,0x2cbe54d8,0x2cb8d474,0x2cd3d9c8);
    func_0x0c4c9188(*(undefined4 *)(unaff_r7 + 0x1c),3,0xffffffec,0x61);
    func_0x0c4c9188(*(undefined4 *)(unaff_r7 + 0x18),3,0xffffffec,0x8f);
    if (*(int *)(unaff_r7 + 0x20) == 0) goto LAB_0c5a0404;
  }
  else {
    func_0x0c4c8d60(*(int *)(unaff_r7 + 0x20),0x2cbbd668,uRam2011f8a0);
    if (iVar6 != 0) {
      uVar2 = FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,uRam2011f8a0);
      func_0x0c4c9490(iVar6,uVar2);
    }
    if ((*(int *)(unaff_r7 + 0x18) != 0) && (*(int *)(unaff_r7 + 0x1c) != 0)) goto LAB_0c5a03b4;
  }
  func_0x0c4c8ef0(iVar6,*(undefined4 *)(unaff_r7 + 0x20),0x15,6);
  iVar7 = FUN_0c3fb834();
  if (iVar7 != 0) {
    func_0x0c4c8ef0(iVar6,*(undefined4 *)(unaff_r7 + 0x20),0x12,0xfffffffa);
  }
LAB_0c5a0404:
  if (iVar9 != 0) {
    iVar7 = func_0x0c4c81c0(iVar9,1);
    if (iVar7 != 0) {
      func_0x0c4c91b0(iVar9,1);
    }
    sport_record_widget_init(iVar9,*(undefined4 *)(unaff_r7 + 0x28));
    func_0x0c4c8ef0(iVar9,iVar6,0x13,6);
    iVar7 = FUN_0c3fb834();
    if (iVar7 != 0) {
      func_0x0c4c8ef0(iVar9,iVar6,0x10,0xfffffffa);
    }
  }
  if (*(int *)(unaff_r7 + 0x10) != 0) {
    aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x28));
  }
  iVar6 = *(int *)(unaff_r7 + 0x14);
  if (iVar6 != 0) {
    uVar2 = FUN_0c125c38(uRam2cd1a6e8);
    func_0x0c4c9490(iVar6,uVar2);
  }
  return;
}


