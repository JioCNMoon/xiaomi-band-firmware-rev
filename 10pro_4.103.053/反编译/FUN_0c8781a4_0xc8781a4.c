// FUN_0c8781a4 @ 0xc8781a4  (thumb)

void FUN_0c8781a4(int param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  undefined4 *puVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined4 uVar23;
  int iStack_1a0;
  int iStack_18c;
  int iStack_188;
  int iStack_184;
  undefined2 uStack_180;
  undefined1 uStack_17e;
  undefined1 uStack_17d;
  undefined1 uStack_17c;
  undefined2 uStack_17b;
  undefined1 uStack_179;
  undefined1 uStack_178;
  undefined1 uStack_177;
  undefined1 auStack_174 [4];
  ushort uStack_170;
  ushort uStack_16e;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_148 [16];
  int iStack_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  undefined1 auStack_128 [12];
  uint uStack_11c;
  int iStack_118;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  undefined2 uStack_fc;
  undefined1 uStack_fa;
  undefined1 uStack_ec;
  undefined1 auStack_e8 [16];
  int iStack_d8;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  undefined1 uStack_ac;
  int iStack_a8;
  ushort uStack_a4;
  ushort uStack_a2;
  int iStack_98;
  undefined4 uStack_8c;
  undefined4 uStack_7c;
  int iStack_68;
  int iStack_64;
  
  puVar16 = (undefined4 *)(param_2 + 0x18);
  iVar3 = func_0x0c595ef8(&uStack_168,param_1 + 0x1c,puVar16);
  if (iVar3 != 0) {
    uStack_158 = *puVar16;
    uStack_154 = *(undefined4 *)(param_2 + 0x1c);
    uStack_150 = *(undefined4 *)(param_2 + 0x20);
    uStack_14c = *(undefined4 *)(param_2 + 0x24);
    *puVar16 = uStack_168;
    *(undefined4 *)(param_2 + 0x1c) = uStack_164;
    *(undefined4 *)(param_2 + 0x20) = uStack_160;
    *(undefined4 *)(param_2 + 0x24) = uStack_15c;
    iVar3 = func_0x0c596100(param_1,0,0x30);
    iStack_a8 = iVar3;
    iVar4 = func_0x0c596100(param_1,0,0x12);
    iStack_a8 = iVar4;
    iVar5 = func_0x0c596100(param_1,0,0x10);
    iStack_a8 = iVar5;
    iVar6 = func_0x0c596890(param_1);
    uVar1 = *(ushort *)(param_1 + 0xb4);
    iVar7 = func_0x0c5976c0(param_1);
    iVar14 = *(int *)(param_1 + 0x1c);
    uVar2 = *(ushort *)(param_1 + 0xb6);
    iVar8 = func_0x0c5960f0(param_1);
    iVar17 = *(int *)(param_1 + 0x20);
    iStack_1a0 = func_0x0c596060(param_1);
    iVar9 = func_0x0c595ef8(auStack_148,param_1 + 0x1c,puVar16);
    if (iVar9 != 0) {
      iStack_184 = (int)(iVar7 * (uint)uVar2) >> 8;
      iVar8 = (iVar4 + iVar3 + iVar14) - iVar8;
      iStack_1a0 = (iVar5 + iVar3 + iVar17) - iStack_1a0;
      iStack_188 = (int)(iVar6 * (uint)uVar1) >> 8;
      if (*(short *)(param_1 + 0xd4) != 0) {
        iVar3 = 0;
        uVar20 = 0;
        uVar22 = 0;
        do {
          iVar4 = func_0x0c596000(*(undefined4 *)(*(int *)(param_1 + 0xd0) + iVar3 * 8),&iStack_a8);
          iVar3 = iVar3 + 1;
          if (iVar4 == 1) {
            if (uVar22 < uStack_a4) {
              uVar22 = (uint)uStack_a4;
            }
            if (uVar20 < uStack_a2) {
              uVar20 = (uint)uStack_a2;
            }
          }
        } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0xd4));
        iStack_188 = iStack_188 - uVar22;
        iVar8 = iVar8 + uVar22 / 2;
        iStack_184 = iStack_184 - uVar20;
        iStack_1a0 = iStack_1a0 + uVar20 / 2;
      }
      func_0x0c596468(auStack_128);
      iStack_118 = param_2;
      func_0x0c596198(param_1,0x50000,auStack_128);
      uVar10 = func_0x0c5977c8(param_2);
      uVar11 = func_0x0c597618(0);
      func_0x0c596468(auStack_e8);
      iStack_d8 = param_2;
      func_0x0c596198(param_1,0,auStack_e8);
      uVar12 = func_0x0c597618(0);
      uVar13 = func_0x0c5977c8(param_2);
      func_0x0c595c10(uVar13,uStack_bc);
      func_0x0c595e98(uVar13,uStack_ac);
      iVar3 = func_0x0c5961e0(param_1 + 0x34);
      do {
        if (iVar3 == 0) {
          func_0x0c596c58(uVar11);
          func_0x0c5967b8(uVar10);
          func_0x0c596c58(uVar12);
          func_0x0c5967b8(uVar13);
          *puVar16 = uStack_158;
          *(undefined4 *)(param_2 + 0x1c) = uStack_154;
          *(undefined4 *)(param_2 + 0x20) = uStack_150;
          *(undefined4 *)(param_2 + 0x24) = uStack_14c;
          return;
        }
        uVar20 = *(byte *)(iVar3 + 0xc0) & 1;
        if ((*(byte *)(iVar3 + 0xc0) & 1) == 0) {
          uStack_fc = (undefined2)*(undefined4 *)(iVar3 + 8);
          uStack_fa = (undefined1)((uint)*(undefined4 *)(iVar3 + 8) >> 0x10);
          uVar15 = (uint)*(ushort *)(param_1 + 0xb2);
          uVar22 = uVar20;
          if (-1 < (int)((uint)*(byte *)(param_1 + 0xb8) << 0x1c)) {
            uVar22 = (uint)*(ushort *)(iVar3 + 0xbe);
          }
          uStack_11c = uVar20;
          if (uVar15 == 0) {
            iStack_18c = uVar22 << 2;
            iVar4 = -1;
          }
          else {
            uVar21 = 0;
            uVar20 = uVar22;
            do {
              uVar19 = (uVar22 + uVar21) - uVar15 * ((uVar22 + uVar21) / uVar15);
              fStack_10c = fStack_104;
              fStack_108 = fStack_100;
              iVar4 = func_0x0c596828(uVar21,0,uVar15 - 1,0,iStack_188);
              fStack_104 = (float)(longlong)iVar4 + (float)(longlong)iVar8;
              iStack_18c = uVar19 * 4;
              iVar4 = func_0x0c596828(*(undefined1 *)
                                       (*(int *)(param_1 + 0xd0) +
                                        *(int *)(*(int *)(iVar3 + 4) + uVar19 * 4) * 8 + 4),0,0xff,
                                      iStack_184,0);
              fStack_100 = (float)(longlong)iVar4 + (float)(longlong)iStack_1a0;
              if (uVar21 == 0) {
LAB_0c87859c:
                if (((int)((uint)*(byte *)(iVar3 + 0x10) << 0x1f) < 0) &&
                   (*(int *)(*(int *)(iVar3 + 4) + uVar19 * 4) == 0x7fff)) {
                  fStack_104 = fStack_10c;
                  fStack_100 = fStack_108;
                  uVar19 = uVar20;
                }
              }
              else {
                iVar4 = *(int *)(*(int *)(iVar3 + 4) + uVar20 * 4);
                if (iVar4 == 0x7fff) goto LAB_0c87859c;
                if (*(int *)(*(int *)(iVar3 + 4) + uVar19 * 4) != 0x7fff) {
                  iVar4 = *(int *)(param_1 + 0xd0) + iVar4 * 8;
                  uStack_17e = *(undefined1 *)(iVar4 + 7);
                  uStack_180 = *(undefined2 *)(iVar4 + 5);
                  uStack_17c = 0;
                  uStack_17d = uStack_ec;
                  iVar4 = *(int *)(param_1 + 0xd0) + *(int *)(*(int *)(iVar3 + 4) + uVar19 * 4) * 8;
                  uStack_17b = *(undefined2 *)(iVar4 + 5);
                  uStack_179 = *(undefined1 *)(iVar4 + 7);
                  uStack_178 = uStack_ec;
                  uStack_177 = 0xff;
                  func_0x0c595ae0(fStack_10c,fStack_108,fStack_104,uVar10);
                  func_0x0c5974d8(uVar10,&uStack_180,2);
                  func_0x0c596088(uVar10,0);
                  FUN_0c877988(uVar11,auStack_128);
                  func_0x0c596398(uVar10,uVar11);
                  func_0x0c597280(uVar10);
                  func_0x0c595e58(uVar11);
                  fStack_c0 = (float)(longlong)(iStack_184 + iStack_1a0);
                  fStack_c4 = fStack_10c;
                  fStack_cc = fStack_10c;
                  fStack_c8 = fStack_108;
                  FUN_0c877988(uVar12,auStack_e8);
                  func_0x0c596398(uVar13,uVar12);
                  func_0x0c597280(uVar13);
                  func_0x0c595e58(uVar12);
                  *puVar16 = uStack_158;
                  *(undefined4 *)(param_2 + 0x1c) = uStack_154;
                  *(undefined4 *)(param_2 + 0x20) = uStack_150;
                  *(undefined4 *)(param_2 + 0x24) = uStack_14c;
                  if ((int)((uint)*(byte *)(param_1 + 0x6b) << 0x19) < 0) {
                    FUN_0c876eec(param_1,param_2,(int)fStack_10c,uVar21 - 1);
                  }
                  *puVar16 = uStack_168;
                  *(undefined4 *)(param_2 + 0x1c) = uStack_164;
                  *(undefined4 *)(param_2 + 0x20) = uStack_160;
                  *(undefined4 *)(param_2 + 0x24) = uStack_15c;
                  uVar23 = *(undefined4 *)
                            (*(int *)(param_1 + 0xd0) +
                            *(int *)(*(int *)(iVar3 + 4) + uVar20 * 4) * 8);
                  iVar4 = func_0x0c596000(uVar23,auStack_174);
                  if (iVar4 == 1) {
                    uVar18 = (uint)uStack_170;
                    uVar15 = (uint)uStack_16e;
                    func_0x0c595bc0(&iStack_a8);
                    iStack_98 = param_2;
                    func_0x0c597050(param_1,0xc0000,&iStack_a8);
                    iStack_68 = (int)uVar18 >> 1;
                    iStack_64 = (int)uVar15 >> 1;
                    uStack_7c = func_0x0c596100(param_1,0xc0000,0x6e);
                    iStack_138 = (int)(fStack_10c + -(float)(longlong)(int)uVar18 * 0.5);
                    iStack_134 = (int)(fStack_108 + -(float)(longlong)(int)uVar15 * 0.5);
                    iStack_12c = iStack_134 + uVar15 + -1;
                    iStack_130 = iStack_138 + uVar18 + -1;
                    uStack_8c = uVar23;
                    func_0x0c596a08(param_2,&iStack_a8,&iStack_138);
                  }
                  goto LAB_0c87859c;
                }
                if ((int)((uint)*(byte *)(iVar3 + 0x10) << 0x1f) < 0) {
                  fStack_104 = fStack_10c;
                  fStack_100 = fStack_108;
                  uVar19 = uVar20;
                }
              }
              uVar21 = uVar21 + 1;
              uVar15 = (uint)*(ushort *)(param_1 + 0xb2);
              uVar20 = uVar19;
            } while ((uVar21 & 0xffff) < uVar15);
            if (uVar15 != (uVar21 & 0xffff)) goto LAB_0c878382;
            iVar4 = uVar15 - 1;
          }
          fStack_c0 = (float)(longlong)(iStack_184 + iStack_1a0);
          fStack_c4 = fStack_104;
          fStack_cc = fStack_104;
          fStack_c8 = fStack_100;
          FUN_0c877988(uVar12,auStack_e8);
          func_0x0c596398(uVar13,uVar12);
          func_0x0c597280(uVar13);
          func_0x0c595e58(uVar12);
          *puVar16 = uStack_158;
          *(undefined4 *)(param_2 + 0x1c) = uStack_154;
          *(undefined4 *)(param_2 + 0x20) = uStack_150;
          *(undefined4 *)(param_2 + 0x24) = uStack_14c;
          if ((int)((uint)*(byte *)(param_1 + 0x6b) << 0x19) < 0) {
            FUN_0c876eec(param_1,param_2,(int)fStack_104,iVar4);
          }
          *puVar16 = uStack_168;
          *(undefined4 *)(param_2 + 0x1c) = uStack_164;
          *(undefined4 *)(param_2 + 0x20) = uStack_160;
          *(undefined4 *)(param_2 + 0x24) = uStack_15c;
          uVar23 = *(undefined4 *)
                    (*(int *)(param_1 + 0xd0) + *(int *)(*(int *)(iVar3 + 4) + iStack_18c) * 8);
          iVar4 = func_0x0c596000(uVar23,auStack_174);
          if (iVar4 == 1) {
            uVar20 = (uint)uStack_170;
            uVar22 = (uint)uStack_16e;
            func_0x0c595bc0(&iStack_a8);
            iStack_98 = param_2;
            func_0x0c597050(param_1,0xc0000,&iStack_a8);
            iStack_68 = (int)uVar20 >> 1;
            iStack_64 = (int)uVar22 >> 1;
            uStack_7c = func_0x0c596100(param_1,0xc0000,0x6e);
            iStack_138 = (int)(fStack_104 + -(float)(longlong)(int)uVar20 * 0.5);
            iStack_134 = (int)(fStack_100 + -(float)(longlong)(int)uVar22 * 0.5);
            iStack_130 = uVar20 + iStack_138 + -1;
            iStack_12c = iStack_134 + uVar22 + -1;
            uStack_8c = uVar23;
            func_0x0c596a08(param_2,&iStack_a8,&iStack_138);
          }
        }
LAB_0c878382:
        iVar3 = func_0x0c596278(param_1 + 0x34,iVar3);
      } while( true );
    }
  }
  return;
}


