// FUN_0c1b4cf8 @ 0xc1b4cf8  (thumb)

undefined8
FUN_0c1b4cf8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5,
            uint param_6)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  char cVar7;
  bool bVar8;
  bool bVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  int *piVar12;
  int iStack_18;
  
  piVar12 = &iStack_18;
  uVar5 = param_6 + (0xfffffffe < param_5);
  bVar8 = 1 < param_5 + 1;
  bVar1 = uVar5 < bVar8;
  bVar9 = uVar5 != 0 || bVar1;
  cVar6 = SBORROW4(uVar5,(uint)!bVar8);
  iStack_18 = param_4;
  if (uVar5 != 0 || bVar1) {
    uVar5 = param_5;
    uVar4 = param_6;
    FUN_0ca9dcb8(param_3,param_4);
    if ((uVar4 != 0 || uVar5 != 0) && ((int)(param_6 ^ uVar4) < 0)) {
      return CONCAT44(param_6 + uVar4 + CARRY4(param_5,uVar5),param_5 + uVar5);
    }
    return CONCAT44(uVar4,uVar5);
  }
  param_5 = param_5 | param_6;
  cVar7 = (int)param_5 < 0;
  if (param_5 != 0) {
    return 0;
  }
  uVar2 = FUN_0c1a6134(param_1,0x2cbbdacc);
  if (cVar7 != cVar6) {
    uVar11 = FUN_0caa0910();
    uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar10 = (undefined4)uVar11;
    iVar3 = FUN_0ca9d92c(uVar10,uVar2,0,0,param_5,param_6,piVar12);
    if (iVar3 == 0) {
      uVar11 = FUN_0ca9d8f0(uVar10,uVar2,0,0);
      if ((int)uVar11 == 0) {
        return uVar11;
      }
      uVar11 = FUN_0ca9d92c(extraout_s2,extraout_s3,0,0,param_5,param_6,piVar12);
    }
    else {
      uVar11 = FUN_0ca9d8f0(extraout_s2,extraout_s3,0,0);
    }
    if ((int)uVar11 == 0) {
      return uVar11;
    }
    uVar11 = FUN_0ca9d0a0(uVar10,uVar2,extraout_s2,extraout_s3);
    return uVar11;
  }
  return CONCAT44(-param_4 - (uint)!bVar9,uVar2);
}


