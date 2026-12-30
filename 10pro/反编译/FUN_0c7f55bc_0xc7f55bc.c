// FUN_0c7f55bc @ 0xc7f55bc  (thumb)

undefined8
FUN_0c7f55bc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined4 *param_6)

{
  ulonglong uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  code *pcVar9;
  undefined8 uVar10;
  char cStack_49;
  int iStack_48;
  undefined1 *puStack_44;
  undefined8 uStack_40;
  char *pcStack_38;
  int *piStack_34;
  int *piStack_30;
  
  FUN_0c85475c(1,0x2cc996f8,0x2cc996dc,0x10d);
  if ((param_5 < 1) || (iVar2 = FUN_0c7d63a0(*param_6,param_6[1]), iVar2 == 0)) {
    FUN_0c85475c(3,0x2cc99728,0x2cc996dc,0x10f);
  }
  else {
    uVar10 = FUN_0c689664(0x20);
    iVar2 = (int)uVar10;
    uVar10 = common_settings_ecb(param_1,(int)((ulonglong)uVar10 >> 0x20),*param_6,param_6[1]);
    uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
    uVar3 = (undefined4)uVar10;
    FUN_0c7e0f74(param_1,uVar8,uVar3,uVar8,iVar2);
    uVar10 = execute_scene(param_1,extraout_r1,param_3,param_4,uRam2013ceb4);
    iStack_48 = *(int *)((int)uVar10 + 0x28);
    if (iStack_48 != 0) {
      puVar4 = (undefined1 *)FUN_0c689664(8);
      if (puVar4 != (undefined1 *)0x0) {
        *(undefined4 *)(puVar4 + 4) = 0;
      }
      *puVar4 = 1;
      puStack_44 = puVar4;
      uVar5 = FUN_0c689664(0x18);
      *(undefined4 *)(puVar4 + 4) = uVar5;
      cStack_49 = '\x04';
      piVar6 = (int *)FUN_0c851a40(param_1);
      uStack_40._0_4_ = 0x2cda6f58;
      uStack_40._4_4_ = &puStack_44;
      pcStack_38 = &cStack_49;
      piStack_34 = &iStack_48;
      piStack_30 = (int *)&uStack_40;
      if (*(code **)(*piVar6 + 0x58) == (code *)&UNK_0c8b3f1d) {
        pcVar9 = (code *)&UNK_0c8b49cd;
LAB_0c7f568e:
        (*pcVar9)(&uStack_40);
      }
      else {
        (**(code **)(*piVar6 + 0x58))(piVar6,&uStack_40);
        if (piStack_30 == (int *)&uStack_40) {
          pcVar9 = *(code **)((int)uStack_40 + 0x10);
          goto LAB_0c7f568e;
        }
        if (piStack_30 != (int *)0x0) {
          (**(code **)(*piStack_30 + 0x14))();
        }
      }
      uStack_40._0_4_ = 0;
      uStack_40._4_4_ = (undefined1 **)0x3;
      if (cStack_49 == '\0') {
        uStack_40 = unsubscribe_hr_data(param_1);
        uVar1 = (ulonglong)uStack_40 >> 0x20;
        uVar5 = (undefined4)uStack_40;
        FUN_0c7d6b50(param_1,*(undefined4 *)(*(int *)(puStack_44 + 4) + 8));
        adjust_temp_by_spec(param_1,0x2cca5970,uVar5,(int)uVar1,0x2cca5970);
        uVar5 = uStack_40._4_4_;
        iVar7 = (int)uStack_40;
        FUN_0c7d6b50(param_1,*(undefined4 *)(*(int *)(puStack_44 + 4) + 0xc));
        adjust_temp_by_spec(param_1,0x2cca598c,iVar7,uVar5,0x2cca598c);
        uVar5 = uStack_40._4_4_;
        iVar7 = (int)uStack_40;
        FUN_0c7d6b50(param_1,**(undefined4 **)(puStack_44 + 4));
        adjust_temp_by_spec(param_1,0x2cca599c,iVar7,uVar5,0x2cca599c);
        uVar5 = uStack_40._4_4_;
        iVar7 = (int)uStack_40;
        FUN_0c7d6b50(param_1,*(undefined4 *)(*(int *)(puStack_44 + 4) + 4));
        adjust_temp_by_spec(param_1,0x2cca597c,iVar7,uVar5,0x2cca597c);
        uVar5 = uStack_40._4_4_;
        iVar7 = (int)uStack_40;
        FUN_0c7d6b50(param_1,*(undefined4 *)(*(int *)(puStack_44 + 4) + 0x10));
        adjust_temp_by_spec(param_1,0x2cb34fd4,iVar7,uVar5,0x2cb34fd4);
        uVar5 = uStack_40._4_4_;
        iVar7 = (int)uStack_40;
        FUN_0c7d6b50(param_1,*(undefined4 *)(*(int *)(puStack_44 + 4) + 0x14));
        adjust_temp_by_spec(param_1,0x2cb397b4,iVar7,uVar5,0x2cb397b4);
        FUN_0c7e10a8(iVar2,1,&uStack_40);
        iVar7 = *(int *)(puStack_44 + 4);
        if (iVar7 != 0) goto LAB_0c7f56c2;
LAB_0c7f5816:
        FUN_0c688864(puStack_44,8);
      }
      else {
        FUN_0c7e11dc(iVar2,0xc9,0x2cc9976c);
        FUN_0c85475c(3,0x2cc996b0,0x2cc996dc,0x13a);
        iVar7 = *(int *)(puStack_44 + 4);
        if (iVar7 == 0) goto LAB_0c7f5816;
LAB_0c7f56c2:
        FUN_0c688864(iVar7,0x18);
        if (puStack_44 != (undefined1 *)0x0) goto LAB_0c7f5816;
      }
      FUN_0c7e1280(iVar2);
      FUN_0c7d63f8(param_1,extraout_r1_00,(int)uStack_40,uStack_40._4_4_);
      FUN_0c7d63f8(param_1,extraout_r1_01,uVar3,uVar8);
      FUN_0c7e12f0(iVar2);
      if (iVar2 != 0) {
        FUN_0c688864(iVar2,0x20);
      }
      uVar3 = 1;
      goto LAB_0c7f55fc;
    }
    FUN_0c7d63f8(param_1,(int)((ulonglong)uVar10 >> 0x20),uVar3,uVar8);
    FUN_0c7e12f0(iVar2);
    if (iVar2 != 0) {
      FUN_0c688864(iVar2,0x20);
    }
  }
  uVar3 = 0;
LAB_0c7f55fc:
  return CONCAT44(1,uVar3);
}


