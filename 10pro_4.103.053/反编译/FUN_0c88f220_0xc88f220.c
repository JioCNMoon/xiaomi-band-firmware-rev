// FUN_0c88f220 @ 0xc88f220  (thumb)

void FUN_0c88f220(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  float fVar11;
  int iVar12;
  int iStack_19c;
  int iStack_198;
  int iStack_194;
  int iStack_190;
  undefined1 auStack_18c [28];
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  int iStack_160;
  int iStack_15c;
  int iStack_158;
  int iStack_154;
  int iStack_150;
  int iStack_140;
  uint auStack_ec [4];
  int iStack_dc;
  undefined4 uStack_d0;
  uint uStack_cc;
  
  iVar1 = func_0x0c5971f8();
  iVar2 = func_0x0c596218(param_1);
  func_0x0c595ce0(0x2cd87c74,param_1);
  if (*(char *)(iVar1 + 0x65) == '\0') {
LAB_0c88f24e:
    fVar11 = *(float *)(iVar1 + 0x4c);
    if ((fVar11 == 2.0 || fVar11 < 2.0 != NAN(fVar11)) ||
       (fVar11 = *(float *)(iVar1 + 0x3c), fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)))
    goto LAB_0c88f268;
  }
  else {
    *(undefined1 *)(iVar1 + 0x65) = 0;
    iVar3 = func_0x0c5965c0(iVar1);
    if (-1 < iVar3 << 0x1f) goto LAB_0c88f24e;
    iVar3 = func_0x0c596fa0(iVar1);
    *(undefined1 *)(iVar1 + 100) = 1;
    fVar11 = 112.0;
    iVar12 = (*(int *)(iVar1 + 0x24) - *(int *)(iVar1 + 0x1c)) + 1;
    *(undefined4 *)(iVar1 + 0x3c) = 0x42e00000;
    *(float *)(iVar1 + 0x38) = (float)(longlong)(iVar12 - iVar3);
    *(float *)(iVar1 + 0x40) = (float)(longlong)(iVar12 / 2);
    *(undefined4 *)(iVar1 + 0x4c) = 0x437f0000;
  }
  func_0x0c596100(iVar1,0x20000,0x1c);
  auStack_ec[0] = func_0x0c596c18(iVar1,0x20000);
  uVar6 = auStack_ec[0] & 0xff;
  uVar5 = auStack_ec[0] << 0x10;
  uVar4 = auStack_ec[0] << 8;
  if (iVar2 == 0) {
    uVar7 = func_0x0c5967f0(iVar1,0x20000);
  }
  else {
    uVar7 = func_0x0c597480(iVar1,0x20000,*(undefined4 *)(iVar2 + 0x5d));
  }
  uVar9 = uVar7 >> 0x18;
  iVar3 = 0xff - uVar9;
  uVar6 = (uVar9 * (uVar7 & 0xff) + iVar3 * uVar6 + 0x80) * 0x10102 >> 0x18;
  uVar4 = (((uVar7 << 8) >> 0x18) * uVar9 + iVar3 * (uVar4 >> 0x18) + 0x80) * 0x10102 >> 0x18;
  uVar5 = (uVar9 * ((uVar7 << 0x10) >> 0x18) + iVar3 * (uVar5 >> 0x18) + 0x80) * 0x10102 >> 0x18;
  if (fVar11 < 112.0 == NAN(fVar11)) {
    func_0x0c597368(auStack_ec);
    uStack_d0 = 0x7fff;
    uStack_cc = (uint)(0.0 < *(float *)(iVar1 + 0x4c)) * (int)*(float *)(iVar1 + 0x4c) & 0xff |
                uVar6 << 8 | uVar5 << 0x10 | uVar4 << 0x18;
    iStack_dc = iVar2;
    func_0x0c595d90(iVar2,auStack_ec,iVar1 + 0x1c);
  }
  else {
    puVar10 = (undefined4 *)(iVar1 + 0x1c);
    iVar3 = func_0x0c596e10(iVar2,0x10,puVar10);
    if (iVar3 != 0) {
      iStack_194 = (int)(*(float *)(iVar1 + 0x3c) * 0.5);
      iVar12 = (int)((float)(longlong)*(int *)(iVar1 + 0x1c) + *(float *)(iVar1 + 0x40));
      iStack_190 = (*(int *)(iVar1 + 0x20) + *(int *)(iVar1 + 0x28)) / 2;
      iStack_198 = iStack_190 - iStack_194;
      iStack_190 = iStack_194 + iStack_190;
      iStack_19c = iVar12 - iStack_194;
      iStack_194 = iStack_194 + iVar12;
      func_0x0c597368(auStack_ec);
      uStack_d0 = 0x7fff;
      uStack_cc = (uint)(0.0 < *(float *)(iVar1 + 0x4c)) * (int)*(float *)(iVar1 + 0x4c) & 0xff |
                  uVar6 << 8 | uVar5 << 0x10 | uVar4 << 0x18;
      iStack_dc = iVar3;
      func_0x0c595d90(iVar3,auStack_ec,&iStack_19c);
      iVar12 = func_0x0c596100(iVar1,0,0xc);
      iStack_15c = iVar12;
      func_0x0c595d20(auStack_18c);
      uStack_170 = *puVar10;
      uStack_16c = *(undefined4 *)(iVar1 + 0x20);
      uStack_168 = *(undefined4 *)(iVar1 + 0x24);
      uStack_164 = *(undefined4 *)(iVar1 + 0x28);
      iStack_160 = iVar12;
      func_0x0c595f50(iVar3,auStack_18c);
      func_0x0c595bc0(&iStack_15c);
      iStack_140 = iVar3;
      func_0x0c595b78(iVar2,&iStack_15c,puVar10);
    }
  }
LAB_0c88f268:
  iVar3 = func_0x0c596fa0(iVar1);
  iVar12 = (int)*(float *)(iVar1 + 0x38);
  auStack_ec[0] = func_0x0c596100(iVar1,0,0x27);
  if ((auStack_ec[0] & 0xff) == 1) {
    iVar8 = func_0x0c596fa0(iVar1);
    iStack_15c = *(int *)(iVar1 + 0x1c);
    iVar12 = (((*(int *)(iVar1 + 0x24) - iStack_15c) + 1) - iVar8) - iVar12;
  }
  else {
    iStack_15c = *(int *)(iVar1 + 0x1c);
  }
  if (iVar3 < 1) {
    iVar3 = 1;
  }
  iStack_15c = iVar12 + iStack_15c;
  iStack_158 = *(int *)(iVar1 + 0x20);
  iStack_150 = *(int *)(iVar1 + 0x28);
  iStack_154 = iVar3 + -1 + iStack_15c;
  uVar4 = func_0x0c596100(iVar1,0x30000,0x12);
  auStack_ec[0] = uVar4;
  uVar5 = func_0x0c596100(iVar1,0x30000,0x13);
  auStack_ec[0] = uVar5;
  uVar6 = func_0x0c596100(iVar1,0x30000,0x10);
  auStack_ec[0] = uVar6;
  auStack_ec[0] = func_0x0c596100(iVar1,0x30000,0x11);
  iStack_15c = iStack_15c - uVar4;
  iStack_154 = iStack_154 + uVar5;
  iStack_158 = iStack_158 - uVar6;
  iStack_150 = iStack_150 + auStack_ec[0];
  func_0x0c597368(auStack_ec);
  iStack_dc = iVar2;
  func_0x0c596640(iVar1,0x30000,auStack_ec);
  func_0x0c595d90(iVar2,auStack_ec,&iStack_15c);
  return;
}


