// FUN_0c17b9e4 @ 0xc17b9e4  (thumb)

int FUN_0c17b9e4(uint *param_1,uint *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 extraout_r1;
  code *pcVar2;
  int unaff_r4;
  int iVar3;
  int unaff_r5;
  undefined4 uVar4;
  undefined4 *unaff_r7;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  
  if (unaff_r4 != 0) {
    return 0;
  }
  uVar4 = *param_3;
  uVar8 = *param_1;
  uVar7 = *param_2;
  uVar9 = (**(code **)(unaff_r5 + 0x18))(uVar4,param_3[8] * uVar8 + param_3[7]);
  pcVar2 = *(code **)(unaff_r5 + 0x18);
  *(undefined8 *)(unaff_r7 + 2) = uVar9;
  uVar9 = (*pcVar2)(uVar4,*(int *)(unaff_r5 + 0x20) * uVar7 + *(int *)(unaff_r5 + 0x1c));
  *(undefined8 *)(unaff_r7 + 4) = uVar9;
  uVar9 = sport_set_algo_stop_args
                    (uVar4,(int)((ulonglong)uVar9 >> 0x20),*(undefined4 *)(unaff_r5 + 0x10),
                     *(undefined4 *)(unaff_r5 + 0x14));
  iVar1 = (int)((ulonglong)uVar9 >> 0x20);
  iVar3 = 0;
  if (iVar1 != 6) {
    if (iVar1 == 0) {
      iVar3 = (int)uVar9 >> 0x1f;
      uVar5 = 0;
      if (0 < (int)uVar9) {
        iVar3 = iVar3 + 1;
      }
    }
    else {
      uVar9 = FUN_0c153d88(uVar4);
      iVar1 = (int)((ulonglong)uVar9 >> 0x20);
      if ((int)uVar9 < 0) goto LAB_0c17ba3a;
      uVar5 = *unaff_r7;
      uVar6 = unaff_r7[1];
      iVar3 = FUN_0c4865f8(uVar5,uVar6,0,0);
      if (iVar3 != 0) {
        iVar3 = 1;
      }
      uVar9 = FUN_0c4865bc(uVar5,uVar6,0,0);
      uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
      if ((int)uVar9 != 0) {
        iVar3 = iVar3 + -1;
      }
    }
    if (iVar3 == 0) {
      iVar3 = (uint)(uVar7 < uVar8) - (uint)(uVar8 < uVar7);
    }
    uVar9 = FUN_0c17b978(uVar4,uVar5,*(undefined4 *)(unaff_r5 + 8),*(undefined4 *)(unaff_r5 + 0xc));
    iVar1 = (int)((ulonglong)uVar9 >> 0x20);
    if (-1 < (int)uVar9) goto LAB_0c17ba6a;
  }
LAB_0c17ba3a:
  *(undefined4 *)(unaff_r5 + 4) = 1;
LAB_0c17ba6a:
  FUN_0c14c0d0(uVar4,iVar1,unaff_r7[2],unaff_r7[3]);
  FUN_0c14c0d0(uVar4,extraout_r1,unaff_r7[4],unaff_r7[5]);
  return iVar3;
}


