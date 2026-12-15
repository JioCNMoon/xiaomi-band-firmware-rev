// has_group_data @ 0xc513801  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 has_group_data(int param_1,int *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  undefined8 uVar3;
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
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uStack_40;
  int iStack_38;
  
  uVar6 = *(undefined4 *)(param_1 + 8);
  uVar13 = func_0x0c4d62b8(param_2);
  uVar4 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iVar8 = param_2[0xf];
  cVar2 = *(char *)(param_1 + 0x28);
  uVar5 = *(undefined4 *)(param_1 + 0x40);
  if (iVar8 != 0) {
    iVar8 = iVar8 + 8;
  }
  if (*(code **)(*param_2 + 0x28) == _DAT_0c5139a0) {
    iVar12 = param_2[1];
  }
  else {
    iVar12 = (**(code **)(*param_2 + 0x28))(param_2);
  }
  if (cVar2 == '\0') {
    uVar14 = func_0x0c9c1e5c(0x14);
    piVar11 = (int *)uVar14;
    if (piVar11 != (int *)0x0) {
      func_0x0c5005dc(piVar11 + 1,uVar6,iVar12);
      iVar12 = _DAT_0c5139a4;
      uVar14 = CONCAT44(extraout_r1_04,piVar11);
      piVar11[4] = iVar8;
      *piVar11 = iVar12;
      if (iVar8 != 0) {
        func_0x0c5005fc(piVar11 + 1,iVar8,199);
        uVar14 = func_0x0c4c1004(uVar6,extraout_r1_05,*(undefined4 *)(param_1 + 0x48),
                                 *(undefined4 *)(param_1 + 0x4c));
        goto joined_r0x0c513936;
      }
    }
  }
  else {
    uVar14 = func_0x0c9c1e5c(0xc);
    iVar8 = (int)uVar14;
    if (iVar8 != 0) {
      func_0x0c500008(iVar8,uVar6,uVar5);
      uVar14 = CONCAT44(extraout_r1,iVar8);
    }
  }
  piVar11 = (int *)uVar14;
  uVar14 = func_0x0c4c1004(uVar6,(int)((ulonglong)uVar14 >> 0x20),*(undefined4 *)(param_1 + 0x48),
                           *(undefined4 *)(param_1 + 0x4c));
joined_r0x0c513936:
  uVar5 = (undefined4)((ulonglong)uVar14 >> 0x20);
  if ((int)uVar14 == 0) {
    uVar14 = 0x300000000;
  }
  else {
    uVar9 = *(undefined4 *)(param_1 + 0x48);
    uVar10 = *(undefined4 *)(param_1 + 0x4c);
    uStack_40 = func_0x0c4c1a20(uVar6,uVar5,(int)uVar13,uVar4);
    uVar14 = func_0x0c4c19b0(uVar6,&uStack_40,uVar9,uVar10,0,3,1,&uStack_40);
    uVar15 = func_0x0c4c0edc();
    uVar5 = (undefined4)((ulonglong)uVar15 >> 0x20);
    uVar3 = uStack_40;
    if ((int)uVar15 != 0) {
      func_0x0c4c1d40(uVar6);
      uVar5 = extraout_r1_07;
      uVar3 = uStack_40;
    }
    uStack_40._4_4_ = (int)((ulonglong)uVar3 >> 0x20);
    uStack_40._0_4_ = (int)uVar3;
    func_0x0c4c1044(uVar6,uVar5,(int)uStack_40,uStack_40._4_4_);
    uStack_40 = uVar3;
    uVar5 = extraout_r1_06;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    uVar5 = func_0x0c4d4674(param_2);
    func_0x0c5132e8(&uStack_40,param_1,uVar5,*(undefined4 *)(param_1 + 0x20),uVar14,
                    *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
    iVar12 = uStack_40._4_4_;
    iVar8 = (int)uStack_40;
    uVar5 = extraout_r1_00;
    if (uStack_40._4_4_ != (int)uStack_40) {
      iVar7 = (int)uStack_40;
      do {
        puVar1 = (undefined4 *)(iVar7 + 4);
        iVar7 = iVar7 + 8;
        func_0x0c4f8888(uVar6,param_2,*puVar1);
        uVar5 = extraout_r1_01;
      } while (iVar7 != iVar12);
    }
    if (iVar8 != 0) {
      func_0x0c9c1eac(iVar8,iStack_38 - iVar8);
      uVar5 = extraout_r1_02;
    }
  }
  func_0x0c4c1044(uVar6,uVar5,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  func_0x0c4c1044(uVar6,extraout_r1_03,(int)uVar13,uVar4);
  if (piVar11 != (int *)0x0) {
    (**(code **)(*piVar11 + 4))(piVar11);
  }
  return 1;
}


