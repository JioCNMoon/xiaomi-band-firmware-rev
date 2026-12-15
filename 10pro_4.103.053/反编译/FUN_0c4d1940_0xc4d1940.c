// FUN_0c4d1940 @ 0xc4d1940  (thumb)

undefined8 FUN_0c4d1940(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  uVar11 = uRam20103f00;
  piVar1 = (int *)FUN_0c4c1a10();
  if ((*piVar1 == 0) || (iVar7 = *(int *)(*piVar1 + 4), iVar7 == 0)) {
    FUN_0ca4ef40(4,0,0x2cc208a4,0x2cc20898,0xd2);
    return 0x100000000;
  }
  piVar1 = *(int **)(iVar7 + 0x30);
  if (piVar1 != (int *)0x0) {
    uStack_34 = 0;
    uStack_30 = 0;
    iStack_2c = 0;
    iVar7 = (**(code **)(*piVar1 + 0x6c))(piVar1,0x9f,&uStack_34,*(code **)(*piVar1 + 0x6c),uVar11);
    if (iVar7 == 0) {
      iVar7 = iStack_2c;
      uVar6 = uStack_30;
      if (-1 < (int)(uStack_34 << 0x1f)) {
        iVar7 = (int)&uStack_34 + 1;
        uVar6 = uStack_34 >> 1 & 0x7f;
      }
      uVar8 = FUN_0c4c1b7c(param_1,iVar7,uVar6,0x2cbe4764);
      uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
      uVar11 = (undefined4)uVar8;
      uVar9 = FUN_0c4c0edc();
      if ((int)uVar9 == 0) {
        uVar9 = FUN_0c4c1d88(param_1,(int)((ulonglong)uVar9 >> 0x20),uVar11,uVar4,0x2cbf56a4);
        if ((int)uVar9 != 0) {
          uVar9 = FUN_0c4c16a4(param_1,(int)((ulonglong)uVar9 >> 0x20),uVar11,uVar4,0x2cbf56a4);
          uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
          uVar10 = FUN_0c4c0f24();
          if ((int)uVar10 == 0) {
            FUN_0ca4ef40(4,0,0x2cc20b24,0x2cc20b0c,0x7e,0x2cbf56a4);
          }
          else {
            uVar2 = FUN_0c4c1968(param_1,(int)((ulonglong)uVar10 >> 0x20),(int)uVar9,uVar5);
            uVar3 = func_0x0c5975d8();
            FUN_0c4c1b7c(param_1,uVar2,uVar3,0x2cbe4764);
            uVar10 = FUN_0c4c0edc();
            if ((int)uVar10 == 0) {
              FUN_0c4c1b5c(param_1,(int)((ulonglong)uVar10 >> 0x20),uVar11,uVar4,0x2cbf56a4);
              FUN_0c4c19e0(param_1,uVar2);
              FUN_0c4c1044(param_1,extraout_r1,(int)uVar9,uVar5);
            }
            else {
              FUN_0c4c1d40(param_1);
              FUN_0ca4ef40(3,0,0x2cc20b54,0x2cc20b0c,0x86);
            }
          }
        }
      }
      else {
        FUN_0c4c1d40(param_1);
        uVar8 = 0x600000000;
      }
      if (-1 < (int)(uStack_34 << 0x1f)) {
        return uVar8;
      }
      FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
      return uVar8;
    }
    if ((int)(uStack_34 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
    }
  }
  return 0x200000000;
}


