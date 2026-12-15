// FUN_0c89d9a8 @ 0xc89d9a8  (thumb)

void FUN_0c89d9a8(undefined4 param_1)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iStack_128;
  uint uStack_11c;
  uint uStack_118;
  uint uStack_104;
  uint uStack_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  uint uStack_f0;
  int iStack_ec;
  uint uStack_e8;
  uint auStack_e4 [7];
  int iStack_c8;
  undefined1 uStack_c4;
  undefined2 uStack_c3;
  undefined1 uStack_c1;
  
  iVar3 = func_0x0c5971f8();
  uVar4 = func_0x0c596218(param_1);
  if ((int)((uint)*(byte *)(iVar3 + 0x58) << 0x1f) < 0) {
    uStack_118 = *(uint *)(iVar3 + 0x50);
    uStack_11c = *(uint *)(iVar3 + 0x54);
    sVar2 = *(short *)(iVar3 + 0x4c);
  }
  else {
    iVar6 = func_0x0c596060(iVar3);
    iVar7 = func_0x0c596ae8(iVar3);
    uStack_118 = func_0x0c596fa0(iVar3);
    uStack_11c = iVar6 + iVar7 + uStack_118;
    sVar2 = func_0x0c597318(iVar3);
    if (uStack_11c <= uStack_118) {
      return;
    }
  }
  iStack_128 = (int)sVar2;
  func_0x0c5974a8();
  uVar5 = func_0x0c597228();
  iVar6 = func_0x0c596de8();
  iVar7 = func_0x0c596fa0(uVar5);
  if (iVar6 < iVar7) {
    iVar6 = func_0x0c596de8(uVar5);
    iVar6 = iVar6 - (iVar6 >> 0x1f);
  }
  else {
    iVar6 = func_0x0c596fa0();
    iVar6 = iVar6 - (iVar6 >> 0x1f);
  }
  func_0x0c596100(uVar5,0x20000,0x50);
  uVar14 = ((uint)(iVar6 * 0x8000) >> 0x10) - 7 & 0xffff;
  iVar7 = func_0x0c596de8(iVar3);
  uVar8 = func_0x0c596100(iVar3,0x10000,0x48);
  auStack_e4[0] = uVar8;
  auStack_e4[0] = func_0x0c596100(iVar3,0x20000,0x48);
  iVar15 = (int)(uVar8 - auStack_e4[0]) >> 1;
  uVar9 = func_0x0c596100(iVar3,0x10000,8);
  auStack_e4[0] = uVar9;
  uVar10 = func_0x0c596100(iVar3,0x10000,9);
  auStack_e4[0] = uVar10;
  uVar11 = func_0x0c596100(iVar3,0x10000,2);
  auStack_e4[0] = uVar11;
  auStack_e4[0] = func_0x0c596100(iVar3,0,0x27);
  uVar13 = auStack_e4[0] & 0xff;
  iVar6 = uVar11 + uVar10;
  if (uVar13 == 1) {
    iStack_fc = iVar7 - uVar9;
    uStack_104 = iStack_fc - uVar8;
  }
  else {
    iStack_fc = uVar9 + uVar8;
    uStack_104 = uVar9;
  }
  if (*(int *)(iVar3 + 0x6c) != 0x100) {
    iVar16 = *(int *)(iVar3 + 0x6c) * ((int)uVar11 / 2);
    iVar6 = (int)(uVar10 + iVar6) / 2;
    if (iVar16 < 0) {
      iVar16 = iVar16 + 0xff;
    }
    uVar10 = iVar6 - (iVar16 >> 8);
    iVar6 = iVar6 + (iVar16 >> 8);
  }
  uStack_100 = uVar10;
  iStack_f8 = iVar6;
  if (uVar14 != 0) {
    func_0x0c597368(auStack_e4);
    iStack_f4 = func_0x0c596100(iVar3,0x10000,0x4c);
    uStack_c3 = (undefined2)iStack_f4;
    uStack_c1 = (undefined1)((uint)iStack_f4 >> 0x10);
    iStack_f4 = func_0x0c596100(iVar3,0x10000,0x4d);
    uStack_c4 = (undefined1)iStack_f4;
    iStack_f4 = func_0x0c596100(iVar3,0x10000,0xc);
    iStack_c8 = iStack_f4;
    func_0x0c595d90(uVar4,auStack_e4,&uStack_104);
  }
  if ((int)(uVar14 - iVar15) < 1) {
    return;
  }
  func_0x0c597368(auStack_e4);
  iStack_f4 = func_0x0c596100(iVar3,0x20000,0x4c);
  uStack_c3 = (undefined2)iStack_f4;
  uStack_c1 = (undefined1)((uint)iStack_f4 >> 0x10);
  iStack_f4 = func_0x0c596100(iVar3,0x20000,0x4d);
  uStack_c4 = (undefined1)iStack_f4;
  iStack_c8 = func_0x0c596100(iVar3,0x20000,0xc);
  uVar11 = uVar10 * 10;
  uVar14 = (uStack_118 * (iVar6 - uVar10) * 10) / uStack_11c & 0xffff;
  if (uVar14 < 10) {
    uVar14 = 10;
  }
  lVar1 = (longlong)(int)((iVar6 - uVar10) * 10 - uVar14) * (longlong)iStack_128;
  iVar3 = FUN_0ca9dcb8((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),uStack_11c - uStack_118,0);
  uVar17 = uVar11 & 0xffff;
  uVar12 = iVar3 + uVar17 & 0xffff;
  uVar14 = uVar14 + uVar12 & 0xffff;
  if (((int)(uVar12 + uVar10 * -10) < 0 != SBORROW4(uVar12,uVar11)) &&
     (uVar12 = uVar17, (int)(uVar14 - (uVar11 & 0xffff)) < 5)) {
    uVar14 = uVar17 + 5 & 0xffff;
  }
  if ((uVar14 != iVar6 * 10 && (int)(uVar14 + iVar6 * -10) < 0 == SBORROW4(uVar14,iVar6 * 10)) &&
     (uVar14 = iVar6 * 10 & 0xffff, (int)((iVar6 * 10 & 0xffffU) - uVar12) < 5)) {
    uVar12 = uVar14 - 5 & 0xffff;
  }
  if (uVar13 == 1) {
    iVar7 = iVar7 - uVar9;
    uVar9 = iVar7 - uVar8;
    iStack_ec = iVar7 - iVar15;
  }
  else {
    iStack_ec = (uVar8 + uVar9) - iVar15;
  }
  iStack_f4 = iVar15 + uVar9;
  uStack_f0 = (uint)((int)((ulonglong)uVar12 * 0xcccccccd >> 0x20) << 0xd) >> 0x10;
  uStack_e8 = (uint)((int)((ulonglong)uVar14 * 0xcccccccd >> 0x20) << 0xd) >> 0x10;
  func_0x0c595d90(uVar4,auStack_e4,&iStack_f4,(int)((ulonglong)uVar12 * 0xcccccccd));
  return;
}


