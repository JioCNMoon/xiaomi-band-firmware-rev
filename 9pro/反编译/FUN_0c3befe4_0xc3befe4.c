//  @ 0xc3befe4  (thumb)

void FUN_0c3befe4(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  short sVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  ushort uVar16;
  int iVar17;
  int iVar18;
  short sStack_130;
  short sStack_128;
  short sStack_126;
  short sStack_124;
  short sStack_122;
  short sStack_120;
  short sStack_11e;
  short sStack_11c;
  short sStack_11a;
  short asStack_118 [2];
  short sStack_114;
  undefined1 auStack_110 [4];
  undefined4 uStack_10c;
  undefined4 uStack_108;
  short *psStack_104;
  short *psStack_100;
  undefined4 uStack_dc;
  uint uStack_d8;
  int iStack_d0;
  int iStack_cc;
  short asStack_c8 [40];
  short sStack_78;
  undefined1 uStack_75;
  undefined4 uStack_74;
  byte bStack_5f;
  
  uVar11 = *(undefined4 *)(param_2 + 0xc);
  iVar7 = func_0x0c1d7a44(asStack_118,param_1 + 0x14,uVar11);
  if (iVar7 != 0) {
    *(short **)(param_2 + 0xc) = asStack_118;
    sVar3 = func_0x0c1ba2b8(param_1,0);
    sVar4 = func_0x0c1ba18c(param_1,0);
    iVar7 = func_0x0c1bb002(param_1);
    uVar16 = *(ushort *)(param_1 + 0x84);
    iVar8 = func_0x0c1bb024(param_1);
    iVar15 = (int)(iVar7 * (uint)uVar16 * 0x100) >> 0x10;
    iVar8 = (uint)*(ushort *)(param_1 + 0x86) * iVar8;
    uVar9 = func_0x0c1d7f7a(param_1 + 0x24);
    iVar7 = func_0x0c1c96b0(param_1,0);
    uVar16 = *(ushort *)(param_1 + 0x82);
    iVar12 = (int)(iVar7 * (uint)*(ushort *)(param_1 + 0x84)) >> 8;
    iVar7 = func_0x0c1c96b0(param_1,0x50000);
    if (uVar9 < 2) {
      sVar10 = 0;
    }
    else {
      sVar10 = (short)((uint)*(ushort *)(param_1 + 0x84) * iVar7 >> 8);
    }
    sVar5 = func_0x0c1c076c(param_1);
    sVar6 = func_0x0c1bbd02(param_1);
    func_0x0c1c3e7c(&sStack_78);
    func_0x0c1ba83a(param_1,0x50000,&sStack_78);
    bStack_5f = bStack_5f & 0xf8;
    uStack_75 = 0xff;
    sStack_11a = *(short *)(param_1 + 0x1a) + sStack_78;
    func_0x0c1ba83a(param_1,0x50000,&sStack_78);
    func_0x0c1c3e7c(asStack_c8);
    func_0x0c1ba83a(param_1,0x80000,asStack_c8);
    sStack_122 = sStack_11a - sStack_78;
    sStack_130 = (short)((uint)(int)(short)((int)(iVar15 - iVar12 * (uVar16 - 1)) /
                                           (int)(uint)uVar16) / uVar9);
    if (asStack_c8[0] != 0) {
      asStack_c8[0] = sStack_130;
    }
    sStack_11a = sStack_122;
    sStack_78 = asStack_c8[0];
    func_0x0c1bf0b8(auStack_110,param_2);
    uStack_10c = 0x2c6ed188;
    uStack_108 = 4;
    for (uVar16 = 0; (uint)uVar16 < (uint)*(ushort *)(param_1 + 0x82); uVar16 = uVar16 + 1) {
      uVar9 = (uint)uVar16;
      sStack_128 = (short)((int)(uVar9 * (iVar15 + iVar12)) / (int)(uint)*(ushort *)(param_1 + 0x82)
                          ) + *(short *)(param_1 + 0x14) + (sVar3 - sVar5);
      uStack_d8 = uVar9;
      for (iVar7 = *(int *)(param_1 + 0x2c); iVar7 != 0;
          iVar7 = *(int *)(iVar7 + *(int *)(param_1 + 0x24))) {
        uVar13 = *(byte *)(iVar7 + 0x1a) & 1;
        sVar2 = sStack_128;
        if ((*(byte *)(iVar7 + 0x1a) & 1) == 0) {
          if (-1 < (int)((uint)*(byte *)(param_1 + 0x88) << 0x1c)) {
            uVar13 = (uint)*(short *)(iVar7 + 0x18);
          }
          sVar2 = sStack_128 + sStack_130;
          sStack_124 = (sVar2 - sVar10) + -1;
          if (asStack_118[0] <= sStack_124) {
            if (sStack_114 < sStack_128) break;
            uStack_74 = *(undefined4 *)(iVar7 + 8);
            iVar14 = (int)(short)((short)(uVar13 + uVar9) -
                                 *(ushort *)(param_1 + 0x82) *
                                 (short)((int)(uVar13 + uVar9) /
                                        (int)(uint)*(ushort *)(param_1 + 0x82)));
            iVar17 = param_1 + ((int)((uint)*(byte *)(iVar7 + 0x1a) << 0x1b) >> 0x1f) * -2;
            iVar18 = (int)*(short *)(iVar17 + 0x6c);
            sStack_11e = ((short)((uint)iVar8 >> 8) + *(short *)(param_1 + 0x16) + (sVar4 - sVar6))
                         - (short)(((*(short *)(*(int *)(iVar7 + 4) + iVar14 * 2) - iVar18) *
                                   (iVar8 * 0x100 >> 0x10)) / (*(short *)(iVar17 + 0x70) - iVar18));
            if (sStack_11a <= sStack_11e) {
              sStack_11e = sStack_11a;
            }
            sStack_126 = *(short *)(param_1 + 0x16) + (sVar4 - sVar6);
            psStack_104 = &sStack_128;
            psStack_100 = asStack_c8;
            iStack_d0 = (int)*(short *)(*(int *)(iVar7 + 4) + iVar14 * 2);
            uStack_dc = 0x80000;
            sStack_120 = sStack_128;
            sStack_11c = sStack_124;
            iStack_cc = iVar7;
            func_0x0c1c0ad4(param_1,0x1b,auStack_110);
            func_0x0c1c1a90(param_2,asStack_c8,&sStack_128);
            func_0x0c1c0ad4(param_1,0x1c,auStack_110);
            uStack_dc = 0x50000;
            sVar1 = *(short *)(*(int *)(iVar7 + 4) + iVar14 * 2);
            if ((sVar1 != 0x7fff) &&
               (*(short *)(param_1 + ((int)((uint)*(byte *)(iVar7 + 0x1a) << 0x1b) >> 0x1f) * -2 +
                          0x6c) != sVar1)) {
              psStack_104 = &sStack_120;
              iStack_d0 = (int)*(short *)(*(int *)(iVar7 + 4) + iVar14 * 2);
              psStack_100 = &sStack_78;
              iStack_cc = iVar7;
              func_0x0c1c0ad4(param_1,0x1b,auStack_110);
              func_0x0c1c1a90(param_2,&sStack_78,&sStack_120);
              func_0x0c1c0ad4(param_1,0x1c,auStack_110);
            }
          }
        }
        sStack_128 = sVar2;
      }
    }
    *(undefined4 *)(param_2 + 0xc) = uVar11;
  }
  return;
}


