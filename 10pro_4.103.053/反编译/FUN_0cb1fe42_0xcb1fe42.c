// FUN_0cb1fe42 @ 0xcb1fe42  (thumb)

undefined4 * FUN_0cb1fe42(undefined4 *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [4];
  undefined1 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar1 = func_0x0cbbb1f8(param_2);
  uVar5 = uVar1 & 3;
  if ((int)uVar1 < 1) {
    uVar5 = -(-uVar1 & 3);
  }
  if ((int)uVar1 < 0) {
    uVar1 = uVar1 + 3;
  }
  FUN_0cb1d9f0(param_1);
  if (0 < (int)uVar5) {
    FUN_0ca4ee20(auStack_50,param_2,uVar5);
    auStack_50[uVar5] = 0;
    uVar6 = FUN_0cb1db3a(auStack_50,uVar5);
    if (uVar5 == 2) {
      FUN_0cb1da16(&uStack_60,param_1[3],*param_1,param_1[1],param_1[2],param_1[3],0xb);
      *param_1 = uStack_60;
      param_1[1] = uStack_5c;
      param_1[2] = uStack_58;
      param_1[3] = uStack_54;
      uVar3 = uStack_5c;
    }
    else if (uVar5 == 3) {
      FUN_0cb1da16(&uStack_60,param_1[3],*param_1,param_1[1],param_1[2],param_1[3],0x10);
      *param_1 = uStack_60;
      param_1[1] = uStack_5c;
      param_1[2] = uStack_58;
      param_1[3] = uStack_54;
      uVar3 = uStack_5c;
    }
    else {
      uVar3 = (int)((ulonglong)uVar6 >> 0x20);
      if (uVar5 == 1) {
        FUN_0cb1da16(&uStack_60,param_1[3],*param_1,param_1[1],param_1[2],param_1[3],6);
        *param_1 = uStack_60;
        param_1[1] = uStack_5c;
        param_1[2] = uStack_58;
        param_1[3] = uStack_54;
        uVar3 = uStack_5c;
      }
    }
    FUN_0cb1da08(&uStack_48,uVar3,(int)uVar6,(int)uVar6 >> 0x1f);
    FUN_0cb1daec(&uStack_60,param_1[3],*param_1,param_1[1],param_1[2],param_1[3],uStack_48,uStack_44
                 ,uStack_40,uStack_3c);
    *param_1 = uStack_60;
    param_1[1] = uStack_5c;
    param_1[2] = uStack_58;
    param_1[3] = uStack_54;
  }
  for (iVar4 = 0; iVar4 < (int)uVar1 >> 2; iVar4 = iVar4 + 1) {
    FUN_0ca4ee20(auStack_50,uVar5 + iVar4 * 4 + param_2,4);
    uStack_4c = 0;
    iVar2 = FUN_0cb1db3a(auStack_50,4);
    FUN_0cb1da16(&uStack_60,param_1[3],*param_1,param_1[1],param_1[2],param_1[3],0x15);
    *param_1 = uStack_60;
    param_1[1] = uStack_5c;
    param_1[2] = uStack_58;
    param_1[3] = uStack_54;
    FUN_0cb1da08(&uStack_38,uStack_5c,iVar2,iVar2 >> 0x1f);
    FUN_0cb1daec(&uStack_60,param_1[3],*param_1,param_1[1],param_1[2],param_1[3],uStack_38,uStack_34
                 ,uStack_30,uStack_2c);
    *param_1 = uStack_60;
    param_1[1] = uStack_5c;
    param_1[2] = uStack_58;
    param_1[3] = uStack_54;
  }
  return param_1;
}


