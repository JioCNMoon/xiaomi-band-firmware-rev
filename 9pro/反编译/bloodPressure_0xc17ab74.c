// bloodPressure @ 0xc17ab74  (thumb)

undefined8
bloodPressure(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
             undefined8 *param_6,int param_7)

{
  undefined4 *puVar1;
  int extraout_r1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 uVar4;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int iStack_54;
  undefined8 uStack_50;
  int *apiStack_48 [4];
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar8 = load_sleeptime_data(param_1,apiStack_48);
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  if (iVar5 == 6) {
    return 0x600000000;
  }
  uVar9 = func_0x0c152346(param_3,param_4,0x30);
  uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
  puVar1 = (undefined4 *)uVar9;
  if (puVar1 == (undefined4 *)0x0) {
    func_0x0c14d222(param_1,0x2c6656b3);
LAB_0c17abae:
    uVar10 = func_0x0c4751f4(*(undefined4 *)(param_1 + 0x18));
  }
  else {
    if (param_7 == 0) {
      piVar7 = (int *)puVar1[2];
      uVar6 = puVar1[3];
      uVar9 = CONCAT44(uVar4,piVar7);
      if (0xfffffff4 < uVar6) {
        *piVar7 = *piVar7 + 1;
        uVar9 = CONCAT44(uVar4,piVar7);
      }
LAB_0c17abd0:
      uStack_50 = func_0x0c153024(param_1,(int)((ulonglong)uVar9 >> 0x20),*puVar1,puVar1[1],
                                  (int)uVar9,uVar6,0 < param_5,param_6,&iStack_54);
      func_0x0c14c0d0(param_1,(int)((ulonglong)uStack_50 >> 0x20),(int)uVar9,uVar6);
      iVar3 = uStack_50._4_4_;
      uVar4 = (undefined4)uStack_50;
      if (uStack_50._4_4_ != 6) {
        iVar2 = iStack_54;
        if (iStack_54 == 2) {
          piVar7 = &iStack_54;
          uVar9 = func_0x0c1531ce(param_1);
          uStack_50 = uVar9;
          func_0x0c14c0d0(param_1,(int)((ulonglong)uVar9 >> 0x20),uVar4,iVar3,piVar7);
          iVar2 = extraout_r1;
          if (uStack_50._4_4_ == 6) goto LAB_0c17abae;
        }
        uVar9 = del_vibrator_effect_item
                          (param_1,iVar2,*(undefined4 *)(param_1 + 0x58),
                           *(undefined4 *)(param_1 + 0x5c),1,&uStack_50,0);
        iVar3 = (int)((ulonglong)uVar9 >> 0x20);
        uVar4 = (undefined4)uVar9;
        if (iVar3 != 6) {
          uStack_38._0_4_ = (uint)(iStack_54 != 0);
          uStack_38._4_4_ = 1;
          uStack_38 = func_0x0c150154(param_1,&UNK_0c1f8b25,1,0,1,&uStack_38);
          iVar2 = (int)((ulonglong)uStack_38 >> 0x20);
          if (iVar2 == 6) {
            func_0x0c14c0d0(param_1,6,uVar4,iVar3);
            func_0x0c14c0d0(param_1,extraout_r1_03,(undefined4)uStack_50,uStack_50._4_4_);
            func_0x0c14c0d0(param_1,extraout_r1_04,apiStack_48[0],apiStack_48[1]);
            func_0x0c14c0d0(param_1,extraout_r1_05,apiStack_48[2],apiStack_48[3]);
            uVar4 = extraout_r1_06;
          }
          else {
            func_0x0c14c0d0(param_1,iVar2,(undefined4)uStack_50,uStack_50._4_4_);
            uStack_30 = 0;
            uStack_2c = 3;
            uVar9 = FUN_0c17a958(param_1,extraout_r1_07,uVar4,iVar3,&uStack_38,apiStack_48);
            func_0x0c14c0d0(param_1,(int)((ulonglong)uVar9 >> 0x20),(uint)uStack_38,uStack_38._4_4_)
            ;
            func_0x0c14c0d0(param_1,extraout_r1_08,uVar4,iVar3);
            func_0x0c14c0d0(param_1,extraout_r1_09,apiStack_48[0],apiStack_48[1]);
            func_0x0c14c0d0(param_1,extraout_r1_10,apiStack_48[2],apiStack_48[3]);
            uVar4 = extraout_r1_11;
            if ((int)uVar9 == 0) {
              return uVar8;
            }
          }
          func_0x0c14c0d0(param_1,uVar4,(int)uVar8,iVar5);
          return 0x600000000;
        }
        func_0x0c14c0d0(param_1,6,(undefined4)uStack_50,uStack_50._4_4_);
      }
      goto LAB_0c17abae;
    }
    uVar9 = func_0x0c14ec14(param_1);
    uVar6 = (uint)((ulonglong)uVar9 >> 0x20);
    if (uVar6 == 6) goto LAB_0c17abae;
    if (1 < uVar6 - 2) goto LAB_0c17abd0;
    piVar7 = *(int **)param_6;
    uVar6 = *(uint *)((int)param_6 + 4);
    uVar9 = *param_6;
    if (param_7 == 1) {
      if (0xfffffff4 < uVar6) {
        *piVar7 = *piVar7 + 1;
      }
      uVar10 = func_0x0c1561d4(param_1,uVar6,piVar7,uVar6,1);
      iVar5 = 0;
      goto LAB_0c17acb6;
    }
    uVar10 = *param_6;
    if (0xfffffff4 < uVar6) {
      *piVar7 = *piVar7 + 1;
      uVar10 = uVar9;
    }
  }
  iVar5 = 1;
LAB_0c17acb6:
  uStack_38._4_4_ = (undefined4)((ulonglong)uVar10 >> 0x20);
  uStack_38._0_4_ = (int)uVar10;
  uVar9 = func_0x0c15e46c(param_1,3,apiStack_48[iVar5 * 2],apiStack_48[iVar5 * 2 + 1],0,3,1,
                          &uStack_38);
  uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
  func_0x0c14c0d0(param_1,uVar4,(uint)uStack_38,uStack_38._4_4_);
  func_0x0c14c0d0(param_1,extraout_r1_00,(int)uVar9,uVar4);
  func_0x0c14c0d0(param_1,extraout_r1_01,apiStack_48[0],apiStack_48[1]);
  func_0x0c14c0d0(param_1,extraout_r1_02,apiStack_48[2],apiStack_48[3]);
  return uVar8;
}


