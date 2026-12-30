// FUN_0c394408 @ 0xc394408  (thumb)

void FUN_0c394408(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_r6;
  int iVar7;
  int unaff_r7;
  int unaff_r8;
  undefined4 uVar8;
  int iVar9;
  
  do {
    iVar4 = unaff_r6 + param_4;
    *(undefined4 *)(param_3 + param_4) = *(undefined4 *)(unaff_r6 + param_4);
    uVar1 = *(undefined1 *)(iVar4 + 6);
    iVar5 = param_3 + param_4;
    param_4 = param_4 + -7;
    *(undefined2 *)(iVar5 + 4) = *(undefined2 *)(iVar4 + 4);
    *(undefined1 *)(iVar5 + 6) = uVar1;
  } while (unaff_r8 != param_4);
  iVar4 = *(int *)(unaff_r4 + 0x24);
  *(int *)(unaff_r4 + 0x1c) = (param_1 - unaff_r6) + param_3;
  *(int *)(unaff_r4 + 0x20) = param_3;
  *(undefined4 *)(unaff_r4 + 0x24) = param_2;
  if (param_1 != 0) {
    FUN_0c688864(param_1,iVar4 - param_1);
    param_3 = *(int *)(unaff_r4 + 0x20);
  }
  iVar4 = *(int *)(unaff_r4 + 0x48);
  *(int *)(unaff_r4 + 0x34) = param_3;
  *(undefined4 *)(unaff_r4 + 0x38) = *(undefined4 *)(unaff_r4 + 0x2c);
  if ((uint)(*(int *)(unaff_r4 + 0x50) - iVar4) < 0x88e) {
    iVar2 = *(int *)(unaff_r4 + 0x4c);
    iVar5 = FUN_0c689664(0x898);
    iVar9 = *(int *)(unaff_r4 + 0x48);
    iVar7 = *(int *)(unaff_r4 + 0x4c);
    iVar2 = iVar5 + (iVar2 - iVar4);
    iVar4 = iVar2;
    if (iVar7 != iVar9) {
      iVar4 = -0xb;
      do {
        iVar6 = iVar7 + iVar4;
        uVar8 = *(undefined4 *)(iVar6 + 4);
        iVar3 = iVar2 + iVar4;
        *(undefined4 *)(iVar2 + iVar4) = *(undefined4 *)(iVar7 + iVar4);
        *(undefined4 *)(iVar3 + 4) = uVar8;
        iVar4 = iVar4 + -0xb;
        uVar1 = *(undefined1 *)(iVar6 + 10);
        *(undefined2 *)(iVar3 + 8) = *(undefined2 *)(iVar6 + 8);
        *(undefined1 *)(iVar3 + 10) = uVar1;
      } while ((iVar9 + -0xb) - iVar7 != iVar4);
      iVar4 = (iVar9 - iVar7) + iVar2;
    }
    iVar7 = *(int *)(unaff_r4 + 0x50);
    *(int *)(unaff_r4 + 0x48) = iVar4;
    *(int *)(unaff_r4 + 0x4c) = iVar2;
    *(int *)(unaff_r4 + 0x50) = iVar5 + 0x898;
    if (iVar9 != 0) {
      FUN_0c688864(iVar9,iVar7 - iVar9);
    }
  }
  iVar5 = *(int *)(unaff_r4 + 0x40);
  iVar4 = *(int *)(unaff_r4 + 0x3c);
  if ((uint)(*(int *)(unaff_r4 + 0x44) - iVar4) < 0x88e) {
    iVar2 = FUN_0c689664(0x898);
    iVar9 = *(int *)(unaff_r4 + 0x3c);
    iVar7 = *(int *)(unaff_r4 + 0x40);
    iVar5 = (iVar5 - iVar4) + iVar2;
    iVar4 = iVar5;
    if (iVar7 != iVar9) {
      iVar4 = -0xb;
      do {
        iVar6 = iVar7 + iVar4;
        uVar8 = *(undefined4 *)(iVar6 + 4);
        iVar3 = iVar5 + iVar4;
        *(undefined4 *)(iVar5 + iVar4) = *(undefined4 *)(iVar7 + iVar4);
        *(undefined4 *)(iVar3 + 4) = uVar8;
        iVar4 = iVar4 + -0xb;
        uVar1 = *(undefined1 *)(iVar6 + 10);
        *(undefined2 *)(iVar3 + 8) = *(undefined2 *)(iVar6 + 8);
        *(undefined1 *)(iVar3 + 10) = uVar1;
      } while ((iVar9 + -0xb) - iVar7 != iVar4);
      iVar4 = (iVar9 - iVar7) + iVar5;
    }
    iVar7 = *(int *)(unaff_r4 + 0x44);
    *(int *)(unaff_r4 + 0x3c) = iVar4;
    *(int *)(unaff_r4 + 0x40) = iVar5;
    *(int *)(unaff_r4 + 0x44) = iVar2 + 0x898;
    if (iVar9 != 0) {
      FUN_0c688864(iVar9,iVar7 - iVar9);
      iVar5 = *(int *)(unaff_r4 + 0x40);
    }
  }
  *(int *)(unaff_r4 + 0x54) = iVar5;
  *(undefined4 *)(unaff_r4 + 0x58) = *(undefined4 *)(unaff_r4 + 0x4c);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  uVar8 = FUN_0c22965c(0x2cd1135c,0,unaff_r7 + 4,1);
  *(undefined4 *)(unaff_r4 + 0x84) = uVar8;
  *(undefined4 *)(unaff_r7 + 4) = 0;
  uVar8 = FUN_0c22965c(0x2cd11354,0,unaff_r7 + 4,1);
  *(undefined4 *)(unaff_r4 + 0x88) = uVar8;
  *(undefined4 *)(unaff_r7 + 4) = 0;
  uVar8 = FUN_0c22965c(0x2cd1133c,0,unaff_r7 + 4,1);
  *(undefined4 *)(unaff_r4 + 0x8c) = uVar8;
  uRam2010af6c = FUN_0c360e9c();
  *(undefined4 *)(unaff_r7 + 4) = 0;
  uVar8 = FUN_0c22965c(0x2cd464c4,0,unaff_r7 + 4,1);
  *(undefined4 *)(unaff_r4 + 0x2e8) = uVar8;
  *(undefined4 *)(unaff_r7 + 4) = 0;
  uVar8 = FUN_0c22965c(0x2cd11364,0,unaff_r7 + 4,1);
  *(undefined4 *)(unaff_r4 + 0x90) = uVar8;
  store_demo();
  store_demo();
  store_demo();
  uVar8 = FUN_0c360f10();
  *(undefined4 *)(unaff_r4 + 0x10) = uVar8;
  *(undefined4 *)(unaff_r4 + 0x2e0) = 0;
  uVar8 = FUN_0c360f10();
  *(undefined4 *)(unaff_r4 + 0x14) = uVar8;
  return;
}


