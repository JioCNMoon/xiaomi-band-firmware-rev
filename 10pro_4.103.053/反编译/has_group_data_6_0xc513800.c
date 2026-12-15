// has_group_data_6 @ 0xc513800  (thumb)

undefined4 has_group_data_6(int param_1,int *param_2)

{
  char cVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uStack_40;
  int iStack_38;
  
  uVar6 = *(undefined4 *)(param_1 + 8);
  uVar12 = FUN_0c4d62b8(param_2);
  uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
  iVar7 = param_2[0xf];
  cVar1 = *(char *)(param_1 + 0x28);
  uVar5 = *(undefined4 *)(param_1 + 0x40);
  if (iVar7 != 0) {
    iVar7 = iVar7 + 8;
  }
  if (*(code **)(*param_2 + 0x28) == (code *)&UNK_0c4c7c59) {
    iVar11 = param_2[1];
  }
  else {
    iVar11 = (**(code **)(*param_2 + 0x28))(param_2);
  }
  if (cVar1 == '\0') {
    uVar13 = FUN_0c9c1e5c(0x14);
    piVar10 = (int *)uVar13;
    if (piVar10 != (int *)0x0) {
      FUN_0c5005dc(piVar10 + 1,uVar6,iVar11);
      uVar13 = CONCAT44(extraout_r1_04,piVar10);
      piVar10[4] = iVar7;
      *piVar10 = 0x2cdb9828;
      if (iVar7 != 0) {
        FUN_0c5005fc(piVar10 + 1,iVar7,199);
        uVar13 = FUN_0c4c1004(uVar6,extraout_r1_05,*(undefined4 *)(param_1 + 0x48),
                              *(undefined4 *)(param_1 + 0x4c));
        goto joined_r0x0c513936;
      }
    }
  }
  else {
    uVar13 = FUN_0c9c1e5c(0xc);
    iVar7 = (int)uVar13;
    if (iVar7 != 0) {
      FUN_0c500008(iVar7,uVar6,uVar5);
      uVar13 = CONCAT44(extraout_r1,iVar7);
    }
  }
  piVar10 = (int *)uVar13;
  uVar13 = FUN_0c4c1004(uVar6,(int)((ulonglong)uVar13 >> 0x20),*(undefined4 *)(param_1 + 0x48),
                        *(undefined4 *)(param_1 + 0x4c));
joined_r0x0c513936:
  uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
  if ((int)uVar13 == 0) {
    uVar13 = 0x300000000;
  }
  else {
    uVar8 = *(undefined4 *)(param_1 + 0x48);
    uVar9 = *(undefined4 *)(param_1 + 0x4c);
    uStack_40 = FUN_0c4c1a20(uVar6,uVar5,(int)uVar12,uVar4);
    uVar13 = FUN_0c4c19b0(uVar6,&uStack_40,uVar8,uVar9,0,3,1,&uStack_40);
    uVar14 = FUN_0c4c0edc();
    uVar5 = (undefined4)((ulonglong)uVar14 >> 0x20);
    uVar2 = uStack_40;
    if ((int)uVar14 != 0) {
      FUN_0c4c1d40(uVar6);
      uVar5 = extraout_r1_07;
      uVar2 = uStack_40;
    }
    uStack_40._4_4_ = (int)((ulonglong)uVar2 >> 0x20);
    uStack_40._0_4_ = (int)uVar2;
    FUN_0c4c1044(uVar6,uVar5,(int)uStack_40,uStack_40._4_4_);
    uStack_40 = uVar2;
    uVar5 = extraout_r1_06;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    uVar5 = FUN_0c4d4674(param_2);
    FUN_0c5132e8(&uStack_40,param_1,uVar5,*(undefined4 *)(param_1 + 0x20),uVar13,
                 *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
    iVar3 = uStack_40._4_4_;
    iVar11 = (int)uStack_40;
    uVar5 = extraout_r1_00;
    for (iVar7 = (int)uStack_40; iVar3 != iVar7; iVar7 = iVar7 + 8) {
      FUN_0c4f8888(uVar6,param_2,*(undefined4 *)(iVar7 + 4));
      uVar5 = extraout_r1_01;
    }
    if (iVar11 != 0) {
      FUN_0c9c1eac(iVar11,iStack_38 - iVar11);
      uVar5 = extraout_r1_02;
    }
  }
  FUN_0c4c1044(uVar6,uVar5,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  FUN_0c4c1044(uVar6,extraout_r1_03,(int)uVar12,uVar4);
  if (piVar10 != (int *)0x0) {
    (**(code **)(*piVar10 + 4))(piVar10);
  }
  return 1;
}


