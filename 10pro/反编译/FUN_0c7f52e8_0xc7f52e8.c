// FUN_0c7f52e8 @ 0xc7f52e8  (thumb)

longlong FUN_0c7f52e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     int param_5,undefined4 *param_6)

{
  ulonglong uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  code *pcVar10;
  undefined8 uVar11;
  char cStack_49;
  int iStack_48;
  undefined1 *puStack_44;
  undefined8 uStack_40;
  char *pcStack_38;
  int *piStack_34;
  int *piStack_30;
  
  FUN_0c85475c(1,0x2cc99640,0x2cc9962c,0x17b);
  if ((param_5 < 1) || (iVar2 = FUN_0c7d63a0(*param_6,param_6[1]), iVar2 == 0)) {
    FUN_0c85475c(3,0x2cc99664,0x2cc9962c,0x17d,param_5);
    uVar8 = 6;
LAB_0c7f532a:
    return (ulonglong)uVar8 << 0x20;
  }
  uVar11 = FUN_0c689664(0x20);
  iVar2 = (int)uVar11;
  uVar11 = common_settings_ecb(param_1,(int)((ulonglong)uVar11 >> 0x20),*param_6,param_6[1]);
  uVar9 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar3 = (undefined4)uVar11;
  FUN_0c7e0f74(param_1,uVar9,uVar3,uVar9,iVar2);
  uVar11 = execute_scene(param_1,extraout_r1,param_3,param_4,uRam2013ceb4);
  iStack_48 = *(int *)((int)uVar11 + 0x28);
  if (iStack_48 == 0) {
    FUN_0c7d63f8(param_1,(int)((ulonglong)uVar11 >> 0x20),uVar3,uVar9);
    FUN_0c7e12f0(iVar2);
    if (iVar2 != 0) {
      FUN_0c688864(iVar2,0x20);
    }
    uVar8 = 1;
    goto LAB_0c7f532a;
  }
  puVar4 = (undefined1 *)FUN_0c689664(8);
  if (puVar4 != (undefined1 *)0x0) {
    *(undefined4 *)(puVar4 + 4) = 0;
  }
  *puVar4 = 8;
  puStack_44 = puVar4;
  uVar5 = FUN_0c689664();
  *(undefined4 *)(puVar4 + 4) = uVar5;
  cStack_49 = '\x04';
  piVar6 = (int *)FUN_0c851a40(param_1);
  uStack_40._0_4_ = 0x2cda6f7c;
  uStack_40._4_4_ = &puStack_44;
  pcStack_38 = &cStack_49;
  piStack_34 = &iStack_48;
  piStack_30 = (int *)&uStack_40;
  if (*(code **)(*piVar6 + 0x58) == (code *)&UNK_0c8b3f1d) {
    pcVar10 = (code *)&UNK_0c8b4941;
  }
  else {
    (**(code **)(*piVar6 + 0x58))(piVar6,&uStack_40);
    if (piStack_30 != (int *)&uStack_40) {
      if (piStack_30 != (int *)0x0) {
        (**(code **)(*piStack_30 + 0x14))();
      }
      goto LAB_0c7f53be;
    }
    pcVar10 = *(code **)((int)uStack_40 + 0x10);
  }
  (*pcVar10)(&uStack_40);
LAB_0c7f53be:
  uStack_40._0_4_ = 0;
  uStack_40._4_4_ = (undefined1 **)0x3;
  if (cStack_49 == '\0') {
    uStack_40 = unsubscribe_hr_data(param_1);
    uVar1 = (ulonglong)uStack_40 >> 0x20;
    uVar5 = (undefined4)uStack_40;
    FUN_0c7d6b50(param_1,**(undefined4 **)(puStack_44 + 4));
    adjust_temp_by_spec(param_1,0x2cb34fd4,uVar5,(int)uVar1,0x2cb34fd4);
    uVar5 = uStack_40._4_4_;
    iVar7 = (int)uStack_40;
    FUN_0c7d6b50(param_1,*(undefined4 *)(*(int *)(puStack_44 + 4) + 4));
    adjust_temp_by_spec(param_1,0x2cb397b4,iVar7,uVar5,0x2cb397b4);
    FUN_0c7e10a8(iVar2,1,&uStack_40);
    iVar7 = *(int *)(puStack_44 + 4);
  }
  else {
    FUN_0c7e11dc(iVar2,0xc9,0x2cc9969c);
    FUN_0c85475c(3,0x2cc996b0,0x2cc9962c,0x1a0);
    iVar7 = *(int *)(puStack_44 + 4);
  }
  if ((iVar7 == 0) || (FUN_0c688864(iVar7,8), puStack_44 != (undefined1 *)0x0)) {
    FUN_0c688864(puStack_44,8);
  }
  FUN_0c7e1280(iVar2);
  FUN_0c7d63f8(param_1,extraout_r1_00,(int)uStack_40,uStack_40._4_4_);
  FUN_0c7d63f8(param_1,extraout_r1_01,uVar3,uVar9);
  FUN_0c7e12f0(iVar2);
  if (iVar2 != 0) {
    FUN_0c688864(iVar2,0x20);
  }
  return 0x100000001;
}


