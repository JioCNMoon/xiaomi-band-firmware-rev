// FUN_0c90d064 @ 0xc90d064  (thumb)

void FUN_0c90d064(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  uint uVar8;
  undefined1 uVar9;
  undefined2 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined2 uVar13;
  undefined4 uVar14;
  undefined1 uVar15;
  undefined4 uStack_1b0;
  undefined2 uStack_1aa;
  undefined1 auStack_1a4 [4];
  int iStack_1a0;
  int iStack_19c;
  undefined1 auStack_198 [6];
  ushort uStack_192;
  int iStack_18c;
  int iStack_188;
  int iStack_184;
  int iStack_180;
  int iStack_17c;
  int iStack_178;
  int iStack_174;
  int iStack_170;
  undefined1 auStack_16c [28];
  undefined1 *puStack_150;
  int iStack_140;
  undefined2 uStack_134;
  undefined1 uStack_132;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 uStack_112;
  undefined1 auStack_108 [28];
  undefined4 uStack_ec;
  int iStack_98;
  ushort uStack_94;
  ushort uStack_92;
  ushort uStack_90;
  short sStack_8c;
  int iStack_7c;
  undefined4 uStack_50;
  
  iVar2 = func_0x0c5976f0();
  if ((*(int *)(iVar2 + 0x3c) == -1) || (*(int *)(iVar2 + 0x40) == -1)) {
    func_0x0c596000(*(undefined4 *)(iVar2 + 0x38),&iStack_98);
    *(uint *)(iVar2 + 0x3c) = (uint)uStack_94;
    *(uint *)(iVar2 + 0x40) = (uint)uStack_92;
  }
  uVar3 = func_0x0c596218(param_1);
  func_0x0c5972e0(iVar2,&iStack_17c);
  iVar4 = func_0x0c596100(iVar2,0,0x68);
  iStack_98 = iVar4;
  iStack_98 = func_0x0c596100(iVar2,0,0x69);
  iStack_17c = iStack_17c - iVar4;
  iStack_174 = iStack_174 + iVar4;
  iStack_178 = iStack_178 - iStack_98;
  iStack_170 = iStack_98 + iStack_170;
  if (*(char *)(iVar2 + 0x4d) == '\0') {
    uVar10 = 0xffff;
    uVar12 = 0xffffffff;
    uVar9 = 0xff;
    uVar14 = 0xfffa4238;
    uVar11 = 0xff21bd3a;
    uStack_1aa = 0;
    uStack_1b0 = 0xffffa30f;
    uVar7 = 0;
    uVar13 = 0;
    uVar15 = 0;
    uVar1 = 0;
    uVar6 = 0;
  }
  else {
    uStack_1b0 = *(undefined4 *)(iVar2 + 0x5a);
    uStack_1aa = *(undefined2 *)(iVar2 + 0x6b);
    uVar11 = *(undefined4 *)(iVar2 + 0x52);
    uVar14 = *(undefined4 *)(iVar2 + 0x56);
    uVar7 = *(undefined2 *)(iVar2 + 0x65);
    uVar12 = *(undefined4 *)(iVar2 + 0x5e);
    uVar10 = *(undefined2 *)(iVar2 + 0x62);
    uVar9 = *(undefined1 *)(iVar2 + 100);
    uVar1 = *(undefined1 *)(iVar2 + 0x67);
    uVar13 = *(undefined2 *)(iVar2 + 0x68);
    uVar15 = *(undefined1 *)(iVar2 + 0x6a);
    uVar6 = *(undefined1 *)(iVar2 + 0x6d);
  }
  if (((-1 < (int)((uint)*(byte *)(iVar2 + 0x6e) << 0x1f)) &&
      (uVar11 = uVar14, uVar9 = uVar1, uVar10 = uVar7, 10 < *(byte *)(iVar2 + 0x4c))) &&
     (uVar11 = uVar12, uVar9 = uVar6, uVar10 = uStack_1aa, *(byte *)(iVar2 + 0x4c) < 0x15)) {
    uVar11 = uStack_1b0;
    uVar9 = uVar15;
    uVar10 = uVar13;
  }
  func_0x0c595bc0(auStack_108);
  func_0x0c597050(iVar2,0,auStack_108);
  func_0x0c596000(*(undefined4 *)(iVar2 + 0x34),auStack_198);
  uStack_ec = *(undefined4 *)(iVar2 + 0x34);
  func_0x0c596a08(uVar3,auStack_108,&iStack_17c);
  if ((*(byte *)(iVar2 + 0x4c) != 0) &&
     (iVar4 = *(int *)(((*(byte *)(iVar2 + 0x4c) + 9) / 10 - 1) * 4 + 0x2ce0628c), iVar4 != 0)) {
    func_0x0c595bc0(&iStack_98);
    func_0x0c597050(iVar2,0,&iStack_98);
    func_0x0c596000(iVar4,auStack_198);
    iStack_7c = iVar4;
    uStack_50 = uVar11;
    func_0x0c596a08(uVar3,&iStack_98,&iStack_17c);
  }
  func_0x0c597250(auStack_16c);
  func_0x0c596cb0(iVar2,0,auStack_16c);
  uVar8 = (uint)*(byte *)(iVar2 + 0x6e);
  uStack_112 = 2;
  uStack_134 = uVar10;
  uStack_132 = uVar9;
  if ((int)(uVar8 << 0x1e) < 0) {
    func_0x0c595ee0(auStack_1a4,4,0x2cc8e008,*(undefined1 *)(iVar2 + 0x4c));
    func_0x0c596f78(&iStack_1a0,auStack_1a4,iStack_140,uStack_124,uStack_128,0x1fffffff,0);
    iVar4 = iStack_19c;
    iVar5 = func_0x0c596f18(iStack_140,&iStack_98,auStack_1a4[0],0);
    if (iVar5 == 0) {
      iVar4 = iVar4 / 2;
    }
    else {
      iVar4 = ((*(int *)(iStack_140 + 0xc) - *(int *)(iStack_140 + 0x10)) - (int)sStack_8c) -
              (uint)(uStack_90 >> 1);
    }
    iStack_18c = iStack_17c + (((iStack_174 - iStack_17c) + 1) - iStack_1a0) / 2;
    iStack_184 = iStack_1a0 + iStack_18c;
    iStack_188 = (iStack_178 + (uint)(uStack_192 >> 1)) - iVar4;
    iStack_180 = iStack_19c + iStack_188;
    puStack_150 = auStack_1a4;
    func_0x0c595e10(uVar3,auStack_16c,&iStack_18c);
    uVar8 = (uint)*(byte *)(iVar2 + 0x6e);
  }
  if (((int)(uVar8 << 0x1f) < 0) && (*(int *)(iVar2 + 0x38) != 0)) {
    func_0x0c595bc0(&iStack_98);
    func_0x0c597050(iVar2,0,&iStack_98);
    iStack_18c = iStack_174 + 3;
    iStack_188 = iStack_178 + (int)((uint)uStack_192 - *(int *)(iVar2 + 0x40)) / 2;
    iStack_7c = *(undefined4 *)(iVar2 + 0x38);
    iStack_184 = *(int *)(iVar2 + 0x3c) + iStack_18c + -1;
    iStack_180 = *(int *)(iVar2 + 0x40) + iStack_188 + -1;
    func_0x0c596a08(uVar3,&iStack_98,&iStack_18c);
  }
  return;
}


