// FUN_0c9a6894 @ 0xc9a6894  (thumb)

void FUN_0c9a6894(undefined4 param_1)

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
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iStack_120;
  uint uStack_118;
  uint uStack_114;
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
  
  iVar3 = func_0x0ca013c8();
  uVar4 = func_0x0ca000d0(param_1);
  if ((int)((uint)*(byte *)(iVar3 + 0x58) << 0x1f) < 0) {
    uStack_114 = *(uint *)(iVar3 + 0x50);
    uStack_118 = *(uint *)(iVar3 + 0x54);
    sVar2 = *(short *)(iVar3 + 0x4c);
  }
  else {
    iVar6 = func_0x0ca00ff8(iVar3);
    iVar7 = func_0x0ca012c8(iVar3);
    uStack_114 = func_0x0ca009b8(iVar3);
    uStack_118 = iVar6 + iVar7 + uStack_114;
    sVar2 = func_0x0ca007b8(iVar3);
    if (uStack_118 <= uStack_114) {
      return;
    }
  }
  iStack_120 = (int)sVar2;
  func_0x0ca008a0();
  uVar5 = func_0x0ca00b18();
  iVar6 = func_0x0ca00438();
  iVar7 = func_0x0ca009b8(uVar5);
  if (iVar6 < iVar7) {
    iVar6 = func_0x0ca00438(uVar5);
    iVar6 = iVar6 - (iVar6 >> 0x1f);
  }
  else {
    iVar6 = func_0x0ca009b8();
    iVar6 = iVar6 - (iVar6 >> 0x1f);
  }
  func_0x0ca00e08(uVar5,0x20000,0x50);
  iVar7 = func_0x0ca00438(iVar3);
  uVar8 = func_0x0ca00e08(iVar3,0x10000,0x48);
  auStack_e4[0] = uVar8;
  auStack_e4[0] = func_0x0ca00e08(iVar3,0x20000,0x48);
  uVar13 = ((uint)(iVar6 * 0x8000) >> 0x10) - 3 & 0xffff;
  iVar6 = (int)(uVar8 - auStack_e4[0]) >> 1;
  uVar9 = func_0x0ca00e08(iVar3,0x10000,8);
  auStack_e4[0] = uVar9;
  uVar10 = func_0x0ca00e08(iVar3,0x10000,9);
  auStack_e4[0] = uVar10;
  auStack_e4[0] = func_0x0ca00e08(iVar3,0x10000,2);
  iVar16 = auStack_e4[0] + uVar10;
  auStack_e4[0] = func_0x0ca00e08(iVar3,0,0x27);
  uVar12 = auStack_e4[0] & 0xff;
  if (uVar12 == 1) {
    iStack_fc = iVar7 - uVar9;
    uStack_104 = iStack_fc - uVar8;
  }
  else {
    iStack_fc = uVar9 + uVar8;
    uStack_104 = uVar9;
  }
  uStack_100 = uVar10;
  iStack_f8 = iVar16;
  if (uVar13 != 0) {
    func_0x0ca01350(auStack_e4);
    iStack_f4 = func_0x0ca00e08(iVar3,0x10000,0x4c);
    uStack_c3 = (undefined2)iStack_f4;
    uStack_c1 = (undefined1)((uint)iStack_f4 >> 0x10);
    iStack_f4 = func_0x0ca00e08(iVar3,0x10000,0x4d);
    uStack_c4 = (undefined1)iStack_f4;
    iStack_f4 = func_0x0ca00e08(iVar3,0x10000,0xc);
    iStack_c8 = iStack_f4;
    func_0x0ca008b8(uVar4,auStack_e4,&uStack_104);
  }
  if ((int)(uVar13 - iVar6) < 1) {
    return;
  }
  func_0x0ca01350(auStack_e4);
  iStack_f4 = func_0x0ca00e08(iVar3,0x20000,0x4c);
  uStack_c3 = (undefined2)iStack_f4;
  uStack_c1 = (undefined1)((uint)iStack_f4 >> 0x10);
  iStack_f4 = func_0x0ca00e08(iVar3,0x20000,0x4d);
  uStack_c4 = (undefined1)iStack_f4;
  iStack_c8 = func_0x0ca00e08(iVar3,0x20000,0xc);
  iVar3 = uVar10 + iVar6;
  iVar16 = iVar16 - iVar6;
  uVar10 = (uStack_114 * (iVar16 - iVar3) * 10) / uStack_118 & 0xffff;
  if (uVar10 < 10) {
    uVar10 = 10;
  }
  lVar1 = (longlong)(int)((iVar16 - iVar3) * 10 - uVar10) * (longlong)iStack_120;
  iVar11 = FUN_0c67e758((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),uStack_118 - uStack_114,0);
  uVar15 = iVar3 * 10;
  uVar14 = uVar15 & 0xffff;
  uVar13 = iVar11 + uVar14 & 0xffff;
  uVar10 = uVar10 + uVar13 & 0xffff;
  if (((int)(uVar13 + iVar3 * -10) < 0 != SBORROW4(uVar13,uVar15)) &&
     (uVar13 = uVar14, (int)(uVar10 - (uVar15 & 0xffff)) < 5)) {
    uVar10 = uVar14 + 5 & 0xffff;
  }
  if ((uVar10 != iVar16 * 10 && (int)(uVar10 + iVar16 * -10) < 0 == SBORROW4(uVar10,iVar16 * 10)) &&
     (uVar10 = iVar16 * 10 & 0xffff, (int)((iVar16 * 10 & 0xffffU) - uVar13) < 5)) {
    uVar13 = uVar10 - 5 & 0xffff;
  }
  if (uVar12 == 1) {
    iVar7 = iVar7 - uVar9;
    uVar9 = iVar7 - uVar8;
    iStack_ec = iVar7 - iVar6;
  }
  else {
    iStack_ec = (uVar8 + uVar9) - iVar6;
  }
  iStack_f4 = iVar6 + uVar9;
  uStack_f0 = (uint)((int)((ulonglong)uVar13 * 0xcccccccd >> 0x20) << 0xd) >> 0x10;
  uStack_e8 = (uint)((int)((ulonglong)uVar10 * 0xcccccccd >> 0x20) << 0xd) >> 0x10;
  func_0x0ca008b8(uVar4,auStack_e4,&iStack_f4,(int)((ulonglong)uVar13 * 0xcccccccd));
  return;
}


