// FUN_0c7a87ac @ 0xc7a87ac  (thumb)

undefined4 FUN_0c7a87ac(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_r1;
  int *piVar4;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int extraout_r1_03;
  undefined4 extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (*(int *)(param_2 + 0x3c) != 3) {
    return 1;
  }
  iVar1 = FUN_0c7a0f54(*(undefined4 *)(param_1 + 8));
  if (iVar1 == 0) {
    FUN_0c7a64a4(3,0x2cc88208,0x2cc8a464,0x355,0x2cc8a4f4,0x2cc8a48c,0x2cb343d8,0x2cc8a478);
  }
  uVar8 = FUN_0c1e41fc(iVar1);
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  uVar7 = (undefined4)uVar8;
  if (iVar5 == 6) {
    uVar9 = FUN_0c1bda60(iVar1);
    uVar7 = (undefined4)(uVar9 >> 0x20);
    piVar4 = (int *)uVar9;
    iVar5 = FUN_0c1bdb14(iVar1,uVar7,piVar4,uVar7);
    iVar2 = FUN_0c1d460c(iVar1,0,piVar4,uVar7,0);
    if (iVar2 == 0) {
      FUN_0c7a64a4(3,0x2cc8a560,0x2cc8a534,0xe5);
      iVar2 = extraout_r1_08;
    }
    else {
      FUN_0c7a64a4(3,0x2cc8a548,0x2cc8a534,0xe2,iVar2);
      FUN_0c1b8848(iVar1,iVar2);
      iVar2 = extraout_r1_03;
    }
    if (iVar5 != 0) {
      uVar10 = FUN_0c1d7028(iVar1,0x2cc0a9f0,piVar4,uVar7,0x2cc0a9f0);
      iVar5 = (int)(uVar10 >> 0x20);
      piVar3 = (int *)uVar10;
      iVar2 = iVar5;
      if (iVar5 != 3) {
        iVar2 = FUN_0c1d460c(iVar1,0,piVar3,iVar5,0);
        if (iVar2 == 0) {
          FUN_0c7a64a4(3,0x2cc8a560,0x2cc8a534,0xe5);
          iVar2 = extraout_r1_09;
        }
        else {
          FUN_0c7a64a4(3,0x2cc8a548,0x2cc8a534,0xe2,iVar2);
          FUN_0c1b8848(iVar1,iVar2);
          iVar2 = extraout_r1_05;
        }
        if (0xfffffff4ffffffff < uVar10) {
          FUN_0c2147f8(iVar1,iVar2,piVar3,iVar5);
          iVar6 = *piVar3;
          *piVar3 = iVar6 + -1;
          iVar2 = extraout_r1_06;
          if (iVar6 + -1 < 1) {
            FUN_0c1bad94(iVar1,extraout_r1_06,piVar3,iVar5);
            iVar2 = extraout_r1_07;
          }
        }
      }
    }
    if (0xfffffff4ffffffff < uVar9) {
      FUN_0c2147f8(iVar1,iVar2,piVar4,uVar7);
      iVar5 = *piVar4;
      *piVar4 = iVar5 + -1;
      if (iVar5 + -1 < 1) {
        FUN_0c1bad94(iVar1,extraout_r1_04,piVar4,uVar7);
      }
    }
    return 0;
  }
  FUN_0c7a8530(iVar1,param_2,uVar7,iVar5);
  uVar9 = FUN_0c1d7028(iVar1,extraout_r1,uVar7,iVar5,0x2cbab2d4);
  iVar2 = (int)(uVar9 >> 0x20);
  piVar4 = (int *)uVar9;
  if (iVar2 == 3) {
    uVar14 = 0;
    uVar13 = FUN_0c1e83c4(iVar1,&UNK_0c86d171,0x2cbab2d4,2,1,0);
    FUN_0c1d6f14(iVar1,(int)((ulonglong)uVar13 >> 0x20),uVar7,iVar5,0x2cbab2d4,uVar14,uVar13,4);
    uVar10 = FUN_0c1d7028(iVar1,extraout_r1_00,uVar7,iVar5,0x2cbab2ec);
    if ((int)(uVar10 >> 0x20) == 3) {
      uVar14 = 1;
      uVar13 = FUN_0c1e83c4(iVar1,&UNK_0c86d171,0x2cbab2ec,2,1,1);
      FUN_0c1d6f14(iVar1,(int)((ulonglong)uVar13 >> 0x20),uVar7,iVar5,0x2cbab2ec,uVar14,uVar13,4);
      goto LAB_0c7a8830;
    }
  }
  else {
    uVar10 = FUN_0c1d7028(iVar1,iVar2,uVar7,iVar5,0x2cbab2ec);
    if ((int)(uVar10 >> 0x20) == 3) {
      uVar14 = 1;
      uVar13 = FUN_0c1e83c4(iVar1,&UNK_0c86d171,0x2cbab2ec,2,1,1);
      FUN_0c1d6f14(iVar1,(int)((ulonglong)uVar13 >> 0x20),uVar7,iVar5,0x2cbab2ec,uVar14,uVar13,4);
      if (0xfffffff4ffffffff < uVar9) {
        FUN_0c2147f8(iVar1,extraout_r1_01,piVar4,iVar2);
        iVar5 = *piVar4;
        *piVar4 = iVar5 + -1;
        if (iVar5 + -1 < 1) {
          FUN_0c1bad94(iVar1,extraout_r1_02,piVar4,iVar2);
        }
      }
      goto LAB_0c7a8830;
    }
    if (0xfffffff4ffffffff < uVar9) {
      FUN_0c2147f8(iVar1,(int)uVar10,piVar4,iVar2);
      iVar5 = *piVar4;
      *piVar4 = iVar5 + -1;
      if (iVar5 + -1 < 1) {
        FUN_0c1bad94(iVar1,(int)uVar10,piVar4,iVar2);
      }
    }
  }
  uVar7 = (undefined4)(uVar10 >> 0x20);
  piVar4 = (int *)uVar10;
  if (0xfffffff4ffffffff < uVar10) {
    FUN_0c2147f8(iVar1,piVar4,piVar4,uVar7);
    iVar5 = *piVar4;
    *piVar4 = iVar5 + -1;
    if (iVar5 + -1 < 1) {
      FUN_0c1bad94(iVar1,piVar4,piVar4,uVar7);
    }
  }
LAB_0c7a8830:
  iVar5 = *(int *)(*(int *)(param_2 + 8) + 0x10);
  if ((iVar5 != 0) && (*(int *)(iVar5 + 4) != 0)) {
    uVar7 = *(undefined4 *)(*(int *)(param_2 + 8) + 4);
    FUN_0c14b60c(&uStack_30);
    lVar11 = FUN_0c67e758(uStack_30,uStack_2c,1000000,0);
    FUN_0c14b60c(&uStack_30);
    lVar12 = FUN_0c67e758(uStack_30,uStack_2c,1000000,0);
    lVar12 = lVar12 - lVar11;
    if ((int)(uint)((uint)lVar12 < 0xb) <= (int)((ulonglong)lVar12 >> 0x20)) {
      FUN_0c7a64a4(3,0x2cc891f4,0x2cc891dc,0x5e,uVar7,0x2cc8fac8,lVar12);
    }
    (**(code **)(*(int *)(*(int *)(param_2 + 8) + 0x10) + 4))(iVar1,param_2);
  }
  *(undefined8 *)(param_2 + 0x38) = uVar8;
  return 1;
}


