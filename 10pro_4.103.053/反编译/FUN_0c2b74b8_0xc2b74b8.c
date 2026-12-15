// FUN_0c2b74b8 @ 0xc2b74b8  (thumb)

int FUN_0c2b74b8(int param_1,int *param_2,int param_3,int param_4)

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
  FUN_0c2be79c(&uStack_48);
  uVar9 = FUN_0c2be7e4(uStack_48,uStack_44,uStack_40,uStack_3c,param_2[8],param_2[9],param_2[10],
                       param_2[0xb]);
  uVar4 = uVar3 - (uint)uVar9;
  uVar3 = (iVar6 - (int)((ulonglong)uVar9 >> 0x20)) - (uint)(uVar3 < (uint)uVar9);
  uVar7 = *(uint *)(param_1 + 0x1c8);
  if ((uVar7 != 0) && (param_4 == 0)) {
    FUN_0c2be79c(&uStack_38);
    uVar9 = FUN_0c2be7e4(uStack_38,uStack_34,uStack_30,uStack_2c,*(undefined4 *)(iVar5 + 0xf8),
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
    FUN_0c29cd8c(param_1,0x2cbebab0);
    return 0x1c;
  }
  if (param_3 == 0) {
    iVar5 = FUN_0c297154(param_1,0);
    if (iVar5 != 0) goto LAB_0c2b75b2;
    if (param_2[6] == 0) {
      iVar5 = *param_2;
      uVar3 = 0;
      uVar4 = uVar3;
      goto joined_r0x0c2b75a2;
    }
    iVar5 = FUN_0c2b93d0(0xffffffff,0xffffffff,uVar2,param_2[6],0,0);
  }
  else {
    iVar5 = FUN_0c297154(param_1,0);
    if (iVar5 == 0) {
      if ((int)(uint)(uVar4 < 0x3e9) <= (int)uVar3) {
        uVar4 = 1000;
        uVar3 = 0;
      }
      if (param_2[6] == 0) {
        iVar5 = *param_2;
joined_r0x0c2b75a2:
        if (((iVar5 != 0) && ((uint)param_2[2] < (uint)param_2[1])) ||
           (iVar5 = FUN_0c297154(param_1,0), iVar5 != 0)) {
          if (param_3 == 0) goto LAB_0c2b75b2;
          goto LAB_0c2b75c4;
        }
        iVar5 = param_2[6];
        uVar1 = 0xffffffff;
        uStack_60 = uVar2;
        if (iVar5 != 0) {
          iVar5 = -1;
          uStack_60 = 0xffffffff;
          uVar1 = uVar2;
        }
        iVar5 = FUN_0c2b93d0(uStack_60,0xffffffff,uVar1,iVar5,uVar4,uVar3);
        if (param_3 == 0) goto joined_r0x0c2b765a;
      }
      else {
        iVar5 = FUN_0c2b93d0(0xffffffff,0xffffffff,uVar2,param_2[6],uVar4,uVar3);
      }
    }
    else {
LAB_0c2b75c4:
      iVar5 = 1;
    }
    iVar6 = FUN_0c2b8384(param_1);
    if (iVar6 != 0) {
      return 0x2a;
    }
    FUN_0c2be79c(&uStack_58);
    iVar6 = FUN_0c2be078(param_1,uStack_4c,uStack_58,uStack_54,uStack_50,uStack_4c);
    if (iVar6 != 0) {
      return iVar6;
    }
  }
joined_r0x0c2b765a:
  if (iVar5 == -1) {
    FUN_0c29cd8c(param_1,0x2cbebac8);
    return 0x1b;
  }
  if (iVar5 == 0) {
    return 0;
  }
LAB_0c2b75b2:
                    /* WARNING: Could not recover jumptable at 0x0c2b75c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar5 = (*(code *)param_2[0x12])(param_1,*(undefined4 *)(param_1 + 0x18));
  return iVar5;
}


