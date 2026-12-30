// FUN_0c16942e @ 0xc16942e  (thumb)

undefined8
FUN_0c16942e(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 *param_6,int param_7)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar2;
  undefined4 extraout_r1_02;
  int extraout_r1_03;
  undefined4 extraout_r1_04;
  int extraout_r1_05;
  undefined4 extraout_r1_06;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int aiStack_34 [2];
  
  if (param_4 == 3) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x18) + 0x8c);
    param_3 = *(undefined4 *)(iVar3 + 8);
    param_4 = *(int *)(iVar3 + 0xc);
  }
  uVar13 = 0;
  uVar8 = FUN_0c14ec14(param_1,param_2,param_3,param_4,0x3d);
  iVar3 = (int)((ulonglong)uVar8 >> 0x20);
  if (iVar3 == 6) {
    return uVar8;
  }
  if (iVar3 + 1 == 0) {
    uVar1 = 0;
  }
  else {
    FUN_0c14c0d0(param_1,iVar3 + 1,(int)uVar8,iVar3);
    uVar8 = go_to_tips_confirm_ecb(param_1);
    uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar3 = (int)uVar8;
    if (iVar3 == 0) {
      return 0x600000000;
    }
    if (param_7 < 0) {
      piVar5 = *(int **)(*(int *)(iVar3 + 0x30) + 0x18);
      uVar6 = *(uint *)(*(int *)(iVar3 + 0x30) + 0x1c);
    }
    else {
      uVar6 = *(uint *)(iVar3 + (param_7 + 0xc) * 8 + 4);
      piVar5 = *(int **)(iVar3 + (param_7 + 0xc) * 8);
    }
    uVar8 = CONCAT44(uVar6,piVar5);
    if (0xfffffff4 < uVar6) {
      *piVar5 = *piVar5 + 1;
      uVar8 = CONCAT44(uVar6,piVar5);
    }
  }
  uVar9 = FUN_0c14dcec(param_1,uVar1,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20),3);
  iVar3 = (int)((ulonglong)uVar9 >> 0x20);
  uVar1 = (undefined4)uVar9;
  FUN_0c14c0d0(param_1,iVar3,(int)uVar8);
  if (iVar3 == 6) {
    return uVar9;
  }
  if (param_7 == 7) {
    iVar4 = param_6[3];
  }
  else {
    iVar4 = param_6[1];
  }
  uVar14 = extraout_r1;
  if (iVar4 != 3) {
    FUN_0c156764(param_1);
    iVar4 = extraout_r1_00;
    if (extraout_r1_00 == 6) goto LAB_0c1695fa;
    uVar13 = 3;
    param_4 = extraout_r1_00;
    FUN_0c156150(param_1,extraout_r1_00,uVar1,iVar3,0x35);
    uVar14 = extraout_r1_01;
  }
  if (param_7 == 7) {
    uVar6 = 0;
    uVar8 = FUN_0c152eb4(param_1,uVar14,*param_6,param_6[1],0);
    iVar4 = (int)((ulonglong)uVar8 >> 0x20);
    uVar13 = (undefined4)uVar8;
    if (iVar4 == 6) {
      param_4 = 3;
      uVar8 = 0x300000000;
      uVar10 = 0x600000000;
    }
    else {
      uVar14 = 0;
      iVar12 = iVar4;
      uVar8 = FUN_0c14ec14(param_1,iVar4,uVar13,iVar4,0x6c);
      if ((int)((ulonglong)uVar8 >> 0x20) == 6) {
        param_4 = 3;
        uVar10 = 0x600000000;
      }
      else {
        uVar10 = FUN_0c14dd98(param_1);
        param_4 = (int)((ulonglong)uVar10 >> 0x20);
        if (param_4 != 6) {
          iStack_44 = 0;
          iVar2 = param_4;
          while( true ) {
            uVar11 = FUN_0c441f5c(param_1,iVar2,uVar13,iVar4,uVar8,aiStack_34,iVar12,uVar14);
            iVar2 = (int)((ulonglong)uVar11 >> 0x20);
            if (iVar2 == 6) break;
            if (aiStack_34[0] != 0) goto LAB_0c1695de;
            iVar12 = iVar2;
            uVar11 = FUN_0c441bc0(param_1,iVar2,(int)uVar10,param_4,uVar6,iStack_44,(int)uVar11);
            iVar2 = (int)((ulonglong)uVar11 >> 0x20);
            if ((int)uVar11 < 0) break;
            bVar7 = 0xfffffffe < uVar6;
            uVar6 = uVar6 + 1;
            iStack_44 = iStack_44 + (uint)bVar7;
          }
          FUN_0c1530bc(param_1,iVar2,uVar13,iVar4,1);
          uVar10 = CONCAT44(extraout_r1_02,(int)uVar10);
        }
      }
    }
    FUN_0c14c0d0(param_1,(int)((ulonglong)uVar10 >> 0x20),(int)uVar10,param_4);
    param_4 = 6;
    iVar2 = extraout_r1_03;
LAB_0c1695de:
    uStack_3c = (undefined4)((ulonglong)uVar8 >> 0x20);
    uStack_40 = (undefined4)uVar8;
    FUN_0c14c0d0(param_1,iVar2,uStack_40,uStack_3c);
    FUN_0c14c0d0(param_1,extraout_r1_04,uVar13,iVar4);
    iVar4 = extraout_r1_05;
    if (param_4 == 6) {
LAB_0c1695fa:
      FUN_0c14c0d0(param_1,iVar4,uVar1,iVar3);
      return 0x600000000;
    }
    uVar13 = 3;
    FUN_0c156150(param_1,extraout_r1_05,uVar1,iVar3,0x36);
    uVar14 = extraout_r1_06;
  }
  FUN_0c1504b0(param_1,uVar14,uVar1,iVar3,0,0,1,param_4,uVar13);
  return uVar9;
}


