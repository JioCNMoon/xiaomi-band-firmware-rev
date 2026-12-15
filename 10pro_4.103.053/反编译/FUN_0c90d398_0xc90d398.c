// FUN_0c90d398 @ 0xc90d398  (thumb)

void FUN_0c90d398(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  undefined2 uVar8;
  uint uVar9;
  undefined1 uVar10;
  undefined2 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined2 uVar14;
  undefined4 uVar15;
  undefined1 uVar16;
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
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  if ((*(short *)(param_2 + 8) == 0x1b) || (iVar4 = func_0x0c595ce0(0x2ce06304), iVar4 == 1)) {
    iVar4 = func_0x0c596998(param_2);
    iVar5 = func_0x0c5976f0(param_2);
    if (iVar4 == 0x19) {
      puVar6 = (undefined4 *)func_0x0c596908(param_2);
      *puVar6 = *(undefined4 *)(iVar5 + 0x44);
      return;
    }
    if (iVar4 == 0x1b) {
      iVar4 = func_0x0c5976f0();
      if ((*(int *)(iVar4 + 0x3c) == -1) || (*(int *)(iVar4 + 0x40) == -1)) {
        func_0x0c596000(*(undefined4 *)(iVar4 + 0x38),&iStack_98);
        *(uint *)(iVar4 + 0x3c) = (uint)uStack_94;
        *(uint *)(iVar4 + 0x40) = (uint)uStack_92;
      }
      uVar2 = func_0x0c596218(param_2);
      func_0x0c5972e0(iVar4,&iStack_17c);
      iVar5 = func_0x0c596100(iVar4,0,0x68);
      iStack_98 = iVar5;
      iStack_98 = func_0x0c596100(iVar4,0,0x69);
      iStack_17c = iStack_17c - iVar5;
      iStack_174 = iStack_174 + iVar5;
      iStack_178 = iStack_178 - iStack_98;
      iStack_170 = iStack_98 + iStack_170;
      if (*(char *)(iVar4 + 0x4d) == '\0') {
        uVar11 = 0xffff;
        uVar13 = 0xffffffff;
        uVar10 = 0xff;
        uVar15 = 0xfffa4238;
        uVar12 = 0xff21bd3a;
        uStack_1aa = 0;
        uStack_1b0 = 0xffffa30f;
        uVar8 = 0;
        uVar14 = 0;
        uVar16 = 0;
        uVar1 = 0;
        uVar7 = 0;
      }
      else {
        uStack_1b0 = *(undefined4 *)(iVar4 + 0x5a);
        uStack_1aa = *(undefined2 *)(iVar4 + 0x6b);
        uVar12 = *(undefined4 *)(iVar4 + 0x52);
        uVar15 = *(undefined4 *)(iVar4 + 0x56);
        uVar8 = *(undefined2 *)(iVar4 + 0x65);
        uVar13 = *(undefined4 *)(iVar4 + 0x5e);
        uVar11 = *(undefined2 *)(iVar4 + 0x62);
        uVar10 = *(undefined1 *)(iVar4 + 100);
        uVar1 = *(undefined1 *)(iVar4 + 0x67);
        uVar14 = *(undefined2 *)(iVar4 + 0x68);
        uVar16 = *(undefined1 *)(iVar4 + 0x6a);
        uVar7 = *(undefined1 *)(iVar4 + 0x6d);
      }
      if (((-1 < (int)((uint)*(byte *)(iVar4 + 0x6e) << 0x1f)) &&
          (uVar12 = uVar15, uVar10 = uVar1, uVar11 = uVar8, 10 < *(byte *)(iVar4 + 0x4c))) &&
         (uVar12 = uVar13, uVar10 = uVar7, uVar11 = uStack_1aa, *(byte *)(iVar4 + 0x4c) < 0x15)) {
        uVar12 = uStack_1b0;
        uVar10 = uVar16;
        uVar11 = uVar14;
      }
      func_0x0c595bc0(auStack_108);
      func_0x0c597050(iVar4,0,auStack_108);
      func_0x0c596000(*(undefined4 *)(iVar4 + 0x34),auStack_198);
      uStack_ec = *(undefined4 *)(iVar4 + 0x34);
      func_0x0c596a08(uVar2,auStack_108,&iStack_17c);
      if ((*(byte *)(iVar4 + 0x4c) != 0) &&
         (iVar5 = *(int *)(((*(byte *)(iVar4 + 0x4c) + 9) / 10 - 1) * 4 + 0x2ce0628c), iVar5 != 0))
      {
        func_0x0c595bc0(&iStack_98);
        func_0x0c597050(iVar4,0,&iStack_98);
        func_0x0c596000(iVar5,auStack_198);
        iStack_7c = iVar5;
        uStack_50 = uVar12;
        func_0x0c596a08(uVar2,&iStack_98,&iStack_17c);
      }
      func_0x0c597250(auStack_16c);
      func_0x0c596cb0(iVar4,0,auStack_16c);
      uVar9 = (uint)*(byte *)(iVar4 + 0x6e);
      uStack_112 = 2;
      uStack_134 = uVar11;
      uStack_132 = uVar10;
      if ((int)(uVar9 << 0x1e) < 0) {
        func_0x0c595ee0(auStack_1a4,4,0x2cc8e008,*(undefined1 *)(iVar4 + 0x4c));
        func_0x0c596f78(&iStack_1a0,auStack_1a4,iStack_140,uStack_124,uStack_128,0x1fffffff,0);
        iVar5 = iStack_19c;
        iVar3 = func_0x0c596f18(iStack_140,&iStack_98,auStack_1a4[0],0);
        if (iVar3 == 0) {
          iVar5 = iVar5 / 2;
        }
        else {
          iVar5 = ((*(int *)(iStack_140 + 0xc) - *(int *)(iStack_140 + 0x10)) - (int)sStack_8c) -
                  (uint)(uStack_90 >> 1);
        }
        iStack_18c = iStack_17c + (((iStack_174 - iStack_17c) + 1) - iStack_1a0) / 2;
        iStack_184 = iStack_1a0 + iStack_18c;
        iStack_188 = (iStack_178 + (uint)(uStack_192 >> 1)) - iVar5;
        iStack_180 = iStack_19c + iStack_188;
        puStack_150 = auStack_1a4;
        func_0x0c595e10(uVar2,auStack_16c,&iStack_18c);
        uVar9 = (uint)*(byte *)(iVar4 + 0x6e);
      }
      if (((int)(uVar9 << 0x1f) < 0) && (*(int *)(iVar4 + 0x38) != 0)) {
        func_0x0c595bc0(&iStack_98);
        func_0x0c597050(iVar4,0,&iStack_98);
        iStack_18c = iStack_174 + 3;
        iStack_188 = iStack_178 + (int)((uint)uStack_192 - *(int *)(iVar4 + 0x40)) / 2;
        iStack_7c = *(undefined4 *)(iVar4 + 0x38);
        iStack_184 = *(int *)(iVar4 + 0x3c) + iStack_18c + -1;
        iStack_180 = *(int *)(iVar4 + 0x40) + iStack_188 + -1;
        func_0x0c596a08(uVar2,&iStack_98,&iStack_18c);
      }
      return;
    }
  }
  return;
}


