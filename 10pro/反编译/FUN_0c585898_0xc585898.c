// FUN_0c585898 @ 0xc585898  (thumb)

void FUN_0c585898(int param_1,undefined4 param_2)

{
  longlong lVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  byte *pbVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  bool bVar22;
  int iStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
  undefined1 auStack_ec [28];
  float fStack_d0;
  undefined4 uStack_cc;
  float fStack_c8;
  float fStack_c4;
  
  pbVar17 = *(byte **)(param_1 + 0x38);
  if (pbVar17 == (byte *)0x0) {
    FUN_0c130d20(4,0x2cbe03cc,0x2cbe03c0,0x2cd3b834);
  }
  else {
    func_0x0c4c8bc8(auStack_ec);
    func_0x0c4c7e50(param_1,0,auStack_ec);
    iStack_108 = 0;
    uStack_104 = 0;
    iStack_f8 = 0;
    iStack_f4 = 0;
    iStack_10c = 0;
    iStack_fc = 0;
    iStack_100 = 0;
    iStack_f0 = 0;
    func_0x0c4c8768(param_1,&iStack_10c);
    func_0x0c4c7c88(param_1,&iStack_fc);
    iVar13 = iStack_f4 + -1;
    lVar1 = (longlong)iStack_fc;
    uStack_cc = (float)(longlong)iStack_108;
    fStack_d0 = (float)lVar1;
    fStack_c8 = (float)(longlong)iVar13;
    fStack_c4 = uStack_cc;
    func_0x0c4c9440(param_2,auStack_ec);
    uStack_cc = (float)(longlong)iStack_100;
    fStack_d0 = (float)lVar1;
    fStack_c8 = (float)(longlong)iVar13;
    fStack_c4 = uStack_cc;
    func_0x0c4c9440(param_2,auStack_ec);
    uVar14 = *(uint *)(pbVar17 + 0x5a0);
    if (0x77 < uVar14) {
      FUN_0c130d20(4,0x2cbe03f4,0x2cbe03c0,0x2cd3b834);
      return;
    }
    if (uVar14 == 0) {
      FUN_0c130d20(4,0x2cbe0414,0x2cbe03c0,0x2cd3b834);
      return;
    }
    uVar21 = (uint)*(ushort *)(pbVar17 + 0x5a4);
    if (uVar21 == 0) {
      FUN_0c130d20(4,0x2cbe0448,0x2cbe03c0,0x2cd3b834);
      return;
    }
    uVar4 = 0;
    pbVar9 = pbVar17;
    do {
      bVar2 = *pbVar9;
      pbVar9 = pbVar9 + 0xc;
      if (bVar2 != 4) {
        uVar4 = uVar4 | 1 << (uint)bVar2 & 0xffU;
      }
    } while (pbVar17 + uVar14 * 0xc != pbVar9);
    if (uVar4 == 0) {
      FUN_0c130d20(4,0x2cbe0464,0x2cbe03c0,0x2cd3b834);
      return;
    }
    iVar11 = -((int)(uVar4 << 0x1c) >> 0x1f);
    iVar10 = -((int)(uVar4 << 0x1e) >> 0x1f);
    iVar19 = iVar11 + iVar10;
    func_0x0c4c8268(auStack_ec);
    func_0x0c4c81a8(param_1,0x90000,auStack_ec);
    iStack_10c = 0;
    iStack_108 = 0;
    uStack_104 = 0;
    iStack_100 = 0;
    func_0x0c4c7c88(param_1,&iStack_10c);
    iVar3 = iStack_108;
    iVar13 = iStack_10c;
    iStack_fc = 0;
    iStack_f8 = 0;
    iStack_f4 = 0;
    iStack_f0 = 0;
    uVar14 = func_0x0c4c7b28(param_1);
    iVar5 = func_0x0c4c8608(param_1);
    iVar6 = func_0x0c4c9448(param_1,0,0x14);
    uVar20 = (iVar19 + (uVar4 & 1)) - ((int)(uVar4 << 0x1d) >> 0x1f) & 0xff;
    fStack_d0 = 2.8026e-45;
    iVar19 = (int)(iVar5 - iVar6 * (uVar20 - 1)) / (int)uVar20;
    uVar20 = *(uint *)(pbVar17 + 0x5a8);
    iVar5 = *(int *)(pbVar17 + 0x5ac);
    if (*(int *)(pbVar17 + 0x5a0) != 0) {
      if ((uVar4 & 1) != 0) {
        uVar4 = 0;
        do {
          uVar18 = *(uint *)(pbVar17 + uVar4 * 0xc + 4);
          uVar7 = uVar18 - uVar20;
          uVar12 = -iVar5 - (uint)(uVar18 < uVar20);
          uVar15 = ((uVar7 & 0xfffffff) + (uVar7 >> 0x1c | uVar12 * 0x10 & 0xfffffff) +
                    (uVar12 >> 0x18) + ((int)uVar12 >> 0x1f & 0xdU)) % 0xf +
                   ((int)uVar12 >> 0x1f & 0xfffffff2U);
          lVar1 = (ulonglong)(uVar7 - uVar15) * 0xeeeeeeef;
          uVar8 = (uint)lVar1;
          iVar16 = ((uVar12 - ((int)uVar15 >> 0x1f)) - (uint)(uVar7 < uVar15)) * -0x11111111 +
                   (uVar7 - uVar15) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
          if (iVar16 < 0) {
            bVar22 = 0xfffffffc < uVar8;
            uVar8 = uVar8 + 3;
            iVar16 = iVar16 + (uint)bVar22;
          }
          uVar7 = uVar8 >> 2 | iVar16 << 0x1e;
          lVar1 = (ulonglong)uVar7 * (ulonglong)uVar14;
          iStack_fc = FUN_0c67e758((int)lVar1,
                                   (int)((ulonglong)lVar1 >> 0x20) +
                                   uVar14 * (iVar16 >> 2) + uVar7 * ((int)uVar14 >> 0x1f),uVar21,0,
                                   iVar10,iVar11,iVar6);
          iStack_fc = iVar13 + iStack_fc;
          iStack_f4 = (uVar14 * ((*(int *)(pbVar17 + uVar4 * 0xc + 8) - uVar18) / 0x3c)) / uVar21 +
                      iStack_fc;
          switch(pbVar17[uVar4 * 0xc]) {
          case 0:
            uStack_cc._0_3_ = CONCAT21(0x763b,(undefined1)uStack_cc);
            uStack_cc = (float)CONCAT13(0xff,(undefined3)uStack_cc);
            iStack_f8 = iVar3;
            break;
          case 1:
            uStack_cc._0_3_ = CONCAT21(0x83fc,(undefined1)uStack_cc);
            uStack_cc = (float)CONCAT13(0x30,(undefined3)uStack_cc);
            iStack_f8 = iVar19 + iVar6 + iVar3;
            if (iVar11 != 0) {
              iStack_f8 = iStack_f8 + iVar19 + iVar6;
            }
            break;
          case 2:
            uStack_cc._0_3_ = CONCAT21(0x31b6,(undefined1)uStack_cc);
            uStack_cc = (float)CONCAT13(0x22,(undefined3)uStack_cc);
            iVar16 = iVar19 + iVar6;
            iStack_f8 = iVar16 + iVar3;
            if (iVar11 != 0) {
              iStack_f8 = iStack_f8 + iVar16;
            }
            if (iVar10 != 0) {
              iStack_f8 = iStack_f8 + iVar16;
            }
            break;
          case 3:
            uStack_cc._0_3_ = CONCAT21(0xbeff,(undefined1)uStack_cc);
            uStack_cc = (float)CONCAT13(0x47,(undefined3)uStack_cc);
            iStack_f8 = iVar19 + iVar6 + iVar3;
          }
          iStack_f0 = iStack_f8 + iVar19 + -1;
          func_0x0c4c8350(param_2,auStack_ec,&iStack_fc);
          uVar4 = uVar4 + 1 & 0xff;
        } while (uVar4 < *(uint *)(pbVar17 + 0x5a0));
        return;
      }
      uVar4 = 0;
      do {
        uVar18 = *(uint *)(pbVar17 + uVar4 * 0xc + 4);
        uVar7 = uVar18 - uVar20;
        uVar12 = -iVar5 - (uint)(uVar18 < uVar20);
        uVar15 = ((uVar7 & 0xfffffff) + (uVar7 >> 0x1c | uVar12 * 0x10 & 0xfffffff) +
                  (uVar12 >> 0x18) + ((int)uVar12 >> 0x1f & 0xdU)) % 0xf +
                 ((int)uVar12 >> 0x1f & 0xfffffff2U);
        lVar1 = (ulonglong)(uVar7 - uVar15) * 0xeeeeeeef;
        uVar8 = (uint)lVar1;
        iVar16 = ((uVar12 - ((int)uVar15 >> 0x1f)) - (uint)(uVar7 < uVar15)) * -0x11111111 +
                 (uVar7 - uVar15) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
        if (iVar16 < 0) {
          bVar22 = 0xfffffffc < uVar8;
          uVar8 = uVar8 + 3;
          iVar16 = iVar16 + (uint)bVar22;
        }
        uVar7 = uVar8 >> 2 | iVar16 << 0x1e;
        lVar1 = (ulonglong)uVar7 * (ulonglong)uVar14;
        iStack_fc = FUN_0c67e758((int)lVar1,
                                 (int)((ulonglong)lVar1 >> 0x20) +
                                 uVar14 * (iVar16 >> 2) + uVar7 * ((int)uVar14 >> 0x1f),uVar21,0,
                                 iVar10,iVar11,iVar6);
        iStack_fc = iVar13 + iStack_fc;
        iStack_f4 = (uVar14 * ((*(int *)(pbVar17 + uVar4 * 0xc + 8) - uVar18) / 0x3c)) / uVar21 +
                    iStack_fc;
        switch(pbVar17[uVar4 * 0xc]) {
        case 0:
          uStack_cc._0_3_ = CONCAT21(0x763b,(undefined1)uStack_cc);
          uStack_cc = (float)CONCAT13(0xff,(undefined3)uStack_cc);
          goto code_r0x0c585c9e;
        case 1:
          uStack_cc._0_3_ = CONCAT21(0x83fc,(undefined1)uStack_cc);
          uStack_cc = (float)CONCAT13(0x30,(undefined3)uStack_cc);
          if (iVar11 == 0) goto code_r0x0c585c9e;
          iStack_f8 = iVar19 + iVar6 + iVar3;
          break;
        case 2:
          uStack_cc._0_3_ = CONCAT21(0x31b6,(undefined1)uStack_cc);
          uStack_cc = (float)CONCAT13(0x22,(undefined3)uStack_cc);
          iStack_f8 = iVar3;
          if (iVar11 != 0) {
            iStack_f8 = iVar19 + iVar6 + iVar3;
          }
          if (iVar10 != 0) {
            iStack_f8 = iStack_f8 + iVar19 + iVar6;
          }
          break;
        case 3:
          uStack_cc._0_3_ = CONCAT21(0xbeff,(undefined1)uStack_cc);
          uStack_cc = (float)CONCAT13(0x47,(undefined3)uStack_cc);
code_r0x0c585c9e:
          iStack_f8 = iVar3;
        }
        iStack_f0 = iStack_f8 + iVar19 + -1;
        func_0x0c4c8350(param_2,auStack_ec,&iStack_fc);
        uVar4 = uVar4 + 1 & 0xff;
        if (*(uint *)(pbVar17 + 0x5a0) <= uVar4) {
          return;
        }
      } while( true );
    }
  }
  return;
}


