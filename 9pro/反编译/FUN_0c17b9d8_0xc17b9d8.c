// FUN_0c17b9d8 @ 0xc17b9d8  (thumb)

int FUN_0c17b9d8(uint *param_1,uint *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  if (param_3[1] != 0) {
    return 0;
  }
  uVar5 = *param_3;
  uVar7 = *param_1;
  uVar6 = *param_2;
  uStack_38 = (*(code *)param_3[6])(uVar5,param_3[8] * uVar7 + param_3[7]);
  uStack_30 = (*(code *)param_3[6])(uVar5,param_3[8] * uVar6 + param_3[7]);
  uVar8 = sport_set_algo_stop_args
                    (uVar5,(int)((ulonglong)uStack_30 >> 0x20),param_3[4],param_3[5],0,3,2,
                     &uStack_38);
  iVar2 = (int)((ulonglong)uVar8 >> 0x20);
  iVar1 = (int)uVar8;
  iVar4 = 0;
  if (iVar2 != 6) {
    if (iVar2 == 0) {
      iVar4 = iVar1 >> 0x1f;
      uVar3 = 0;
      if (0 < iVar1) {
        iVar4 = iVar4 + 1;
      }
    }
    else {
      uVar8 = FUN_0c153d88(uVar5,&uStack_40,iVar1,iVar2);
      iVar2 = (int)((ulonglong)uVar8 >> 0x20);
      if ((int)uVar8 < 0) goto LAB_0c17ba3a;
      iVar4 = FUN_0c4865f8(uStack_40,uStack_3c,0,0);
      if (iVar4 != 0) {
        iVar4 = 1;
      }
      uVar8 = FUN_0c4865bc(uStack_40,uStack_3c,0,0);
      uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
      if ((int)uVar8 != 0) {
        iVar4 = iVar4 + -1;
      }
    }
    if (iVar4 == 0) {
      iVar4 = (uint)(uVar6 < uVar7) - (uint)(uVar7 < uVar6);
    }
    uVar9 = FUN_0c17b978(uVar5,uVar3,param_3[2],param_3[3]);
    iVar2 = (int)((ulonglong)uVar9 >> 0x20);
    uVar8 = uStack_38;
    if (-1 < (int)uVar9) goto LAB_0c17ba6a;
  }
LAB_0c17ba3a:
  param_3[1] = 1;
  uVar8 = uStack_38;
LAB_0c17ba6a:
  uStack_38._4_4_ = (undefined4)((ulonglong)uVar8 >> 0x20);
  uStack_38._0_4_ = (undefined4)uVar8;
  FUN_0c14c0d0(uVar5,iVar2,(undefined4)uStack_38,uStack_38._4_4_);
  uStack_38 = uVar8;
  FUN_0c14c0d0(uVar5,extraout_r1,(undefined4)uStack_30,uStack_30._4_4_);
  return iVar4;
}


