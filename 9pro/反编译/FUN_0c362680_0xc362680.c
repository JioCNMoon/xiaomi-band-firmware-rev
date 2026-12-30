// FUN_0c362680 @ 0xc362680  (thumb)

void FUN_0c362680(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar7;
  undefined4 extraout_r1_01;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uStack_38;
  
  if ((param_1 == (int *)0x0) || (param_2 == (int *)0x0)) {
    uVar9 = 0xde;
    uVar1 = 3;
    uVar5 = 0x2c70c73a;
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x3c))();
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_0c35ef94(iVar2,*(undefined4 *)(iVar2 + 4));
      if (piVar3 == (int *)0x0) {
        return;
      }
      iVar4 = (**(code **)(*piVar3 + 0x24))();
      uVar9 = *(undefined4 *)(iVar4 + 0x14);
      uVar11 = FUN_0c14dd80(uVar9);
      uVar1 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar12 = FUN_0c14dd80(uVar9);
      uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
      FUN_0c469a76(uVar9,uVar5,(int)uVar11,uVar1,0x2c66164f,*(undefined4 *)param_2[2]);
      uStack_38._0_4_ = *param_2;
      uStack_38._4_4_ = param_2[1];
      uVar13 = FUN_0c35ba78(iVar2 + 0x18,&uStack_38);
      iVar4 = (int)uVar13;
      if (iVar4 == iVar2 + 0x1c) {
        uVar8 = 0;
        uVar10 = 6;
      }
      else {
        uVar8 = *(undefined4 *)(iVar4 + 0x18);
        uVar10 = *(undefined4 *)(iVar4 + 0x1c);
      }
      uVar13 = FUN_0c35c476(uVar9,(int)((ulonglong)uVar13 >> 0x20),uVar8,uVar10);
      uVar7 = (undefined4)((ulonglong)uVar13 >> 0x20);
      if ((int)uVar13 != 0) {
        uStack_38 = uVar11;
        uVar13 = sport_set_algo_stop_args(uVar9,uVar7,uVar8,uVar10,uVar12,1,&uStack_38);
        iVar6 = (int)((ulonglong)uVar13 >> 0x20);
        iVar4 = iVar6;
        if (iVar6 == 6) {
          FUN_0c35f0d4(uVar9,6,(int)uVar13,6);
          iVar4 = extraout_r1;
        }
        FUN_0c35baf8(uVar9,iVar4,(int)uVar13,iVar6);
        uVar7 = extraout_r1_00;
      }
      FUN_0c35baf8(uVar9,uVar7,(int)uVar12,uVar5);
      FUN_0c35baf8(uVar9,extraout_r1_01,(int)uVar11,uVar1);
      if (param_2[1] != 0x80 || *param_2 != 0) {
        return;
      }
      if (*(int *)(iVar2 + 0x10) == 0) {
        return;
      }
      FUN_0c36259a(iVar2);
      return;
    }
    uVar9 = 0xe6;
    uVar1 = 1;
    uVar5 = 0x2c70d8af;
  }
  FUN_0c35e5e0(uVar1,uVar5,0x2c70d89c,uVar9);
  return;
}


