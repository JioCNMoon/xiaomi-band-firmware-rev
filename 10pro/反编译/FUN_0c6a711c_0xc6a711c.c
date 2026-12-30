// FUN_0c6a711c @ 0xc6a711c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c6a711c(uint *param_1)

{
  int iVar1;
  bool bVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *unaff_r4;
  uint unaff_r6;
  uint unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint uVar8;
  char in_CY;
  float fVar9;
  undefined4 extraout_s1;
  float extraout_s13;
  uint uVar10;
  float fVar11;
  undefined8 unaff_d8;
  float in_stack_00000004;
  int in_stack_00000040;
  undefined4 in_stack_00000058;
  char in_stack_00000060;
  char in_stack_00000064;
  
  fVar9 = (float)((ulonglong)unaff_d8 >> 0x20);
  if (in_CY == '\0') {
    return 2;
  }
  param_1[6] = unaff_r6;
  param_1[7] = unaff_r7;
  fVar3 = (float)FUN_0c67e6cc(unaff_r6 - *param_1,
                              (unaff_r7 - param_1[1]) - (uint)(unaff_r6 < *param_1));
  fVar3 = fVar3 / (float)unaff_r4[4];
  if (fVar3 < 0.0 == NAN(fVar3)) {
    fVar3 = fVar3 + 0.5;
  }
  else {
    fVar3 = fVar3 - 0.5;
  }
  uVar10 = (uint)fVar3;
  in_stack_00000004 = fVar9;
  iVar4 = FUN_0c6af088(unaff_r4[0x19],&stack0x00000004);
  iVar1 = in_stack_00000040;
  if (iVar4 == 0) {
    fVar9 = in_stack_00000004;
  }
  fVar9 = (float)FUN_0c6a6f78(fVar9 / 1000.0,extraout_s1,(int)*(undefined8 *)(unaff_r4 + 0x10));
  uVar8 = unaff_r4[0x14];
  uVar5 = unaff_r4[0x15];
  unaff_r4[0x17] = (uint)((float)unaff_r4[9] + fVar9);
  unaff_r4[0x14] = unaff_r9;
  unaff_r4[0x15] = unaff_r8;
  if ((char)unaff_r4[0x16] == '\0') {
    uVar7 = *unaff_r4;
    if ((uVar7 != 0 || unaff_r4[1] != 0) &&
       (uVar6 = unaff_r4[1] + (uint)(0xffff8acf < uVar7),
       uVar6 <= unaff_r7 && (uint)(unaff_r6 <= uVar7 + 30000) <= uVar6 - unaff_r7)) {
      *(undefined1 *)(unaff_r4 + 0x16) = 1;
    }
  }
  if (((uVar5 <= unaff_r8 && (uint)(unaff_r9 <= uVar8) <= uVar5 - unaff_r8) &&
      ((char)unaff_r4[0x12] == '\0')) && ((char)unaff_r4[0x16] == '\0')) {
    FUN_0c6a7090(iVar1,in_stack_00000058,fVar9);
    fVar9 = extraout_s13;
  }
  fVar9 = (float)((uint)(in_stack_00000060 == '\x01') * iVar1 +
                 (uint)(in_stack_00000060 != '\x01') * (int)fVar9);
  if (uVar10 != 0) {
    if (uVar10 != unaff_r4[8] * (uVar10 / unaff_r4[8])) goto LAB_0c6a7202;
    fVar3 = (float)unaff_r4[10];
    fVar11 = fVar9 - fVar3;
    if (fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) {
      fVar11 = -fVar11;
    }
    bVar2 = fVar11 < _FUN_0c6a7294 == (NAN(fVar11) || NAN(_FUN_0c6a7294));
    fVar11 = (float)((uint)(fVar11 != _FUN_0c6a7294 && bVar2) * (int)_FUN_0c6a7294 +
                    (uint)(fVar11 == _FUN_0c6a7294 || !bVar2) * (int)fVar11);
    unaff_r4[0xe] = (uint)fVar11;
    if ('\0' < in_stack_00000064) {
      iVar1 = (uint)(fVar3 < fVar9) << 0x1f;
      if (iVar1 < 0) {
        fVar3 = (float)unaff_r4[0xc];
      }
      if (-1 < iVar1) {
        fVar3 = (float)unaff_r4[0xd];
      }
      if (iVar1 < 0) {
        fVar11 = fVar3 + fVar11;
      }
      if (-1 < iVar1) {
        fVar11 = fVar3 + fVar11;
      }
      if (iVar1 < 0) {
        unaff_r4[0xc] = (uint)fVar11;
      }
      if (-1 < iVar1) {
        unaff_r4[0xd] = (uint)fVar11;
      }
    }
  }
  unaff_r4[10] = (uint)fVar9;
LAB_0c6a7202:
  uVar10 = unaff_r4[2];
  unaff_r4[0xb] = (uint)fVar9;
  unaff_r4[2] = uVar10 + 1;
  unaff_r4[3] = unaff_r4[3] + (uint)(0xfffffffe < uVar10);
  return 0;
}


