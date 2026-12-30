// FUN_0c6a70fc @ 0xc6a70fc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c6a70fc(uint *param_1)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *unaff_r4;
  uint unaff_r6;
  uint unaff_r7;
  uint uVar11;
  float fVar12;
  undefined4 extraout_s1;
  float extraout_s13;
  float fVar13;
  undefined8 unaff_d8;
  float in_stack_00000004;
  uint in_stack_00000038;
  uint in_stack_0000003c;
  int in_stack_00000040;
  undefined4 in_stack_00000058;
  char in_stack_00000060;
  char in_stack_00000064;
  
  uVar3 = in_stack_0000003c;
  uVar10 = in_stack_00000038;
  fVar12 = (float)((ulonglong)unaff_d8 >> 0x20);
  if (param_1 == (uint *)0x0) {
    return 1;
  }
  if (*param_1 == 0 && param_1[1] == 0) {
    *param_1 = unaff_r6;
    param_1[1] = unaff_r7;
  }
  uVar6 = param_1[6];
  uVar8 = param_1[7];
  if (unaff_r7 <= uVar8 && (uint)(uVar6 <= unaff_r6) <= unaff_r7 - uVar8) {
    return 2;
  }
  param_1[6] = unaff_r6;
  param_1[7] = unaff_r7;
  fVar4 = (float)FUN_0c67e6cc(unaff_r6 - *param_1,
                              (unaff_r7 - param_1[1]) - (uint)(unaff_r6 < *param_1),uVar6,
                              (unaff_r7 - uVar8) - (uint)(uVar6 > unaff_r6));
  fVar4 = fVar4 / (float)unaff_r4[4];
  if (fVar4 < 0.0 == NAN(fVar4)) {
    fVar4 = fVar4 + 0.5;
  }
  else {
    fVar4 = fVar4 - 0.5;
  }
  uVar6 = (uint)fVar4;
  in_stack_00000004 = fVar12;
  iVar5 = FUN_0c6af088(unaff_r4[0x19],&stack0x00000004);
  iVar1 = in_stack_00000040;
  if (iVar5 == 0) {
    fVar12 = in_stack_00000004;
  }
  fVar12 = (float)FUN_0c6a6f78(fVar12 / 1000.0,extraout_s1,(int)*(undefined8 *)(unaff_r4 + 0x10));
  uVar11 = unaff_r4[0x14];
  uVar8 = unaff_r4[0x15];
  unaff_r4[0x17] = (uint)((float)unaff_r4[9] + fVar12);
  unaff_r4[0x14] = uVar10;
  unaff_r4[0x15] = uVar3;
  if ((char)unaff_r4[0x16] == '\0') {
    uVar9 = *unaff_r4;
    if ((uVar9 != 0 || unaff_r4[1] != 0) &&
       (uVar7 = unaff_r4[1] + (uint)(0xffff8acf < uVar9),
       uVar7 <= unaff_r7 && (uint)(unaff_r6 <= uVar9 + 30000) <= uVar7 - unaff_r7)) {
      *(undefined1 *)(unaff_r4 + 0x16) = 1;
    }
  }
  if (((uVar8 <= uVar3 && (uint)(uVar10 <= uVar11) <= uVar8 - uVar3) &&
      ((char)unaff_r4[0x12] == '\0')) && ((char)unaff_r4[0x16] == '\0')) {
    FUN_0c6a7090(iVar1,in_stack_00000058,fVar12);
    fVar12 = extraout_s13;
  }
  fVar12 = (float)((uint)(in_stack_00000060 == '\x01') * iVar1 +
                  (uint)(in_stack_00000060 != '\x01') * (int)fVar12);
  if (uVar6 != 0) {
    if (uVar6 != unaff_r4[8] * (uVar6 / unaff_r4[8])) goto LAB_0c6a7202;
    fVar4 = (float)unaff_r4[10];
    fVar13 = fVar12 - fVar4;
    if (fVar13 == 0.0 || fVar13 < 0.0 != NAN(fVar13)) {
      fVar13 = -fVar13;
    }
    bVar2 = fVar13 < _FUN_0c6a7294 == (NAN(fVar13) || NAN(_FUN_0c6a7294));
    fVar13 = (float)((uint)(fVar13 != _FUN_0c6a7294 && bVar2) * (int)_FUN_0c6a7294 +
                    (uint)(fVar13 == _FUN_0c6a7294 || !bVar2) * (int)fVar13);
    unaff_r4[0xe] = (uint)fVar13;
    if ('\0' < in_stack_00000064) {
      iVar1 = (uint)(fVar4 < fVar12) << 0x1f;
      if (iVar1 < 0) {
        fVar4 = (float)unaff_r4[0xc];
      }
      if (-1 < iVar1) {
        fVar4 = (float)unaff_r4[0xd];
      }
      if (iVar1 < 0) {
        fVar13 = fVar4 + fVar13;
      }
      if (-1 < iVar1) {
        fVar13 = fVar4 + fVar13;
      }
      if (iVar1 < 0) {
        unaff_r4[0xc] = (uint)fVar13;
      }
      if (-1 < iVar1) {
        unaff_r4[0xd] = (uint)fVar13;
      }
    }
  }
  unaff_r4[10] = (uint)fVar12;
LAB_0c6a7202:
  uVar10 = unaff_r4[2];
  unaff_r4[0xb] = (uint)fVar12;
  unaff_r4[2] = uVar10 + 1;
  unaff_r4[3] = unaff_r4[3] + (uint)(0xfffffffe < uVar10);
  return 0;
}


