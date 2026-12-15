// FUN_0c681428 @ 0xc681428  (thumb)

void FUN_0c681428(int param_1,undefined4 param_2)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  bool bVar20;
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
  
  iVar17 = *(int *)(param_1 + 0x38);
  if (iVar17 == 0) {
    FUN_0ca4ef40(4,0,0x2cc60060,0x2cc5eb3c,0x2cdcd998);
  }
  else {
    func_0x0c596468(auStack_ec);
    func_0x0c596198(param_1,0,auStack_ec);
    iStack_108 = 0;
    uStack_104 = 0;
    iStack_f8 = 0;
    iStack_f4 = 0;
    iStack_10c = 0;
    iStack_fc = 0;
    iStack_100 = 0;
    iStack_f0 = 0;
    func_0x0c5972e0(param_1,&iStack_10c);
    func_0x0c597190(param_1,&iStack_fc);
    iVar11 = iStack_f4 + -1;
    lVar1 = (longlong)iStack_fc;
    uStack_cc = (float)(longlong)iStack_108;
    fStack_d0 = (float)lVar1;
    fStack_c8 = (float)(longlong)iVar11;
    fStack_c4 = uStack_cc;
    func_0x0c597588(param_2,auStack_ec);
    uStack_cc = (float)(longlong)iStack_100;
    fStack_d0 = (float)lVar1;
    fStack_c8 = (float)(longlong)iVar11;
    fStack_c4 = uStack_cc;
    func_0x0c597588(param_2,auStack_ec);
    uVar3 = *(uint *)(iVar17 + 0x5a0);
    if (0x77 < uVar3) {
      FUN_0ca4ef40(4,0,0x2cc60088,0x2cc5eb3c,0x2cdcd998);
      return;
    }
    if (uVar3 == 0) {
      FUN_0ca4ef40(4,0,0x2cc600a8,0x2cc5eb3c,0x2cdcd998);
      return;
    }
    uVar19 = (uint)*(ushort *)(iVar17 + 0x5a4);
    if (uVar19 == 0) {
      FUN_0ca4ef40(4,0,0x2cc600dc,0x2cc5eb3c,0x2cdcd998);
      return;
    }
    iVar11 = 0;
    uVar9 = 0;
    do {
      uVar12 = *(uint *)(iVar17 + iVar11 * 4);
      iVar11 = iVar11 + 3;
      if (uVar12 != 4) {
        uVar9 = uVar9 | 1 << (uVar12 & 0xff) & 0xffU;
      }
    } while (iVar11 != uVar3 * 3);
    if (uVar9 == 0) {
      FUN_0ca4ef40(4,0,0x2cc600f8,0x2cc5eb3c,0x2cdcd998);
      return;
    }
    iVar13 = -((int)(uVar9 << 0x1c) >> 0x1f);
    iVar8 = -((int)(uVar9 << 0x1e) >> 0x1f);
    func_0x0c597368(auStack_ec);
    func_0x0c596640(param_1,0x90000,auStack_ec);
    iStack_10c = 0;
    iStack_108 = 0;
    uStack_104 = 0;
    iStack_100 = 0;
    func_0x0c597190(param_1,&iStack_10c);
    iVar2 = iStack_108;
    iVar11 = iStack_10c;
    iStack_fc = 0;
    iStack_f8 = 0;
    iStack_f4 = 0;
    iStack_f0 = 0;
    uVar3 = func_0x0c596890(param_1);
    iVar4 = func_0x0c5976c0(param_1);
    iVar5 = func_0x0c596100(param_1,0,0x14);
    uVar12 = (iVar13 + iVar8 + (uVar9 & 1)) - ((int)(uVar9 << 0x1d) >> 0x1f) & 0xff;
    fStack_d0 = 2.8026e-45;
    iVar14 = (int)(iVar4 - iVar5 * (uVar12 - 1)) / (int)uVar12;
    uVar12 = *(uint *)(iVar17 + 0x5a8);
    iVar4 = *(int *)(iVar17 + 0x5ac);
    if (*(int *)(iVar17 + 0x5a0) != 0) {
      if ((uVar9 & 1) != 0) {
        uVar9 = 0;
        do {
          uVar18 = *(uint *)(iVar17 + uVar9 * 0xc + 4);
          uVar6 = uVar18 - uVar12;
          uVar10 = -iVar4 - (uint)(uVar18 < uVar12);
          uVar15 = ((uVar6 & 0xfffffff) + (uVar6 >> 0x1c | uVar10 * 0x10 & 0xfffffff) +
                    (uVar10 >> 0x18) + ((int)uVar10 >> 0x1f & 0xdU)) % 0xf +
                   ((int)uVar10 >> 0x1f & 0xfffffff2U);
          lVar1 = (ulonglong)(uVar6 - uVar15) * 0xeeeeeeef;
          uVar7 = (uint)lVar1;
          iVar16 = ((uVar10 - ((int)uVar15 >> 0x1f)) - (uint)(uVar6 < uVar15)) * -0x11111111 +
                   (uVar6 - uVar15) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
          if (iVar16 < 0) {
            bVar20 = 0xfffffffc < uVar7;
            uVar7 = uVar7 + 3;
            iVar16 = iVar16 + (uint)bVar20;
          }
          uVar6 = uVar7 >> 2 | iVar16 << 0x1e;
          lVar1 = (ulonglong)uVar6 * (ulonglong)uVar3;
          iStack_fc = FUN_0ca9dcb8((int)lVar1,
                                   (int)((ulonglong)lVar1 >> 0x20) +
                                   uVar3 * (iVar16 >> 2) + uVar6 * ((int)uVar3 >> 0x1f),uVar19,0);
          iStack_fc = iVar11 + iStack_fc;
          iStack_f4 = (uVar3 * ((*(int *)(iVar17 + uVar9 * 0xc + 8) - uVar18) / 0x3c)) / uVar19 +
                      iStack_fc;
          switch(*(undefined4 *)(iVar17 + uVar9 * 0xc)) {
          case 0:
            uStack_cc._0_3_ = CONCAT21(0x763b,(undefined1)uStack_cc);
            uStack_cc = (float)CONCAT13(0xff,(undefined3)uStack_cc);
            iStack_f8 = iVar2;
            break;
          case 1:
            uStack_cc._0_3_ = CONCAT21(0x6ae2,(undefined1)uStack_cc);
            uStack_cc = (float)CONCAT13(0xe,(undefined3)uStack_cc);
            iStack_f8 = iVar14 + iVar5 + iVar2;
            if (iVar13 != 0) {
              iStack_f8 = iStack_f8 + iVar14 + iVar5;
            }
            break;
          case 2:
            uStack_cc._0_3_ = CONCAT21(0x2bff,(undefined1)uStack_cc);
            uStack_cc = (float)CONCAT13(0x24,(undefined3)uStack_cc);
            iVar16 = iVar14 + iVar5;
            iStack_f8 = iVar16 + iVar2;
            if (iVar13 != 0) {
              iStack_f8 = iStack_f8 + iVar16;
            }
            if (iVar8 != 0) {
              iStack_f8 = iStack_f8 + iVar16;
            }
            break;
          case 3:
            uStack_cc._0_3_ = CONCAT21(0xb9ff,(undefined1)uStack_cc);
            uStack_cc = (float)CONCAT13(5,(undefined3)uStack_cc);
            iStack_f8 = iVar14 + iVar5 + iVar2;
          }
          iStack_f0 = iStack_f8 + iVar14 + -1;
          func_0x0c595d90(param_2,auStack_ec,&iStack_fc);
          uVar9 = uVar9 + 1 & 0xff;
        } while (uVar9 < *(uint *)(iVar17 + 0x5a0));
        return;
      }
      uVar9 = 0;
      do {
        uVar18 = *(uint *)(iVar17 + uVar9 * 0xc + 4);
        uVar6 = uVar18 - uVar12;
        uVar10 = -iVar4 - (uint)(uVar18 < uVar12);
        uVar15 = ((uVar6 & 0xfffffff) + (uVar6 >> 0x1c | uVar10 * 0x10 & 0xfffffff) +
                  (uVar10 >> 0x18) + ((int)uVar10 >> 0x1f & 0xdU)) % 0xf +
                 ((int)uVar10 >> 0x1f & 0xfffffff2U);
        lVar1 = (ulonglong)(uVar6 - uVar15) * 0xeeeeeeef;
        uVar7 = (uint)lVar1;
        iVar16 = ((uVar10 - ((int)uVar15 >> 0x1f)) - (uint)(uVar6 < uVar15)) * -0x11111111 +
                 (uVar6 - uVar15) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
        if (iVar16 < 0) {
          bVar20 = 0xfffffffc < uVar7;
          uVar7 = uVar7 + 3;
          iVar16 = iVar16 + (uint)bVar20;
        }
        uVar6 = uVar7 >> 2 | iVar16 << 0x1e;
        lVar1 = (ulonglong)uVar6 * (ulonglong)uVar3;
        iStack_fc = FUN_0ca9dcb8((int)lVar1,
                                 (int)((ulonglong)lVar1 >> 0x20) +
                                 uVar3 * (iVar16 >> 2) + uVar6 * ((int)uVar3 >> 0x1f),uVar19,0);
        iStack_fc = iVar11 + iStack_fc;
        iStack_f4 = (uVar3 * ((*(int *)(iVar17 + uVar9 * 0xc + 8) - uVar18) / 0x3c)) / uVar19 +
                    iStack_fc;
        switch(*(undefined4 *)(iVar17 + uVar9 * 0xc)) {
        case 0:
          uStack_cc._0_3_ = CONCAT21(0x763b,(undefined1)uStack_cc);
          uStack_cc = (float)CONCAT13(0xff,(undefined3)uStack_cc);
          goto code_r0x0c681830;
        case 1:
          uStack_cc._0_3_ = CONCAT21(0x6ae2,(undefined1)uStack_cc);
          uStack_cc = (float)CONCAT13(0xe,(undefined3)uStack_cc);
          if (iVar13 == 0) goto code_r0x0c681830;
          iStack_f8 = iVar14 + iVar5 + iVar2;
          break;
        case 2:
          uStack_cc._0_3_ = CONCAT21(0x2bff,(undefined1)uStack_cc);
          uStack_cc = (float)CONCAT13(0x24,(undefined3)uStack_cc);
          iStack_f8 = iVar2;
          if (iVar13 != 0) {
            iStack_f8 = iVar14 + iVar5 + iVar2;
          }
          if (iVar8 != 0) {
            iStack_f8 = iStack_f8 + iVar14 + iVar5;
          }
          break;
        case 3:
          uStack_cc._0_3_ = CONCAT21(0xb9ff,(undefined1)uStack_cc);
          uStack_cc = (float)CONCAT13(5,(undefined3)uStack_cc);
code_r0x0c681830:
          iStack_f8 = iVar2;
        }
        iStack_f0 = iStack_f8 + iVar14 + -1;
        func_0x0c595d90(param_2,auStack_ec,&iStack_fc);
        uVar9 = uVar9 + 1 & 0xff;
        if (*(uint *)(iVar17 + 0x5a0) <= uVar9) {
          return;
        }
      } while( true );
    }
  }
  return;
}


