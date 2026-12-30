// FUN_0c32c6a0 @ 0xc32c6a0  (thumb)

void FUN_0c32c6a0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_s15;
  
  iVar3 = iRam200d5360;
  FUN_0c32af40(iRam200d5360 + 0x200);
  func_0x0c4349f0(iVar3 + 0x100,extraout_r1,0x40);
  func_0x0c4349f0(iRam200d5360 + 0x140,iRam200d5360 + 0x200,0x40);
  stopPullUpRefresh(iRam200d5360 + 0x180,1);
  stopPullUpRefresh(iRam200d5360 + 0x1c0,0);
  do {
    iVar3 = iRam200d5360;
    iVar5 = iRam200d5360 + 0x100;
    iVar1 = FUN_0c32af8a(iVar5,1);
    if (iVar1 == 0) {
      iVar3 = iVar3 + 0x180;
LAB_0c32c7d2:
      func_0x0c4349f0(param_1,iVar3,0x40);
      return;
    }
    iVar6 = iVar3 + 0x140;
    iVar1 = FUN_0c32af8a(iVar6);
    if (iVar1 == 0) {
      iVar3 = iVar3 + 0x1c0;
      goto LAB_0c32c7d2;
    }
    iVar1 = iVar3 + 0x180;
    while (-1 < *(int *)(iVar3 + 0x100) << 0x1f) {
      marginBottom(iVar5);
      if (*(int *)(iVar3 + 0x180) << 0x1f < 0) {
        FUN_0c32afac(iVar1,iVar3 + 0x200);
      }
      marginBottom(iVar1);
    }
    iVar4 = iVar3 + 0x1c0;
    while (-1 < *(int *)(iVar3 + 0x140) << 0x1f) {
      marginBottom(iVar6);
      if (*(int *)(iVar3 + 0x1c0) << 0x1f < 0) {
        FUN_0c32afac(iVar4,extraout_s15);
      }
      marginBottom(iVar4);
    }
    iVar2 = FUN_0c32af60(iVar5,iVar6);
    if (iVar2 == -1) {
      FUN_0c32afe6(iVar6,iVar5);
      iVar2 = FUN_0c32af60(iVar4,iVar1);
      iVar5 = iVar4;
      iVar6 = iVar1;
      if (iVar2 == -1) {
        FUN_0c32afac(iVar4,iVar3 + 0x200);
      }
    }
    else {
      FUN_0c32afe6(iVar5,iVar6);
      iVar2 = FUN_0c32af60(iVar1,iVar4);
      iVar5 = iVar1;
      iVar6 = iVar4;
      if (iVar2 == -1) {
        FUN_0c32afac(iVar1,iVar3 + 0x200);
      }
    }
    FUN_0c32afe6(iVar5,iVar6);
  } while( true );
}


