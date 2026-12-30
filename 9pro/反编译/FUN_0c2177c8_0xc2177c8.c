// FUN_0c2177c8 @ 0xc2177c8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2177c8(uint param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r5;
  int unaff_r6;
  int iVar5;
  int unaff_r7;
  int *unaff_r8;
  int iVar6;
  undefined8 uVar7;
  
  if ((int)(uint)(param_1 < 500) <= param_2) {
    iVar6 = *(int *)(unaff_r5 + 0x24);
    if (unaff_r6 == 0) {
      if (iVar6 == 0) {
        return;
      }
    }
    else {
      iVar2 = FUN_0c1d7f7a(_FUN_0c21789c);
      if (iVar2 + -1 <= iVar6) {
        return;
      }
    }
    if (unaff_r6 == 0) {
      iVar2 = -1;
    }
    else {
      iVar2 = 1;
    }
    *(int *)(unaff_r5 + 0x24) = iVar2 + iVar6;
    uVar4 = *(undefined4 *)(unaff_r5 + 8);
    uVar7 = FUN_0c3e1a1c();
    *(undefined8 *)(unaff_r5 + 0x30) = uVar7;
    iVar6 = interconnect_state_clear(uVar4);
    iVar5 = 0xf;
    for (iVar2 = 0; iVar2 < iVar6; iVar2 = iVar2 + 1) {
      uVar1 = FUN_0c1c073c(uVar4,iVar2);
      iVar3 = iVar5;
      if (*(int *)(*unaff_r8 + 0x24) <= iVar2) {
        iVar3 = iVar5 + 0x10;
      }
      FUN_0c43392c(uVar1,0,0x7fffffff,iVar3);
      iVar5 = iVar5 + 0x77;
    }
    iVar6 = FUN_0c216be0();
    FUN_0c1d8710(uVar4,&UNK_0c2978b1);
    iVar2 = FUN_0c1bbd02(uVar4);
    if (iVar2 - iVar6 != 0) {
      FUN_0c1d9218(unaff_r7 + 4);
      *(undefined **)(unaff_r7 + 0x10) = &UNK_0c29778d;
      *(undefined4 *)(unaff_r7 + 4) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x30) = 0x14a;
      iVar5 = FUN_0c1bbd02(uVar4);
      *(int *)(unaff_r7 + 0x24) = -iVar5;
      *(int *)(unaff_r7 + 0x28) = -iVar5;
      *(int *)(unaff_r7 + 0x2c) = (iVar2 - iVar6) - iVar5;
      *(undefined **)(unaff_r7 + 8) = &UNK_0c2978b1;
      *(undefined **)(unaff_r7 + 0x20) = &UNK_0c25831f;
      iVar6 = FUN_0c1c0ad4(uVar4,9,unaff_r7 + 4);
      if (iVar6 == 1) {
        FUN_0c1dbb58(unaff_r7 + 4);
      }
    }
  }
  return;
}


