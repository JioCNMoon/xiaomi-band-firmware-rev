// FUN_0c32bf20 @ 0xc32bf20  (thumb)

void FUN_0c32bf20(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  func_0x0c4349f0(iRam200d5360 + 0x100,param_2,0x40);
  func_0x0c4349f0(iRam200d5360 + 0x140,param_2 + 0x40);
  func_0x0c4349f0(iRam200d5360 + 0x180,param_2 + 0x80,0x40);
  iVar3 = iRam200d5360;
  iVar5 = iRam200d5360 + 0x180;
  iVar1 = FUN_0c32af8a(iVar5,0);
  if (iVar1 == 0) {
    stopPullUpRefresh(param_1,1);
    stopPullUpRefresh(param_1 + 0x40,1);
    stopPullUpRefresh(param_1 + 0x80,0);
  }
  else {
    FUN_0c32bafc(iVar3 + 0x1c0,iVar5);
    iVar3 = iRam200d5360;
    FUN_0c32af40(iRam200d5360 + 0x240);
    func_0x0c4349f0(iVar3 + 0x200,iVar3 + 0x100,0x40);
    iVar3 = iRam200d5360;
    iVar6 = iRam200d5360 + 0x100;
    iVar5 = iRam200d5360 + 0x1c0;
    iVar1 = FUN_0c32af60(iVar6,iVar5);
    iVar4 = iVar3 + 0x240;
    iVar3 = iVar3 + 0x200;
    if (iVar1 == -1) {
      FUN_0c32afac(iVar3,iVar4);
    }
    FUN_0c32afe6(iVar3,iVar5);
    FUN_0c32afac(iVar5,iVar6);
    iVar1 = FUN_0c32af60(iVar5,iVar4);
    if (iVar1 != -1) {
      FUN_0c32afe6(iVar5,iVar4);
    }
    __append(iVar3,iVar5,iVar3);
    func_0x0c4349f0(iRam200d5360 + 0x1c0,iRam200d5360 + 0x200,0x40);
    iVar3 = iRam200d5360;
    iVar5 = iRam200d5360 + 0x1c0;
    iVar4 = iRam200d5360 + 0x240;
    FUN_0c32af1e(iVar5);
    iVar1 = FUN_0c32af60(iVar5,iVar4);
    if (iVar1 != -1) {
      FUN_0c32afe6(iVar5,iVar4);
    }
    FUN_0c32afac(iVar5,iVar3 + 0x200);
    iVar1 = FUN_0c32af60(iVar5,iVar4);
    if (iVar1 != -1) {
      FUN_0c32afe6(iVar5,iVar4);
    }
    __append(iVar3 + 0x180,iVar3 + 0x180,iVar3 + 0x140);
    iVar3 = iRam200d5360;
    iVar5 = iRam200d5360 + 0x180;
    FUN_0c32af1e(iVar5);
    iVar1 = FUN_0c32af60(iVar5);
    if (iVar1 != -1) {
      FUN_0c32afe6(iVar5,iVar3 + 0x240);
    }
    func_0x0c4349f0(param_1 + 0x80,iVar5,0x40);
    FUN_0c32bafc(iRam200d5360 + 0x140);
    __append(iRam200d5360 + 0x200,iRam200d5360 + 0x100,iRam200d5360 + 0x140);
    iVar3 = iRam200d5360;
    iVar5 = iRam200d5360 + 0x200;
    iVar4 = iRam200d5360 + 0x240;
    FUN_0c32af1e(iVar5);
    iVar1 = FUN_0c32af60(iVar5,iVar4);
    if (iVar1 != -1) {
      FUN_0c32afe6(iVar5,iVar4);
    }
    FUN_0c32af1e(iVar5);
    iVar1 = FUN_0c32af60(iVar5,iVar4);
    if (iVar1 != -1) {
      FUN_0c32afe6(iVar5,iVar4);
    }
    FUN_0c32bafc(iVar3 + 0x100,iVar3 + 0x1c0);
    func_0x0c4349f0(iRam200d5360 + 0x180,iRam200d5360 + 0x200,0x40);
    iVar3 = iRam200d5360;
    iVar5 = iRam200d5360 + 0x180;
    iVar4 = iRam200d5360 + 0x240;
    FUN_0c32af1e(iVar5);
    iVar1 = FUN_0c32af60(iVar5,iVar4);
    if (iVar1 != -1) {
      FUN_0c32afe6(iVar5,iVar4);
    }
    iVar6 = iVar3 + 0x100;
    iVar1 = FUN_0c32af60(iVar6,iVar5);
    if (iVar1 == -1) {
      FUN_0c32afac(iVar6,iVar4);
    }
    FUN_0c32afe6(iVar6,iVar5);
    FUN_0c32bafc(iVar3 + 0x140);
    iVar3 = iRam200d5360;
    iVar5 = iRam200d5360 + 0x140;
    iVar4 = iRam200d5360 + 0x240;
    FUN_0c32af1e(iVar5);
    iVar1 = FUN_0c32af60(iVar5,iVar4);
    if (iVar1 != -1) {
      FUN_0c32afe6(iVar5,iVar4);
    }
    FUN_0c32af1e(iVar5);
    iVar1 = FUN_0c32af60(iVar5,iVar4);
    if (iVar1 != -1) {
      FUN_0c32afe6(iVar5,iVar4);
    }
    FUN_0c32af1e(iVar5);
    iVar1 = FUN_0c32af60(iVar5,iVar4);
    if (iVar1 != -1) {
      FUN_0c32afe6(iVar5,iVar4);
    }
    iVar5 = iVar3 + 0x200;
    iVar1 = FUN_0c32af60(iVar5,iVar3 + 0x100);
    if (iVar1 == -1) {
      FUN_0c32afac(iVar5,iVar4);
    }
    FUN_0c32afe6(iVar5,iVar3 + 0x100);
    __append(iVar5,iVar3 + 0x1c0,iVar5);
    iVar3 = iRam200d5360;
    iVar5 = iRam200d5360 + 0x140;
    iVar4 = iRam200d5360 + 0x240;
    uVar2 = FUN_0c327378(iVar5,iVar4,iVar5);
    FUN_0c32afac(uVar2,iVar3 + 0x200);
    iVar1 = FUN_0c32af60(iVar5,iVar4);
    if (iVar1 != -1) {
      FUN_0c32afe6(iVar5,iVar4);
    }
    func_0x0c4349f0(param_1,iVar3 + 0x100,0x40);
    func_0x0c4349f0(param_1 + 0x40,iRam200d5360 + 0x140,0x40);
  }
  return;
}


