// FUN_0c3f0720 @ 0xc3f0720  (thumb)

int FUN_0c3f0720(float param_1,float param_2,undefined4 param_3,undefined4 param_4,float param_5,
        float param_6,float param_7,float param_8,int param_9,int param_10,int param_11,int param_12
        ,int param_13)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  fVar3 = param_1;
  fVar4 = param_2;
  uVar5 = param_3;
  uVar6 = param_4;
  if ((param_13 != 0) && (*(float *)(param_13 + 0x10) != 0.0)) {
    uVar7 = func_0x0c486028(*(float *)(param_13 + 0x10));
    uVar8 = func_0x0c486028(param_1);
    fVar3 = (float)FUN_0c3ee5e8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,
                                (int)((ulonglong)uVar7 >> 0x20),0,0);
    uVar7 = func_0x0c486028(*(undefined4 *)(param_13 + 0x10));
    uVar8 = func_0x0c486028(param_2);
    fVar4 = (float)FUN_0c3ee5e8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,
                                (int)((ulonglong)uVar7 >> 0x20),0,0);
    uVar7 = func_0x0c486028(*(undefined4 *)(param_13 + 0x10));
    uVar8 = func_0x0c486028(param_3);
    uVar5 = FUN_0c3ee5e8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,
                         (int)((ulonglong)uVar7 >> 0x20),0,0);
    uVar7 = func_0x0c486028(*(undefined4 *)(param_13 + 0x10));
    uVar8 = func_0x0c486028(param_4);
    uVar6 = FUN_0c3ee5e8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,
                         (int)((ulonglong)uVar7 >> 0x20),0,0);
  }
  if (param_11 == param_9) {
    iVar1 = FUN_0c3ef2ac(uVar5,fVar3);
    if (param_12 == param_10) {
LAB_0c3f081e:
      iVar2 = FUN_0c3ef2ac(uVar6,fVar4);
      if (iVar2 == 0) goto LAB_0c3f08f8;
      if (iVar1 != 0) {
        return iVar1;
      }
      goto LAB_0c3f0834;
    }
LAB_0c3f08f8:
    if (iVar1 == 0) goto LAB_0c3f08fc;
  }
  else {
    if (param_12 == param_10) {
      iVar1 = 0;
      goto LAB_0c3f081e;
    }
LAB_0c3f08fc:
    iVar2 = 0;
LAB_0c3f0834:
    param_1 = param_1 - param_7;
    if (param_9 == 1) {
      iVar1 = FUN_0c3ef2ac(param_1,param_5);
      if (iVar1 == 0) goto LAB_0c3f0850;
LAB_0c3f08b0:
      iVar1 = 1;
    }
    else {
      if (((param_9 == 2) && (param_11 == 0)) &&
         ((param_1 < param_5 == (NAN(param_1) || NAN(param_5)) ||
          (iVar1 = FUN_0c3ef2ac(param_1,param_5), iVar1 != 0)))) goto LAB_0c3f08b0;
LAB_0c3f0850:
      iVar1 = FUN_0c3ef31a(param_1,param_3,param_5,param_9,param_11);
    }
    if (iVar2 != 0) {
      return iVar1;
    }
  }
  param_2 = param_2 - param_8;
  if (param_10 != 1) {
    if ((param_10 != 2) || (param_12 != 0)) goto LAB_0c3f0880;
    if (param_2 < param_6 == (NAN(param_2) || NAN(param_6))) {
      return iVar1;
    }
  }
  iVar2 = FUN_0c3ef2ac(param_2,param_6);
  if (iVar2 != 0) {
    return iVar1;
  }
LAB_0c3f0880:
  iVar2 = FUN_0c3ef31a(param_2,param_4,param_6,param_10,param_12);
  if (iVar2 != 0) {
    return iVar1;
  }
  return 0;
}


