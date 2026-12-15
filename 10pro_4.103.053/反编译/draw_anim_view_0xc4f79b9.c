// draw_anim_view @ 0xc4f79b9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 draw_anim_view(int param_1,int *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  undefined8 uStack_30;
  
  uVar8 = *(undefined4 *)(param_1 + 8);
  uVar10 = func_0x0c4d62b8(param_2);
  uVar3 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar4 = *(undefined4 *)(param_1 + 0x20);
  iVar6 = param_2[0xf];
  cVar1 = *(char *)(param_1 + 0x24);
  uVar9 = *(undefined4 *)(param_1 + 8);
  if (iVar6 != 0) {
    iVar6 = iVar6 + 8;
  }
  if (*(code **)(*param_2 + 0x28) == _DAT_0c4f7ae0) {
    iVar5 = param_2[1];
  }
  else {
    iVar5 = (**(code **)(*param_2 + 0x28))(param_2);
  }
  if (cVar1 == '\0') {
    uVar11 = func_0x0c9c1e5c(0x14);
    puVar2 = (undefined4 *)uVar11;
    if (puVar2 != (undefined4 *)0x0) {
      func_0x0c5005dc(puVar2 + 1,uVar9,iVar5);
      uVar11 = CONCAT44(extraout_r1_03,puVar2);
      *puVar2 = _DAT_0c4f7ae4;
      puVar2[4] = iVar6;
      if (iVar6 != 0) {
        func_0x0c5005fc(puVar2 + 1,iVar6,199);
        uVar11 = CONCAT44(extraout_r1_04,puVar2);
      }
    }
  }
  else {
    uVar11 = func_0x0c9c1e5c(0xc);
    iVar6 = (int)uVar11;
    if (iVar6 != 0) {
      func_0x0c500008(iVar6,uVar9,uVar4);
      uVar11 = CONCAT44(extraout_r1,iVar6);
    }
  }
  piVar7 = (int *)uVar11;
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  uVar9 = *(undefined4 *)(param_1 + 0x14);
  uStack_30 = func_0x0c4c1a20(uVar8,(int)((ulonglong)uVar11 >> 0x20),(int)uVar10,uVar3);
  uVar14 = 3;
  uVar12 = func_0x0c4c19b0(uVar8,&uStack_30,uVar4,uVar9,0,3,1,&uStack_30);
  uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar13 = func_0x0c4c0edc();
  uVar4 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar11 = uStack_30;
  if ((int)uVar13 != 0) {
    func_0x0c4c1d40(uVar8);
    uVar4 = extraout_r1_05;
    uVar11 = uStack_30;
  }
  uStack_30._4_4_ = (undefined4)((ulonglong)uVar11 >> 0x20);
  uStack_30._0_4_ = (undefined4)uVar11;
  func_0x0c4c1044(uVar8,uVar4,(undefined4)uStack_30,uStack_30._4_4_);
  uStack_30 = uVar11;
  func_0x0c4f77a4(uVar8,extraout_r1_00,(int)uVar12,uVar9,param_2,uVar14,uRam0c4f7ad8);
  func_0x0c4c1044(uVar8,extraout_r1_01,(int)uVar12,uVar9);
  func_0x0c4c1044(uVar8,extraout_r1_02,(int)uVar10,uVar3);
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 4))(piVar7);
  }
  return 1;
}


