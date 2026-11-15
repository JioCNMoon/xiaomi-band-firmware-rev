// set_flex_grow @ 0xc3c22f0  (thumb)

void set_flex_grow(int param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  ushort uVar16;
  int iVar17;
  ushort uVar18;
  undefined4 uVar19;
  ushort *puVar20;
  uint uVar21;
  int *piVar22;
  bool bVar23;
  short sStack_148;
  short sStack_144;
  ushort uStack_140;
  short sStack_13e;
  ushort uStack_13c;
  short sStack_13a;
  undefined1 auStack_138 [8];
  short sStack_130;
  short sStack_12e;
  short sStack_12c;
  short sStack_12a;
  undefined4 auStack_128 [3];
  undefined1 auStack_11c [10];
  undefined1 uStack_112;
  undefined1 auStack_110 [4];
  undefined4 uStack_10c;
  undefined4 uStack_108;
  short *psStack_104;
  undefined1 *puStack_100;
  undefined4 *puStack_f8;
  ushort *puStack_ec;
  ushort *puStack_e8;
  undefined4 uStack_dc;
  undefined1 auStack_c8 [4];
  undefined4 uStack_c4;
  undefined2 uStack_78;
  undefined1 uStack_75;
  
  uVar2 = 0;
  iVar8 = func_0x0c1d7fe2(param_1 + 0x30);
  if (iVar8 == 0) {
    func_0x0c1c3e60(auStack_11c);
    func_0x0c1bac18(param_1,0x70000,auStack_11c);
    func_0x0c1c3e7c(&uStack_78);
    uStack_75 = uStack_112;
    uStack_78 = 0x7fff;
    iVar8 = func_0x0c1ba64c(param_1,0x70000);
    iVar17 = (iVar8 - (iVar8 >> 0x1f)) * 0x8000;
    iVar8 = func_0x0c1ba64c(param_1,0x70000);
    iVar8 = (iVar8 - (iVar8 >> 0x1f)) * 0x8000;
    func_0x0c1bf0b8(auStack_110,param_2);
    puStack_f8 = auStack_128;
    puStack_100 = auStack_c8;
    uStack_dc = 0x70000;
    uStack_10c = 0x2c6ed188;
    uStack_108 = 5;
    func_0x0c1d7a44(auStack_138,*(undefined4 *)(param_2 + 0xc),param_1 + 0x14);
    for (puVar20 = *(ushort **)(param_1 + 0x38); puVar20 != (ushort *)0x0;
        puVar20 = *(ushort **)((int)puVar20 + *(int *)(param_1 + 0x30))) {
      func_0x0c1ba740(auStack_128,auStack_11c,0xc);
      func_0x0c1ba740(auStack_c8,&uStack_78,0x50);
      auStack_128[0] = *(undefined4 *)(puVar20 + 4);
      puStack_ec = &uStack_13c;
      puStack_e8 = &uStack_140;
      uVar18 = *(byte *)((int)puVar20 + 0x11) & 1;
      uStack_c4 = auStack_128[0];
      if ((*(byte *)((int)puVar20 + 0x11) & 1) == 0) {
        uVar21 = (uint)puVar20[2];
        if (uVar21 != 0x7fff) {
          piVar22 = *(int **)(puVar20 + 6);
          if (uVar21 < *(ushort *)(param_1 + 0x82)) {
            iVar9 = func_0x0c1bb002(param_1);
            iVar13 = (int)(iVar9 * (uint)*(ushort *)(param_1 + 0x84) * 0x100) >> 0x10;
            iVar9 = func_0x0c1bb024(param_1);
            iVar9 = (uint)*(ushort *)(param_1 + 0x86) * iVar9;
            uVar14 = *(byte *)(param_1 + 0x88) & 7;
            if (uVar14 == 1) {
              uVar2 = (ushort)((int)(uVar21 * iVar13) / (int)(*(ushort *)(param_1 + 0x82) - 1));
            }
            else if (uVar14 - 3 < 3) {
              iVar15 = param_1 + ((int)((uint)*(byte *)((int)piVar22 + 0x1a) << 0x1c) >> 0x1f) * -2;
              uVar2 = func_0x0c1d8286((int)*(short *)(*piVar22 + uVar21 * 2),
                                      (int)*(short *)(iVar15 + 0x74),(int)*(short *)(iVar15 + 0x78),
                                      uVar18,iVar13);
            }
            else if (uVar14 == 2) {
              uVar10 = func_0x0c1d7f7a(param_1 + 0x24);
              iVar15 = func_0x0c1c96b0(param_1,0x50000);
              uVar2 = *(ushort *)(param_1 + 0x84);
              iVar11 = func_0x0c1c96b0(param_1,uVar18);
              uVar14 = (uint)*(ushort *)(param_1 + 0x82);
              uVar10 = (uint)(int)(short)((int)(iVar13 - (uVar14 - 1) *
                                                         ((int)(iVar11 * (uint)*(ushort *)
                                                                                (param_1 + 0x84)) >>
                                                         8)) / (int)uVar14) / uVar10;
              uVar14 = (int)(iVar13 * uVar21) / (int)uVar14;
              for (piVar12 = *(int **)(param_1 + 0x2c);
                  (piVar12 != (int *)0x0 && (piVar22 != piVar12));
                  piVar12 = *(int **)((int)piVar12 + *(int *)(param_1 + 0x24))) {
                uVar14 = (uVar10 & 0xffff) + (uVar14 & 0xffff);
              }
              uVar2 = (short)uVar14 +
                      (short)(((int)(short)uVar10 - ((int)(iVar15 * (uint)uVar2) >> 8)) / 2);
            }
            sVar3 = func_0x0c1ba6ac(param_1,0);
            sVar4 = func_0x0c1ba2b8(param_1,0);
            sVar5 = func_0x0c1c076c(param_1);
            uVar16 = sVar4 + sVar3 + (uVar2 - sVar5);
            iVar15 = param_1 + ((int)((uint)*(byte *)((int)piVar22 + 0x1a) << 0x1b) >> 0x1f) * -2;
            iVar13 = (int)*(short *)(iVar15 + 0x6c);
            sVar5 = *(short *)(piVar22[1] + uVar21 * 2);
            sVar4 = *(short *)(iVar15 + 0x70);
            sVar6 = func_0x0c1ba18c(param_1,0);
            sVar7 = func_0x0c1bbd02(param_1);
            uVar18 = sVar6 + sVar3 +
                     (((short)((uint)iVar9 >> 8) -
                      (short)(((iVar9 * 0x100 >> 0x10) * (sVar5 - iVar13)) / (sVar4 - iVar13))) -
                     sVar7);
            uVar2 = uVar16;
          }
          else {
            func_0x0c1d97ec(2,0x2c6bde47,0x1e1,0x2c74e545,0x2c682ab2,uVar21);
            uVar16 = uVar18;
            uVar2 = uVar18;
          }
          goto LAB_0c3c23e4;
        }
      }
      else {
        uVar18 = puVar20[1];
        uVar16 = *puVar20;
LAB_0c3c23e4:
        uVar16 = *(ushort *)(param_1 + 0x14) + uVar16;
        sVar4 = uVar18 + *(short *)(param_1 + 0x16);
        if (iVar17 >> 0x10 == 0) {
          psStack_104 = (short *)0x0;
        }
        else if (iVar8 >> 0x10 == 0) {
          psStack_104 = (short *)0x0;
        }
        else {
          sStack_144 = (short)((uint)iVar17 >> 0x10);
          sStack_130 = uVar16 - sStack_144;
          sStack_12c = uVar16 + sStack_144;
          sStack_148 = (short)((uint)iVar8 >> 0x10);
          sStack_12e = sVar4 - sStack_148;
          sStack_12a = sVar4 + sStack_148;
          psStack_104 = &sStack_130;
        }
        bVar1 = (byte)puVar20[8];
        if ((bVar1 & 3) != 0) {
          uStack_13c = *(ushort *)(param_1 + 0x14);
          if ((bVar1 & 1) == 0) {
            uStack_13c = uVar16;
          }
          bVar23 = -1 < (int)((uint)bVar1 << 0x1e);
          uStack_140 = (ushort)bVar1;
          if (bVar23) {
            uStack_140 = uVar16;
          }
          if (!bVar23) {
            uStack_140 = *(ushort *)(param_1 + 0x18);
          }
          sStack_13e = sVar4;
          sStack_13a = sVar4;
          func_0x0c1c0ad4(param_1,0x1b,auStack_110);
          func_0x0c1c1904(param_2,auStack_128,&uStack_13c,&uStack_140);
          func_0x0c1c1a90(param_2,auStack_c8,&sStack_130);
          func_0x0c1c0ad4(param_1,0x1c,auStack_110);
        }
        bVar1 = (byte)puVar20[8];
        if ((bVar1 & 0xc) != 0) {
          iVar13 = (uint)bVar1 << 0x1d;
          iVar9 = iVar13;
          if (-1 < iVar13) {
            iVar9 = (int)sVar4;
          }
          sStack_13a = (short)iVar9;
          if (-1 >= iVar13) {
            sStack_13a = *(short *)(param_1 + 0x16);
          }
          if ((int)((uint)bVar1 << 0x1c) < 0) {
            sVar4 = *(short *)(param_1 + 0x1a);
          }
          uStack_140 = uVar16;
          sStack_13e = sVar4;
          uStack_13c = uVar16;
          func_0x0c1c0ad4(param_1,0x1b,auStack_110);
          uVar19 = *(undefined4 *)(param_2 + 0xc);
          *(undefined1 **)(param_2 + 0xc) = auStack_138;
          func_0x0c1c1904(param_2,auStack_128,&uStack_13c,&uStack_140);
          func_0x0c1c1a90(param_2,auStack_c8,&sStack_130);
          *(undefined4 *)(param_2 + 0xc) = uVar19;
          func_0x0c1c0ad4(param_1,0x1c,auStack_110);
        }
      }
    }
  }
  return;
}


