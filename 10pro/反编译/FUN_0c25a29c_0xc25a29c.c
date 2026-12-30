// FUN_0c25a29c @ 0xc25a29c  (thumb)

int FUN_0c25a29c(int param_1,int *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined4 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar5 = *(int *)(param_1 + 0x18);
  uVar3 = *(uint *)(param_1 + 0x1d4);
  uVar2 = *(undefined4 *)(iVar5 + 0x128);
  if (uVar3 == 0) {
    uVar3 = param_2[0xc];
    iVar6 = param_2[0xd];
  }
  else {
    iVar6 = 0;
  }
  wxpay_bind_success(&uStack_48);
  uVar9 = FUN_0c261590(uStack_48,uStack_44,uStack_40,uStack_3c,param_2[8],param_2[9],param_2[10],
                       param_2[0xb]);
  uVar4 = uVar3 - (uint)uVar9;
  uVar3 = (iVar6 - (int)((ulonglong)uVar9 >> 0x20)) - (uint)(uVar3 < (uint)uVar9);
  uVar7 = *(uint *)(param_1 + 0x1c8);
  if ((uVar7 != 0) && (param_4 == 0)) {
    wxpay_bind_success(&uStack_38);
    uVar9 = FUN_0c261590(uStack_38,uStack_34,uStack_30,uStack_2c,*(undefined4 *)(iVar5 + 0xf8),
                         *(undefined4 *)(iVar5 + 0xfc),*(undefined4 *)(iVar5 + 0x100),
                         *(undefined4 *)(iVar5 + 0x104));
    uVar8 = uVar7 - (uint)uVar9;
    uVar7 = -(int)((ulonglong)uVar9 >> 0x20) - (uint)(uVar7 < (uint)uVar9);
    if ((int)((uVar7 - uVar3) - (uint)(uVar8 < uVar4)) < 0 !=
        (SBORROW4(uVar7,uVar3) != SBORROW4(uVar7 - uVar3,(uint)(uVar8 < uVar4)))) {
      uVar3 = uVar7;
      uVar4 = uVar8;
    }
  }
  if ((int)uVar3 < (int)(uint)(uVar4 == 0)) {
    FUN_0c23f74c(param_1,0x2cb44424);
    return 0x1c;
  }
  if (param_3 == 0) {
    iVar5 = FUN_0c239b0c(param_1,0);
    if (iVar5 != 0) goto LAB_0c25a396;
    if (param_2[6] == 0) {
      iVar5 = *param_2;
      uVar3 = 0;
      uVar4 = uVar3;
      goto joined_r0x0c25a386;
    }
    iVar5 = FUN_0c25c1b8(0xffffffff,0xffffffff,uVar2,param_2[6],0,0);
  }
  else {
    iVar5 = FUN_0c239b0c(param_1,0);
    if (iVar5 == 0) {
      if ((int)(uint)(uVar4 < 0x3e9) <= (int)uVar3) {
        uVar4 = 1000;
        uVar3 = 0;
      }
      if (param_2[6] == 0) {
        iVar5 = *param_2;
joined_r0x0c25a386:
        if (((iVar5 != 0) && ((uint)param_2[2] < (uint)param_2[1])) ||
           (iVar5 = FUN_0c239b0c(param_1,0), iVar5 != 0)) {
          if (param_3 == 0) goto LAB_0c25a396;
          goto LAB_0c25a3a8;
        }
        iVar5 = param_2[6];
        uVar1 = 0xffffffff;
        uStack_60 = uVar2;
        if (iVar5 != 0) {
          iVar5 = -1;
          uStack_60 = 0xffffffff;
          uVar1 = uVar2;
        }
        iVar5 = FUN_0c25c1b8(uStack_60,0xffffffff,uVar1,iVar5,uVar4,uVar3);
        if (param_3 == 0) goto joined_r0x0c25a43e;
      }
      else {
        iVar5 = FUN_0c25c1b8(0xffffffff,0xffffffff,uVar2,param_2[6],uVar4,uVar3);
      }
    }
    else {
LAB_0c25a3a8:
      iVar5 = 1;
    }
    iVar6 = FUN_0c25b16c(param_1);
    if (iVar6 != 0) {
      return 0x2a;
    }
    wxpay_bind_success(&uStack_58);
    iVar6 = FUN_0c260e24(param_1,uStack_4c,uStack_58,uStack_54,uStack_50,uStack_4c);
    if (iVar6 != 0) {
      return iVar6;
    }
  }
joined_r0x0c25a43e:
  if (iVar5 == -1) {
    FUN_0c23f74c(param_1,0x2cb4443c);
    return 0x1b;
  }
  if (iVar5 == 0) {
    return 0;
  }
LAB_0c25a396:
  iVar5 = (*(code *)param_2[0x12])(param_1,*(undefined4 *)(param_1 + 0x18));
  return iVar5;
}


