// FUN_0c3a6ed8 @ 0xc3a6ed8  (thumb)

undefined4 FUN_0c3a6ed8(uint *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  uVar4 = *param_1;
  uStack_30 = 0x300000000;
  if (((uVar4 & 3) == 0) || (uVar4 != 1)) {
    iVar1 = FUN_0c3a6588(param_1[2],uVar4,param_2,&uStack_30);
    if (iVar1 == 0) {
      FUN_0c3a540c(3,0x2cc0c0c0,0x2cbe46ac,0x6b);
      return 0xffffffff;
    }
    uVar4 = uStack_30._4_4_;
    piVar7 = (int *)uStack_30;
  }
  else {
    piVar7 = (int *)0x0;
    uVar4 = 3;
  }
  if ((char)param_1[1] == '\x01') {
    uVar8 = param_1[4];
    uVar6 = param_1[5];
    if (uVar6 != 3) goto LAB_0c3a6f6a;
  }
  else {
    uVar8 = param_1[6];
    uVar6 = param_1[7];
    if (uVar6 != 3) {
      if ((char)param_1[1] == '\0') {
        uVar9 = FUN_0c23efc4(param_1[2]);
        uVar5 = (undefined4)(uVar9 >> 0x20);
        piVar2 = (int *)uVar9;
        FUN_0c23c22c(param_1[2],uVar5,piVar2,uVar5,0x2cbef4a4);
        uStack_28 = uVar9;
        uVar10 = FUN_0c3a55c4(param_1[2],1,uVar8,uVar6,1,&uStack_28,piVar7,uVar4);
        uVar3 = (undefined4)uVar10;
        uVar4 = param_1[2];
        if (uVar9 < 0xfffffff500000000) {
          return uVar3;
        }
        FUN_0c271450(uVar4,(int)((ulonglong)uVar10 >> 0x20),piVar2,uVar5);
        iVar1 = *piVar2;
        *piVar2 = iVar1 + -1;
        if (0 < iVar1 + -1) {
          return uVar3;
        }
        FUN_0c217620(uVar4,extraout_r1_01,piVar2,uVar5);
        return uVar3;
      }
LAB_0c3a6f6a:
      uStack_28._0_4_ = piVar7;
      uStack_28._4_4_ = uVar4;
      uVar10 = FUN_0c3a55c4(param_1[2],1,uVar8,uVar6,1,&uStack_28);
      goto LAB_0c3a6f84;
    }
  }
  FUN_0c3a540c(3,0x2cc0c094,0x2cc0c088,0x8b);
  uVar10 = CONCAT44(extraout_r1_00,0xffffffff);
LAB_0c3a6f84:
  uVar6 = param_1[2];
  if (0xfffffff4 < uVar4) {
    FUN_0c271450(uVar6,(int)((ulonglong)uVar10 >> 0x20),piVar7,uVar4);
    iVar1 = *piVar7;
    *piVar7 = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      FUN_0c217620(uVar6,extraout_r1,piVar7,uVar4);
    }
  }
  if ((char)param_1[1] == '\x01') {
    if (param_1[9] != 3) {
      FUN_0c3a55c4(param_1[2],0,param_1[8],param_1[9],0,0);
      return (int)uVar10;
    }
  }
  return (int)uVar10;
}


