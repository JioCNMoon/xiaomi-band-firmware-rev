// FUN_0c32c24c @ 0xc32c24c  (thumb)

void FUN_0c32c24c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar7 = param_2 + 0x80;
  iVar1 = FUN_0c32af8a(iVar7,0);
  iVar4 = param_3 + 0x80;
  iVar5 = param_1 + 0x40;
  iVar6 = param_1 + 0x80;
  if (iVar1 == 0) {
    func_0x0c4349f0(param_1,param_3,0x40);
    func_0x0c4349f0(iVar5,param_3 + 0x40);
    iVar7 = iVar4;
  }
  else {
    iVar2 = FUN_0c32af8a(iVar4);
    iVar1 = iRam200d5360;
    if (iVar2 != 0) {
      FUN_0c32af40(iRam200d5360 + 0x500,param_2);
      func_0x0c4349f0(iVar1 + 0x340,extraout_r1,0x40);
      func_0x0c4349f0(iRam200d5360 + 0x380,param_2 + 0x40,0x40);
      func_0x0c4349f0(iRam200d5360 + 0x3c0,iVar7,0x40);
      func_0x0c4349f0(iRam200d5360 + 0x400,param_3,0x40);
      func_0x0c4349f0(iRam200d5360 + 0x440,param_3 + 0x40);
      iVar7 = FUN_0c32af8a(iVar4,1);
      if (iVar7 != 0) {
        func_0x0c4349f0(iRam200d5360 + 0x480,iVar4,0x40);
        FUN_0c32bafc(iRam200d5360 + 0x4c0,iRam200d5360 + 0x480);
        __append(iRam200d5360 + 0x340,iRam200d5360 + 0x340,iRam200d5360 + 0x4c0);
        __append(iRam200d5360 + 0x4c0,iRam200d5360 + 0x480);
        __append(iRam200d5360 + 0x380,iRam200d5360 + 0x380,iRam200d5360 + 0x4c0);
      }
      FUN_0c32bafc(iRam200d5360 + 0x4c0,iRam200d5360 + 0x3c0);
      __append(iRam200d5360 + 0x400,iRam200d5360 + 0x400,iRam200d5360 + 0x4c0);
      __append(iRam200d5360 + 0x4c0,iRam200d5360 + 0x3c0);
      __append(iRam200d5360 + 0x440,iRam200d5360 + 0x440,iRam200d5360 + 0x4c0);
      iVar7 = iRam200d5360;
      iVar11 = iRam200d5360 + 0x400;
      iVar2 = iRam200d5360 + 0x500;
      uVar3 = FUN_0c327378(iVar11,iVar2,iVar11);
      iVar10 = iVar7 + 0x340;
      FUN_0c32afac(uVar3,iVar10);
      iVar1 = FUN_0c32af60(iVar11,iVar2);
      if (iVar1 != -1) {
        FUN_0c32afe6(iVar11,iVar2);
      }
      iVar8 = iVar7 + 0x440;
      uVar3 = FUN_0c327378(iVar8,iVar2,iVar8);
      iVar9 = iVar7 + 0x380;
      FUN_0c32afac(uVar3,iVar9);
      iVar1 = FUN_0c32af60(iVar8,iVar2);
      if (iVar1 != -1) {
        FUN_0c32afe6(iVar8,iVar2);
      }
      iVar1 = FUN_0c32af8a(iVar11,0);
      if (iVar1 == 0) {
        iVar7 = FUN_0c32af8a(iVar8);
        if (iVar7 != 0) {
          stopPullUpRefresh(param_1,1);
        }
        else {
          stopPullUpRefresh(param_1);
        }
        stopPullUpRefresh(iVar5,iVar7 != 0);
        stopPullUpRefresh(iVar6,0);
      }
      else {
        FUN_0c32af1e(iVar10);
        iVar1 = FUN_0c32af60(iVar10,iVar2);
        if (iVar1 != -1) {
          FUN_0c32afe6(iVar10,iVar2);
        }
        iVar1 = FUN_0c32af60(iVar10,iVar11);
        if (iVar1 == -1) {
          FUN_0c32afac(iVar10,iVar2);
        }
        FUN_0c32afe6(iVar10,iVar11);
        FUN_0c32af1e(iVar9);
        iVar1 = FUN_0c32af60(iVar9,iVar2);
        if (iVar1 != -1) {
          FUN_0c32afe6(iVar9,iVar2);
        }
        iVar1 = FUN_0c32af60(iVar9,iVar8);
        if (iVar1 == -1) {
          FUN_0c32afac(iVar9,iVar2);
        }
        FUN_0c32afe6(iVar9,iVar8);
        iVar1 = FUN_0c32af8a(iVar4,1);
        if (iVar1 != 0) {
          __append(iVar7 + 0x3c0,iVar7 + 0x3c0,iVar7 + 0x480);
        }
        __append(iRam200d5360 + 0x3c0,iRam200d5360 + 0x3c0,iRam200d5360 + 0x400);
        FUN_0c32bafc(iRam200d5360 + 0x4c0,iRam200d5360 + 0x400);
        __append(iRam200d5360 + 0x400,iRam200d5360 + 0x400,iRam200d5360 + 0x4c0);
        __append(iRam200d5360 + 0x4c0,iRam200d5360 + 0x340);
        FUN_0c32bafc(iRam200d5360 + 0x340,iRam200d5360 + 0x440);
        iVar7 = iRam200d5360;
        iVar4 = iRam200d5360 + 0x340;
        iVar2 = iRam200d5360 + 0x4c0;
        iVar1 = FUN_0c32af60(iVar4,iVar2);
        if (iVar1 == -1) {
          FUN_0c32afac(iVar4,iVar7 + 0x500);
        }
        FUN_0c32afe6(iVar4,iVar2);
        func_0x0c4349f0(iVar7 + 0x480,iVar4,0x40);
        iVar7 = iRam200d5360;
        iVar4 = iRam200d5360 + 0x480;
        iVar2 = iRam200d5360 + 0x500;
        FUN_0c32af1e(iVar4);
        iVar1 = FUN_0c32af60(iVar4,iVar2);
        if (iVar1 != -1) {
          FUN_0c32afe6(iVar4,iVar2);
        }
        iVar10 = iVar7 + 0x4c0;
        iVar1 = FUN_0c32af60(iVar10,iVar4);
        if (iVar1 == -1) {
          FUN_0c32afac(iVar10,iVar2);
        }
        FUN_0c32afe6(iVar10,iVar4);
        iVar7 = iVar7 + 0x440;
        __append(iVar7,iVar7,iVar10);
        __append(iRam200d5360 + 0x400,iRam200d5360 + 0x380);
        func_0x0c4349f0(iRam200d5360 + 0x380,iRam200d5360 + 0x440,0x40);
        iVar7 = iRam200d5360;
        iVar2 = iRam200d5360 + 0x400;
        iVar1 = FUN_0c32af60(iRam200d5360 + 0x440,iVar2);
        iVar4 = iVar7 + 0x380;
        if (iVar1 == -1) {
          FUN_0c32afac(iVar4,iVar7 + 0x500);
        }
        FUN_0c32afe6(iVar4,iVar2);
        if ((*(uint *)(iVar7 + 0x380) & 1) != 0) {
          FUN_0c32afac(iVar4,iVar7 + 0x500);
        }
        marginBottom(iVar4);
        func_0x0c4349f0(param_1,iVar7 + 0x340,0x40);
        func_0x0c4349f0(iVar5,iRam200d5360 + 0x380,0x40);
        func_0x0c4349f0(iVar6,iRam200d5360 + 0x3c0,0x40);
      }
      iVar7 = FUN_0c32af8a(param_1,0);
      if (iVar7 != 0) {
        return;
      }
      iVar7 = FUN_0c32af8a(iVar5);
      if (iVar7 != 0) {
        return;
      }
      iVar7 = FUN_0c32af8a(iVar6);
      if (iVar7 != 0) {
        return;
      }
      FUN_0c32bf20(param_1,param_2);
      return;
    }
    func_0x0c4349f0(param_1,param_2,0x40);
    func_0x0c4349f0(iVar5,param_2 + 0x40,0x40);
  }
  func_0x0c4349f0(iVar6,iVar7,0x40);
  return;
}


