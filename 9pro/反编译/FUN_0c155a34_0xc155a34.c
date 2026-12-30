// FUN_0c155a34 @ 0xc155a34  (thumb)

undefined4
FUN_0c155a34(int param_1,undefined4 param_2,int *param_3,uint param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9,int param_10,
            uint param_11)

{
  code *pcVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int aiStack_48 [2];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  uVar7 = CONCAT44(param_4,param_3);
  if (0xfffffff4 < param_4) {
    *param_3 = *param_3 + 1;
    uVar7 = CONCAT44(param_4,param_3);
  }
  do {
    iVar5 = (int)((ulonglong)uVar7 >> 0x20);
    iVar4 = (int)uVar7;
    if ((((int)((uint)*(byte *)(iVar4 + 5) << 0x1d) < 0) &&
        (iVar3 = *(int *)((uint)*(ushort *)(iVar4 + 6) * 0x18 +
                          *(int *)(*(int *)(param_1 + 0x18) + 0x44) + 0x14), iVar3 != 0)) &&
       (pcVar1 = *(code **)(iVar3 + 0x18), pcVar1 != (code *)0x0)) {
      uVar6 = (*pcVar1)(param_1,pcVar1,iVar4,iVar5,param_5);
LAB_0c155a92:
      FUN_0c14c0d0(param_1,(int)((ulonglong)uVar6 >> 0x20),iVar4,iVar5);
      uVar6 = CONCAT44(extraout_r1,(int)uVar6);
      uVar7 = CONCAT44(param_8,param_7);
      goto LAB_0c155af2;
    }
    uVar6 = FUN_0c14d7a0(param_1,aiStack_48,iVar4,param_5);
    uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 < 0) goto LAB_0c155a92;
    if ((int)uVar6 != 0) {
      if (aiStack_48[0] << 0x1b < 0) {
        uVar2 = uStack_30;
        if (iStack_2c == 3) {
          uVar2 = 0;
        }
        uVar6 = FUN_0c151f7c(param_1,uVar2,param_9,param_10,param_7,param_8,param_11);
        FUN_0c14c0d0(param_1,(int)((ulonglong)uVar6 >> 0x20),uStack_38,uStack_34);
        FUN_0c14c0d0(param_1,extraout_r1_00,uStack_30,iStack_2c);
        uVar6 = CONCAT44(extraout_r1_01,(int)uVar6);
        goto LAB_0c155af2;
      }
      FUN_0c14c0d0(param_1,uVar2,uStack_40,uStack_3c);
      iVar3 = aiStack_48[0] << 0x1e;
      uVar7 = CONCAT44(iVar3,iVar4);
      if (-1 < iVar3) {
        FUN_0c14c0d0(param_1,iVar3,iVar4,iVar5);
        uVar2 = extraout_r1_02;
        goto LAB_0c155b14;
      }
      break;
    }
    uVar7 = FUN_0c14d5f4(param_1,uVar2,iVar4,iVar5);
    iVar5 = (int)((ulonglong)uVar7 >> 0x20);
  } while (iVar5 != 2);
  FUN_0c14c0d0(param_1,(int)((ulonglong)uVar7 >> 0x20),(int)uVar7,iVar5);
  if (param_10 == -1) {
    uVar6 = FUN_0c14d7a0(param_1,aiStack_48,param_9,param_5);
    uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
    uVar7 = CONCAT44(param_8,param_7);
    if (-1 < (int)uVar6) {
      if ((int)uVar6 == 0) {
        uVar6 = FUN_0c15357c(param_1,param_9,param_5,3,param_7,param_8,0,3,0,3,param_11 | 0x2707);
        uVar7 = CONCAT44(param_8,param_7);
      }
      else {
        if (aiStack_48[0] << 0x1b < 0) {
          FUN_0c14c0d0(param_1,uVar2,uStack_38,uStack_34);
          FUN_0c14c0d0(param_1,extraout_r1_04,uStack_30,iStack_2c);
          FUN_0c14c0d0(param_1,extraout_r1_05,param_7,param_8);
          uVar2 = 0x2c661706;
          goto LAB_0c155b58;
        }
        FUN_0c14c0d0(param_1,uVar2,uStack_40,uStack_3c);
        uVar2 = extraout_r1_06;
        if ((-1 < aiStack_48[0] << 0x1e) || (*(short *)(param_9 + 6) == 0xb)) {
LAB_0c155b14:
          FUN_0c14c0d0(param_1,uVar2,param_7,param_8);
          uVar2 = FUN_0c14d270(param_1,param_11,param_5);
          return uVar2;
        }
        uVar6 = FUN_0c15540c(param_1,extraout_r1_06,param_9,0xffffffff,param_5);
        uVar7 = CONCAT44(param_8,param_7);
      }
    }
LAB_0c155af2:
    uVar2 = (undefined4)uVar6;
    FUN_0c14c0d0(param_1,(int)((ulonglong)uVar6 >> 0x20),(int)uVar7,(int)((ulonglong)uVar7 >> 0x20))
    ;
  }
  else {
    FUN_0c14c0d0(param_1,extraout_r1_03,param_7,param_8);
    uVar2 = 0x2c6616ec;
LAB_0c155b58:
    uVar2 = FUN_0c14d6c0(param_1,param_11,uVar2);
  }
  return uVar2;
}


