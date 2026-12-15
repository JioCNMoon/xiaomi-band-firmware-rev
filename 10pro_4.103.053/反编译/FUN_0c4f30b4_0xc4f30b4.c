// FUN_0c4f30b4 @ 0xc4f30b4  (thumb)

int FUN_0c4f30b4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined8 *param_5,undefined8 *param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  uVar7 = FUN_0c4c1014(param_2);
  if ((int)uVar7 == 0) {
    uVar6 = 0x4a;
    uVar4 = 0x2cc249dc;
LAB_0c4f311e:
    FUN_0ca4ef40(3,0,uVar4,0x2cc249cc,uVar6);
    FUN_0c4c1044(param_2,extraout_r1,param_3,param_4);
    return 0;
  }
  iVar1 = FUN_0c4c225c(param_2,(int)((ulonglong)uVar7 >> 0x20),param_3,param_4);
  if (1 < iVar1 - 2U) {
    uVar6 = 0x52;
    uVar4 = 0x2cc24a24;
    goto LAB_0c4f311e;
  }
  if (iVar1 != 3) {
    uVar8 = FUN_0c4c22f4(param_2,0,param_3,param_4,0);
    uVar6 = 1;
    goto LAB_0c4f30f6;
  }
  uVar8 = FUN_0c4c22f4(param_2,0,param_3,param_4,0);
  uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
  uVar9 = FUN_0c4c21f4(param_2,uVar6,(int)uVar8,uVar6,0x2cc24a70);
  iVar1 = (int)uVar9;
  FUN_0c4c1044(param_2,(int)((ulonglong)uVar9 >> 0x20),(int)uVar8,uVar6);
  if (iVar1 == 0) goto LAB_0c4f31b0;
  uVar2 = func_0x0c5975d8(iVar1);
  uVar6 = *param_1;
  if (uVar2 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar2 << 1));
    iVar3 = (int)&uStack_34 + 1;
    if (uVar2 != 0) goto LAB_0c4f320e;
  }
  else {
    uVar5 = uVar2 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c9c1e5c(uVar5);
    uStack_34 = uVar5 | 1;
    uStack_30 = uVar2;
    iStack_2c = iVar3;
LAB_0c4f320e:
    iVar3 = func_0x0c595c58(iVar3,iVar1,uVar2);
  }
  *(undefined1 *)(iVar3 + uVar2) = 0;
  iVar3 = FUN_0c4f2ebc(uVar6,&uStack_34);
  if (iVar3 == 0) {
    if ((int)((uStack_34 & 0xff) << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
    }
LAB_0c4f31b0:
    FUN_0ca4ef40(3,0,0x2cc24a7c,0x2cc249cc,0x5e,iVar1);
    FUN_0c4c19e0(param_2,iVar1);
    return 0;
  }
  if ((int)((uStack_34 & 0xff) << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
  }
  FUN_0c4c19e0(param_2,iVar1);
  uVar8 = FUN_0c4c22f4(param_2,extraout_r1_00,param_3,param_4,1);
  uVar6 = 2;
LAB_0c4f30f6:
  *param_5 = uVar8;
  uVar8 = FUN_0c4c22f4(param_2,param_5,param_3,param_4,uVar6);
  *param_6 = uVar8;
  return (int)uVar7;
}


