// FUN_0c4d14a4 @ 0xc4d14a4  (thumb)

undefined8 FUN_0c4d14a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uStack_28;
  
  FUN_0ca4ef40(6,0,0x2cc20970,0x2cc2095c,param_2);
  uVar7 = FUN_0c4c1a10(param_1,uRam20103f00,param_3,param_4,uRam20103f00);
  if ((*(int *)uVar7 != 0) && (iVar6 = *(int *)(*(int *)uVar7 + 4), iVar6 != 0)) {
    uVar5 = *(undefined4 *)(iVar6 + 0x88);
    uVar4 = *(undefined4 *)(iVar6 + 0x8c);
    uVar8 = *(undefined8 *)(iVar6 + 0x88);
    FUN_0c4c1a20(param_1,(int)((ulonglong)uVar7 >> 0x20),uVar5,uVar4);
    iVar1 = FUN_0c4c1004(param_1,extraout_r1,uVar5,uVar4);
    if (iVar1 != 0) {
      FUN_0c4d4674(iVar6);
      iVar1 = FUN_0c4ca50c();
      if (iVar1 != 0) {
        FUN_0c4d4674(iVar6);
        piVar2 = (int *)FUN_0c4ca50c();
        uVar7 = (**(code **)(*piVar2 + 0x18))();
        uStack_28 = FUN_0c4c17a8(param_1,0);
        uVar8 = FUN_0c4c19b0(param_1,1,uVar5,uVar4,uVar7,1,&uStack_28);
        uVar9 = FUN_0c4c0edc();
        uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
        uVar7 = uStack_28;
        if ((int)uVar9 != 0) {
          FUN_0c4c1d40(param_1);
          uVar3 = extraout_r1_01;
          uVar7 = uStack_28;
        }
        uStack_28._4_4_ = (undefined4)((ulonglong)uVar7 >> 0x20);
        uStack_28._0_4_ = (undefined4)uVar7;
        FUN_0c4c1044(param_1,uVar3,(undefined4)uStack_28,uStack_28._4_4_);
        uStack_28 = uVar7;
        FUN_0c4c1044(param_1,extraout_r1_00,uVar5,uVar4);
      }
      iVar6 = FUN_0c4c0edc((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
      if (iVar6 != 0) {
        FUN_0ca4ef40(3,0,0x2cc20994,0x2cc2095c,0x42d);
        FUN_0c4c1d40(param_1);
        uVar8 = 0x200000000;
      }
    }
    return uVar8;
  }
  FUN_0ca4ef40(4,0,0x2cc208a4,0x2cc20898,0xd2);
  return 0x100000000;
}


