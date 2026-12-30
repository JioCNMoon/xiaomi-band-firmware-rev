// FUN_0c7d7a30 @ 0xc7d7a30  (thumb)

undefined8
FUN_0c7d7a30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar5;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = FUN_0c1bda88();
  if (iVar1 == 0) {
    FUN_0c85475c(3,0x2cc95eb0,0x2cc95e98,0x656);
    uVar7 = FUN_0c1bda60(param_1);
    uVar6 = (undefined4)(uVar7 >> 0x20);
    piVar3 = (int *)uVar7;
    FUN_0c7d7008(param_1,uVar6,piVar3,uVar6);
    if (0xfffffff4ffffffff < uVar7) {
      FUN_0c2147f8(param_1,extraout_r1_03,piVar3,uVar6);
      iVar1 = *piVar3;
      *piVar3 = iVar1 + -1;
      if (iVar1 + -1 < 1) {
        FUN_0c1bad94(param_1,extraout_r1_04,piVar3,uVar6);
      }
    }
    uVar9 = 0x300000000;
  }
  else {
    uVar7 = FUN_0c1d7028(param_1,0x2cb924d0,param_3,param_4,0x2cb924d0);
    iVar1 = (int)(uVar7 >> 0x20);
    if (iVar1 == 6) {
      uVar7 = 0x300000000;
    }
    uVar6 = (undefined4)(uVar7 >> 0x20);
    piVar3 = (int *)uVar7;
    iVar1 = FUN_0c1bda88(param_1,iVar1,piVar3,uVar6);
    if (iVar1 == 0) {
      FUN_0c85475c(3,0x2cc95f08,0x2cc95e98,0x65e);
      uVar8 = FUN_0c1bda60(param_1);
      uVar4 = (undefined4)(uVar8 >> 0x20);
      piVar2 = (int *)uVar8;
      FUN_0c7d7008(param_1,uVar4,piVar2,uVar4);
      uVar5 = extraout_r1;
      if (0xfffffff4ffffffff < uVar8) {
        FUN_0c2147f8(param_1,extraout_r1,piVar2,uVar4);
        iVar1 = *piVar2;
        *piVar2 = iVar1 + -1;
        uVar5 = extraout_r1_00;
        if (iVar1 + -1 < 1) {
          FUN_0c1bad94(param_1,extraout_r1_00,piVar2,uVar4);
          uVar5 = extraout_r1_05;
        }
      }
      uVar9 = 0x300000000;
    }
    else {
      uStack_28 = param_5;
      uStack_24 = param_6;
      uVar9 = FUN_0c1ffcc0(param_1,1,piVar3,uVar6,param_3,param_4,1,&uStack_28);
      uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
      uVar10 = FUN_0c1bda88(param_1,uVar5,(int)uVar9,uVar5);
      uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
      if ((int)uVar10 == 0) {
        FUN_0c85475c(3,0x2cc95f5c,0x2cc95e98,0x666);
        uVar5 = extraout_r1_01;
      }
    }
    if (0xfffffff4ffffffff < uVar7) {
      FUN_0c2147f8(param_1,uVar5,piVar3,uVar6);
      iVar1 = *piVar3;
      *piVar3 = iVar1 + -1;
      if (iVar1 + -1 < 1) {
        FUN_0c1bad94(param_1,extraout_r1_02,piVar3,uVar6);
      }
    }
  }
  return uVar9;
}


