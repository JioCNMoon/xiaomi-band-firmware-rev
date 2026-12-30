// FUN_0c6a70e8 @ 0xc6a70e8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0c6a70e8(float param_1,uint *param_2,undefined4 param_3,uint param_4,uint param_5,
            undefined4 param_6,undefined4 param_7,uint param_8,uint param_9,int param_10)

{
  bool bVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 extraout_s1;
  float extraout_s13;
  float fVar9;
  float fVar10;
  undefined4 in_stack_00000028;
  char in_stack_00000030;
  char in_stack_00000034;
  float afStack_2c [2];
  
  if (param_2 == (uint *)0x0) {
    return 1;
  }
  if (*param_2 == 0 && param_2[1] == 0) {
    *param_2 = param_4;
    param_2[1] = param_5;
  }
  uVar4 = param_2[6];
  uVar6 = param_2[7];
  if (param_5 <= uVar6 && (uint)(uVar4 <= param_4) <= param_5 - uVar6) {
    return 2;
  }
  param_2[6] = param_4;
  param_2[7] = param_5;
  fVar2 = (float)FUN_0c67e6cc(param_4 - *param_2,(param_5 - param_2[1]) - (uint)(param_4 < *param_2)
                              ,uVar4,(param_5 - uVar6) - (uint)(uVar4 > param_4));
  fVar2 = fVar2 / (float)param_2[4];
  if (fVar2 < 0.0 == NAN(fVar2)) {
    fVar2 = fVar2 + 0.5;
  }
  else {
    fVar2 = fVar2 - 0.5;
  }
  uVar4 = (uint)fVar2;
  afStack_2c[0] = param_1;
  iVar3 = FUN_0c6af088(param_2[0x19],afStack_2c);
  if (iVar3 == 0) {
    param_1 = afStack_2c[0];
  }
  fVar2 = (float)FUN_0c6a6f78(param_1 / 1000.0,extraout_s1,(int)*(undefined8 *)(param_2 + 0x10));
  uVar8 = param_2[0x14];
  uVar6 = param_2[0x15];
  param_2[0x17] = (uint)((float)param_2[9] + fVar2);
  param_2[0x14] = param_8;
  param_2[0x15] = param_9;
  if ((char)param_2[0x16] == '\0') {
    uVar7 = *param_2;
    if ((uVar7 != 0 || param_2[1] != 0) &&
       (uVar5 = param_2[1] + (uint)(0xffff8acf < uVar7),
       uVar5 <= param_5 && (uint)(param_4 <= uVar7 + 30000) <= uVar5 - param_5)) {
      *(undefined1 *)(param_2 + 0x16) = 1;
    }
  }
  if (((uVar6 <= param_9 && (uint)(param_8 <= uVar8) <= uVar6 - param_9) &&
      ((char)param_2[0x12] == '\0')) && ((char)param_2[0x16] == '\0')) {
    FUN_0c6a7090(param_10,in_stack_00000028,fVar2,param_2,
                 (uVar6 - param_9) - (uint)(param_8 > uVar8),param_4,param_5);
    fVar2 = extraout_s13;
  }
  fVar2 = (float)((uint)(in_stack_00000030 == '\x01') * param_10 +
                 (uint)(in_stack_00000030 != '\x01') * (int)fVar2);
  if (uVar4 != 0) {
    if (uVar4 != param_2[8] * (uVar4 / param_2[8])) goto LAB_0c6a7202;
    fVar9 = (float)param_2[10];
    fVar10 = fVar2 - fVar9;
    if (fVar10 == 0.0 || fVar10 < 0.0 != NAN(fVar10)) {
      fVar10 = -fVar10;
    }
    bVar1 = fVar10 < _FUN_0c6a7294 == (NAN(fVar10) || NAN(_FUN_0c6a7294));
    fVar10 = (float)((uint)(fVar10 != _FUN_0c6a7294 && bVar1) * (int)_FUN_0c6a7294 +
                    (uint)(fVar10 == _FUN_0c6a7294 || !bVar1) * (int)fVar10);
    param_2[0xe] = (uint)fVar10;
    if ('\0' < in_stack_00000034) {
      iVar3 = (uint)(fVar9 < fVar2) << 0x1f;
      if (iVar3 < 0) {
        fVar9 = (float)param_2[0xc];
      }
      if (-1 < iVar3) {
        fVar9 = (float)param_2[0xd];
      }
      if (iVar3 < 0) {
        fVar10 = fVar9 + fVar10;
      }
      if (-1 < iVar3) {
        fVar10 = fVar9 + fVar10;
      }
      if (iVar3 < 0) {
        param_2[0xc] = (uint)fVar10;
      }
      if (-1 < iVar3) {
        param_2[0xd] = (uint)fVar10;
      }
    }
  }
  param_2[10] = (uint)fVar2;
LAB_0c6a7202:
  uVar4 = param_2[2];
  param_2[0xb] = (uint)fVar2;
  param_2[2] = uVar4 + 1;
  param_2[3] = param_2[3] + (uint)(0xfffffffe < uVar4);
  return 0;
}


