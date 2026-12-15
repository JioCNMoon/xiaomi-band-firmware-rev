// hidd_virtual_unplug_cb @ 0xc893565  (thumb)

void hidd_virtual_unplug_cb(undefined4 param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  undefined1 uVar9;
  byte bVar10;
  uint *puVar11;
  code *UNRECOVERED_JUMPTABLE;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  char cVar23;
  bool bVar24;
  uint in_fpscr;
  float fVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uStack_c0;
  int iStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  uint uStack_b0;
  int iStack_ac;
  undefined4 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  
  uVar2 = func_0x0c5971f8();
  uVar3 = func_0x0c597408(param_1);
  if (*(int *)(uVar3 + 0xb0) == 0) {
    return;
  }
  if (*(char *)(*(int *)(uVar3 + 0xb0) + 0x140) == '\x06') {
    return;
  }
  iVar4 = func_0x0c596998(param_1);
  uVar7 = *(uint *)(uVar3 + 0x90);
  if ((int)uVar7 < 1) {
    uVar16 = 0xffffffff;
    iVar12 = *(int *)(uVar3 + 0xb0);
  }
  else {
    iVar12 = *(int *)(uVar3 + 0xb0);
    uVar16 = 0;
    puVar11 = (uint *)(*(int *)(iVar12 + 0xe4) + -4);
    do {
      puVar11 = puVar11 + 1;
      if (*puVar11 == uVar2) goto LAB_0c8935bc;
      uVar16 = uVar16 + 1;
    } while (uVar16 != uVar7);
    uVar16 = 0xffffffff;
  }
LAB_0c8935bc:
  switch(*(undefined1 *)(iVar12 + 0x140)) {
  case 0:
    if (iVar4 == 1) {
      func_0x0c89054c(uVar3);
      iVar4 = func_0x0c597770();
      if (iVar4 != 0) {
        func_0x0c5968d0(iVar4,*(int *)(uVar3 + 0xb0) + 0x118);
      }
      iVar4 = *(int *)(uVar3 + 0xb0);
      *(undefined4 *)(iVar4 + 0x120) = *(undefined4 *)(iVar4 + 0x118);
      *(undefined4 *)(iVar4 + 0x124) = *(undefined4 *)(iVar4 + 0x11c);
      iVar4 = *(int *)(uVar3 + 0xb0);
      *(undefined4 *)(iVar4 + 0x138) = *(undefined4 *)(iVar4 + 0x118);
      *(undefined4 *)(iVar4 + 0x13c) = *(undefined4 *)(iVar4 + 0x11c);
      iVar4 = *(int *)(uVar3 + 0xb0);
      uVar5 = func_0x0c596bc8();
      *(undefined4 *)(iVar4 + 0x134) = uVar5;
      return;
    }
    if (iVar4 != 2) {
      if (iVar4 == 5) {
        uVar7 = func_0x0c596b50(*(undefined4 *)(iVar12 + 300));
        if (uVar7 < 0x12d) {
          return;
        }
        if (*(uint *)(*(int *)(uVar3 + 0xb0) + 0x54) <= uVar16) {
          return;
        }
        iVar4 = func_0x0c597770();
        if (iVar4 != 0) {
          func_0x0c5968d0(iVar4,*(int *)(uVar3 + 0xb0) + 0x118);
        }
        uVar5 = uRam0c894144;
        func_0x0ca4ef40(6,0,uRam0c89414c,uRam0c894148,uRam0c894144);
        *(undefined1 *)(*(int *)(uVar3 + 0xb0) + 0x140) = 5;
        *(uint *)(*(int *)(uVar3 + 0xb0) + 0xe8) = uVar2;
        uStack_b8 = func_0x0c596100(uVar2,0,0x5f);
        uVar22 = (uint)*(byte *)(*(int *)(uVar3 + 0xb0) + 0x24);
        uVar7 = uStack_b8 & 0xff;
        func_0x0c596708(uVar2,uVar22,0);
        if (uVar22 != uVar7) {
          iVar4 = *(int *)(uVar3 + 0xb0);
          func_0x0c595d30(&uStack_b8);
          uStack_90 = VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
          uStack_88 = VectorSignedToFloat(uVar22,(byte)(in_fpscr >> 0x16) & 3);
          uStack_8c = 0xcf000000;
          uStack_84 = *(undefined4 *)(iVar4 + 0x2c);
          uStack_b4 = uRam0c894150;
          uStack_98 = uRam0c894154;
          uStack_b8 = uVar2;
          func_0x0c597680(&uStack_b8);
        }
        iVar4 = *(int *)(uVar3 + 0xb0);
        if (0 < *(int *)(iVar4 + 0x20)) {
          uVar7 = func_0x0c596100(uVar2,0,0x6c);
          uVar22 = *(uint *)(*(int *)(uVar3 + 0xb0) + 0x20);
          uStack_b8 = uVar7;
          func_0x0c596340(uVar2,uVar22,0);
          func_0x0c596a80(uVar2,uVar22,0);
          if (uVar22 != uVar7) {
            iVar4 = *(int *)(uVar3 + 0xb0);
            func_0x0c595d30(&uStack_b8);
            uStack_90 = VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
            uStack_88 = VectorSignedToFloat(uVar22,(byte)(in_fpscr >> 0x16) & 3);
            uStack_8c = 0xcf000000;
            uStack_84 = *(undefined4 *)(iVar4 + 0x2c);
            uStack_b4 = uRam0c894710;
            uStack_b8 = uVar2;
            func_0x0c38ee18(*(undefined4 *)(iVar4 + 0x34),*(undefined4 *)(iVar4 + 0x38),uRam0c894714
                            ,0x3f000000,&uStack_b8);
            uStack_98 = uRam0c894718;
            uStack_84 = 1000;
            func_0x0c597680(&uStack_b8);
          }
          iVar4 = *(int *)(uVar3 + 0xb0);
        }
        *(uint *)(iVar4 + 0xfc) = uVar16;
        *(uint *)(*(int *)(uVar3 + 0xb0) + 0x100) = uVar16;
        iVar4 = *(int *)(uVar3 + 0xb0);
        *(undefined4 *)(iVar4 + 0x120) = *(undefined4 *)(iVar4 + 0x118);
        *(undefined4 *)(iVar4 + 0x124) = *(undefined4 *)(iVar4 + 0x11c);
        iVar4 = *(int *)(uVar3 + 0xb0);
        uVar6 = func_0x0c596ed8(uRam0c894158,8,uVar3);
        *(undefined4 *)(iVar4 + 0x128) = uVar6;
        iVar4 = *(int *)(uVar3 + 0xb0);
        if (*(code **)(iVar4 + 0xb8) != (code *)0x0) {
          (**(code **)(iVar4 + 0xb8))(uVar3,0);
          iVar4 = *(int *)(uVar3 + 0xb0);
        }
        iVar12 = *(int *)(iVar4 + 0x54);
        if (iVar12 < *(int *)(uVar3 + 0x90)) {
          while( true ) {
            func_0x0c596cf0(*(undefined4 *)(*(int *)(iVar4 + 0xe4) + iVar12 * 4),1);
            iVar12 = iVar12 + 1;
            if (*(int *)(uVar3 + 0x90) <= iVar12) break;
            iVar4 = *(int *)(uVar3 + 0xb0);
          }
        }
        func_0x0c89046c(uVar3,1);
        func_0x0c8913a4(uVar3,1);
        UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(uVar3 + 0xb0) + 0xd8);
        if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
          (*UNRECOVERED_JUMPTABLE)(uVar3,1);
        }
        func_0x0ca4ef40(6,0,uRam0c89415c,uRam0c894148,uVar5,uVar16);
        return;
      }
      if (iVar4 != 4) {
        return;
      }
      if (uVar16 == 0xffffffff) {
        return;
      }
      *(uint *)(uVar3 + 0x84) = uVar16;
      UNRECOVERED_JUMPTABLE = *(code **)(iVar12 + 0xc0);
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        if (*(char *)(iVar12 + 0x140) == '\x06') {
          return;
        }
        func_0x0ca4ef40(6,0,uRam0c890a84,uRam0c890a88,uRam0c890a80,*(undefined4 *)(uVar3 + 0x84));
        func_0x0c5966b0(*(undefined4 *)(*(int *)(uVar3 + 0xb0) + 0xe0),uRam0c890a8c);
        *(undefined1 *)(*(int *)(uVar3 + 0xb0) + 0x140) = 6;
        func_0x0c89046c(uVar3,1);
        iVar4 = *(int *)(uVar3 + 0xb0);
        if (*(code **)(iVar4 + 0xd0) != (code *)0x0) {
          (**(code **)(iVar4 + 0xd0))
                    (uVar3,*(undefined4 *)(iVar4 + 0xe4),*(undefined4 *)(uVar3 + 0x90),
                     *(undefined4 *)(iVar4 + 0x2c));
          iVar4 = *(int *)(uVar3 + 0xb0);
        }
        if (*(char *)(uVar3 + 0x94) == '\x01') {
          uVar2 = func_0x0c596fa0(*(undefined4 *)(iVar4 + 0xe0));
        }
        else {
          uVar2 = func_0x0c596de8();
        }
        uVar14 = uRam0c890aa8;
        uVar6 = uRam0c890a9c;
        uVar5 = uRam0c890a98;
        uVar7 = *(uint *)(uVar3 + 0xb0);
        iVar4 = iRam0c890a90;
        if (*(char *)(uVar3 + 0x94) == '\x01') {
          iVar4 = iRam0c890a94;
        }
        uVar16 = *(uint *)(uVar7 + 8);
        if (uVar16 == 0) {
          uVar16 = 0x100;
          iVar12 = 0;
        }
        else {
          iVar12 = (int)uVar16 >> 0x1f;
        }
        uVar22 = (uint)((ulonglong)uVar2 * (ulonglong)uVar16);
        iVar12 = uVar16 * ((int)uVar2 >> 0x1f) + uVar2 * iVar12 +
                 (int)((ulonglong)uVar2 * (ulonglong)uVar16 >> 0x20);
        if (iVar12 < 0) {
          bVar24 = 0xffffff00 < uVar22;
          uVar22 = uVar22 + 0xff;
          iVar12 = iVar12 + (uint)bVar24;
        }
        if (0 < *(int *)(uVar3 + 0x90)) {
          uVar26 = VectorSignedToFloat(uVar16,(byte)(in_fpscr >> 0x16) & 3);
          iVar13 = 0;
          iStack_bc = iVar4;
          uStack_b4 = uVar22 >> 8 | iVar12 << 0x18;
          do {
            while( true ) {
              uVar16 = *(uint *)(*(int *)(uVar7 + 0xe4) + iVar13 * 4);
              func_0x0c5976e8(uVar16,0);
              func_0x0c5962d0(uVar16,0);
              uVar2 = func_0x0c596100(uVar16,0,0x6c);
              iVar4 = *(int *)(uVar3 + 0xb0);
              uStack_b0 = uVar2;
              func_0x0c595d30(&uStack_b0);
              uStack_88 = VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
              uStack_84 = uVar5;
              uStack_7c = *(undefined4 *)(iVar4 + 0x2c);
              iStack_ac = iRam0c890aa0;
              uStack_90 = uVar14;
              uStack_b0 = uVar16;
              uStack_80 = uVar26;
              func_0x0c597680(&uStack_b0);
              if (*(int *)(uVar3 + 0x84) != iVar13) break;
              uVar7 = *(uint *)(uVar3 + 0xb0);
code_r0x0c8909ce:
              iVar13 = iVar13 + 1;
              if (*(int *)(uVar3 + 0x90) <= iVar13) goto code_r0x0c8909e0;
            }
            iVar4 = uStack_b4 * (iVar13 - *(int *)(uVar3 + 0x84));
            if (*(char *)(uVar3 + 0x94) == '\x01') {
              iVar12 = func_0x0c597850(uVar16);
              uVar7 = *(uint *)(uVar3 + 0xb0);
            }
            else {
              iVar12 = func_0x0c5967c8();
              uVar7 = *(uint *)(uVar3 + 0xb0);
            }
            iVar4 = iVar4 - iVar12;
            if (iVar4 != 0) {
              uStack_b8 = uVar7;
              func_0x0c595d30(&uStack_b0);
              uStack_80 = VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
              uStack_88 = uVar6;
              uStack_84 = uVar5;
              uStack_7c = *(undefined4 *)(uStack_b8 + 0x2c);
              iStack_ac = iStack_bc;
              uStack_90 = uVar14;
              uStack_b0 = uVar16;
              func_0x0c597680(&uStack_b0);
              uVar7 = *(uint *)(uVar3 + 0xb0);
              goto code_r0x0c8909ce;
            }
            iVar13 = iVar13 + 1;
          } while (iVar13 < *(int *)(uVar3 + 0x90));
        }
code_r0x0c8909e0:
        func_0x0c595d30(&uStack_b0);
        uStack_80 = 0x3f800000;
        uStack_88 = 0;
        uStack_84 = 0xcf000000;
        uStack_7c = *(undefined4 *)(uVar7 + 0x2c);
        iStack_ac = 0;
        uStack_b0 = uVar3;
        uStack_90 = uVar14;
        func_0x0c597680(&uStack_b0);
        iVar4 = func_0x0c597818(uVar3,0);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0x10) = uRam0c890aa4;
        }
        return;
      }
code_r0x0c893822:
                    /* WARNING: Could not recover jumptable at 0x0c89382e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(uVar3,uVar16);
      return;
    }
    iVar4 = func_0x0c597770();
    if (iVar4 == 0) {
      return;
    }
    func_0x0c5968d0(iVar4,&uStack_b8);
    iVar4 = *(int *)(uVar3 + 0xb0);
    if (*(char *)(uVar3 + 0x94) == '\x01') {
      iVar12 = uStack_b4 - *(int *)(iVar4 + 0x11c);
      if (iVar12 < 1) {
        iVar12 = *(int *)(iVar4 + 0x11c) - uStack_b4;
      }
      iVar13 = *(int *)(iVar4 + 0x118);
      iVar8 = uStack_b8 - iVar13;
      uStack_b4 = uStack_b8;
      if (iVar8 < 1) goto code_r0x0c8943ba;
code_r0x0c893a54:
      if (iVar12 < 0xb) {
        if (iVar8 < 0xb) {
          return;
        }
      }
      else if (iVar8 <= iVar12) {
code_r0x0c8945c2:
        uVar5 = uRam0c89470c;
        uVar6 = uRam0c894704;
        uVar14 = uRam0c894700;
        goto code_r0x0c893a7a;
      }
      if (*(byte *)(iVar4 + 0x5d) != 0) {
        iVar12 = (uint)*(byte *)(iVar4 + 0x5d) << 0x1e;
joined_r0x0c8943d8:
        if (-1 < iVar12) {
code_r0x0c893a70:
          uVar5 = uRam0c893cd0;
          uVar6 = uRam0c893cc8;
          uVar14 = uRam0c893cc4;
code_r0x0c893a7a:
          func_0x0ca4ef40(6,0,uVar5,uVar6,uVar14);
          uVar5 = uRam0c893cd4;
          *(undefined4 *)(*(int *)(uVar3 + 0xb0) + 0x104) = *(undefined4 *)(uVar3 + 0x84);
          *(undefined1 *)(*(int *)(uVar3 + 0xb0) + 0x108) = 1;
          *(undefined1 *)(*(int *)(uVar3 + 0xb0) + 0x140) = 1;
          func_0x0c5966b0(*(undefined4 *)(*(int *)(uVar3 + 0xb0) + 0xe0),uVar5);
          iVar4 = *(int *)(uVar3 + 0xb0);
          if (*(int *)(iVar4 + 0x144) != iRam0c893cd8) {
            return;
          }
          if (*(int *)(iVar4 + 0x14c) == iRam0c893cdc) {
            func_0x0ca4ef40(3,0,uRam0c894728,uRam0c894724,uRam0c894720);
            return;
          }
          *(undefined4 *)(iVar4 + 0x14c) = 0;
          *(undefined4 *)(iVar4 + 0x150) = 0;
          return;
        }
      }
    }
    else {
      iVar12 = uStack_b8 - *(int *)(iVar4 + 0x118);
      if (iVar12 < 1) {
        iVar12 = *(int *)(iVar4 + 0x118) - uStack_b8;
      }
      iVar13 = *(int *)(iVar4 + 0x11c);
      iVar8 = uStack_b4 - iVar13;
      if (0 < iVar8) goto code_r0x0c893a54;
code_r0x0c8943ba:
      if (10 < iVar12) {
        if (iVar12 < (int)(iVar13 - uStack_b4)) goto code_r0x0c8943ca;
        goto code_r0x0c8945c2;
      }
      if ((int)(iVar13 - uStack_b4) < 0xb) {
        return;
      }
code_r0x0c8943ca:
      if (*(byte *)(iVar4 + 0x5d) != 0) {
        if (iVar8 != 0) {
          iVar12 = (uint)*(byte *)(iVar4 + 0x5d) << 0x1f;
          goto joined_r0x0c8943d8;
        }
        goto code_r0x0c893a70;
      }
    }
    if (*(uint *)(uVar3 + 0x84) < *(uint *)(iVar4 + 0x54)) {
      func_0x0ca4ef40(6,0,uRam0c8944d8,uRam0c8944d4,uRam0c8944c4);
      *(undefined1 *)(*(int *)(uVar3 + 0xb0) + 0x140) = 2;
    }
    break;
  case 1:
    if (iVar4 != 2) {
      if ((iVar4 != 8) && (iVar4 != 3)) {
        return;
      }
      iVar4 = *(int *)(iVar12 + 0x10c) + 500;
      uVar2 = (int)((longlong)iRam0c8939d8 * (longlong)iVar4 >> 0x26) - (iVar4 >> 0x1f);
      if ((iVar4 + uVar2 * -1000 != 0) && (iVar4 < 0)) {
        uVar2 = uVar2 - 1;
      }
      iVar4 = func_0x0c596b50(*(undefined4 *)(iVar12 + 0x134));
      uVar5 = uRam0c8939b8;
      if (iVar4 == 0) {
        iVar4 = 1;
      }
      iVar12 = *(int *)(uVar3 + 0xb0);
      if (*(char *)(uVar3 + 0x94) == '\x01') {
        iVar13 = *(int *)(iVar12 + 0x124);
        iVar12 = *(int *)(iVar12 + 0x13c);
      }
      else {
        iVar13 = *(int *)(iVar12 + 0x120);
        iVar12 = *(int *)(iVar12 + 0x138);
      }
      iVar13 = iVar13 - iVar12;
      uVar16 = (iVar13 * 1000) / iVar4;
      uVar7 = uVar2;
      func_0x0ca4ef40(6,0,uRam0c8939dc,uRam0c8939bc,uRam0c8939b8,uVar16,uVar2,iVar13,iVar4);
      iVar12 = *(int *)(uVar3 + 0xb0);
      iVar8 = (uVar16 ^ (int)uVar16 >> 0x1f) - ((int)uVar16 >> 0x1f);
      if (*(int *)(iVar12 + 0x40) < iVar8) {
        uVar22 = *(uint *)(iVar12 + 0x44);
        if ((int)uVar22 < 1) {
          uVar22 = 1;
        }
        iVar17 = (uint)(iVar8 - *(int *)(iVar12 + 0x40)) / uVar22 + 1;
        iVar8 = *(int *)(uVar3 + 0x90);
        if ((int)uVar16 < 1) {
          uVar16 = iVar17 + uVar2;
        }
        else {
          uVar16 = uVar2 - iVar17;
        }
      }
      else {
        if (*(char *)(uVar3 + 0x94) == '\x01') {
          iVar8 = *(int *)(iVar12 + 0x11c);
          iVar17 = *(int *)(iVar12 + 0x124);
        }
        else {
          iVar8 = *(int *)(iVar12 + 0x118);
          iVar17 = *(int *)(iVar12 + 0x120);
        }
        uVar16 = iVar17 - iVar8;
        iVar8 = *(int *)(uVar3 + 0x90);
        if (*(int *)(iVar12 + 0x48) < (int)((uVar16 ^ (int)uVar16 >> 0x1f) - ((int)uVar16 >> 0x1f)))
        {
          if ((int)uVar16 < 1) {
            if ((uVar16 != 0) && ((int)uVar2 < iVar8 + -1)) {
              uVar2 = uVar2 + 1;
            }
          }
          else if (0 < (int)uVar2) {
            uVar2 = uVar2 - 1;
          }
        }
        uVar16 = *(int *)(iVar12 + 0x104) + 1;
        if (((int)uVar2 <= (int)uVar16) &&
           (uVar16 = *(int *)(iVar12 + 0x104) - 1, (int)uVar16 < (int)uVar2)) {
          uVar16 = uVar2;
        }
      }
      uVar16 = uVar16 & ~((int)uVar16 >> 0x1f);
      if (iVar8 <= (int)uVar16) {
        uVar16 = iVar8 - 1;
      }
      *(undefined1 *)(iVar12 + 0x108) = 0;
      *(uint *)(uVar3 + 0x84) = uVar16;
      func_0x0c8921a0(uVar3,uVar16,1);
      UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(uVar3 + 0xb0) + 0xd4);
      if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
        (*UNRECOVERED_JUMPTABLE)(uVar3,*(undefined4 *)(uVar3 + 0x84));
      }
      func_0x0ca4ef40(6,0,uRam0c8939e0,uRam0c8939bc,uVar5,*(undefined4 *)(uVar3 + 0x84),uVar7,iVar13
                      ,iVar4);
      *(undefined1 *)(*(int *)(uVar3 + 0xb0) + 0x140) = 0;
      return;
    }
    iVar4 = func_0x0c597770();
    if (iVar4 == 0) {
      return;
    }
    func_0x0c5968d0(iVar4,&uStack_b8);
    iVar4 = *(int *)(uVar3 + 0xb0);
    if (*(char *)(uVar3 + 0x94) == '\x01') {
      iVar12 = *(int *)(iVar4 + 0x124);
      uVar2 = uStack_b4;
    }
    else {
      iVar12 = *(int *)(iVar4 + 0x120);
      uVar2 = uStack_b8;
    }
    *(uint *)(iVar4 + 0x120) = uStack_b8;
    *(uint *)(iVar4 + 0x124) = uStack_b4;
    uVar7 = func_0x0c596b50(*(undefined4 *)(*(int *)(uVar3 + 0xb0) + 0x134));
    if (100 < uVar7) {
      iVar4 = *(int *)(uVar3 + 0xb0);
      *(uint *)(iVar4 + 0x138) = uStack_b8;
      *(uint *)(iVar4 + 0x13c) = uStack_b4;
      iVar4 = *(int *)(uVar3 + 0xb0);
      uVar5 = func_0x0c596bc8();
      *(undefined4 *)(iVar4 + 0x134) = uVar5;
    }
    if (uVar2 - iVar12 == 0) {
      return;
    }
    iVar4 = *(int *)(uVar3 + 0xb0);
    if (iVar4 == 0) {
      return;
    }
    if (*(int *)(iVar4 + 0xe4) == 0) {
      return;
    }
    if (*(int *)(iVar4 + 0xe0) == 0) {
      return;
    }
    if (*(char *)(uVar3 + 0x94) == '\x01') {
      iVar4 = func_0x0c596fa0();
    }
    else {
      iVar4 = func_0x0c596de8();
    }
    if (iVar4 < 1) {
      return;
    }
    iVar4 = func_0x0c890ee8(uVar3);
    if (iVar4 < 1) {
      return;
    }
    iVar8 = *(int *)(uVar3 + 0xb0);
    iVar4 = (int)((uVar2 - iVar12) * iRam0c893ce0) / iVar4;
    iVar13 = (*(int *)(uVar3 + 0x90) + -1) * 1000;
    iVar17 = *(int *)(iVar8 + 0x10c);
    iVar12 = 0;
    if (*(char *)(iVar8 + 0x108) != '\0') {
      iVar12 = *(int *)(iVar8 + 0x104) * 1000;
      iVar18 = iVar12 + 1000;
      if (iVar12 < 1000) {
        iVar12 = 1000;
      }
      if (iVar18 <= iVar13) {
        iVar13 = iVar18;
      }
      iVar12 = iVar12 + -1000;
    }
    if (iVar4 < 1) {
      if (iVar4 == 0) {
        return;
      }
      iVar13 = iVar4 + iVar17;
      if (iVar13 < iVar12) {
        if (iVar17 <= iVar12) goto code_r0x0c893c70;
code_r0x0c8946c8:
        fVar25 = (float)VectorSignedToFloat((iVar4 + iVar17) - iVar12,(byte)(in_fpscr >> 0x16) & 3);
        iVar13 = (int)(fVar25 * fRam0c89471c) + (iVar12 - iVar17);
        goto code_r0x0c893c88;
      }
    }
    else {
      if (iVar12 < iVar13) {
        iVar12 = iVar13;
      }
      iVar13 = iVar4 + iVar17;
      if (iVar12 < iVar13) {
        if (iVar17 < iVar12) goto code_r0x0c8946c8;
code_r0x0c893c70:
        fVar25 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
        iVar13 = (int)(fVar25 * fRam0c893ce4);
code_r0x0c893c88:
        if (iVar13 == 0) {
          return;
        }
        iVar13 = iVar13 + iVar17;
      }
    }
    *(int *)(iVar8 + 0x10c) = iVar13;
    func_0x0c891c74(uVar3,*(undefined4 *)(*(int *)(uVar3 + 0xb0) + 0x10c));
    break;
  case 2:
    if (iVar4 != 2) {
      if ((iVar4 != 8) && (iVar4 != 3)) {
        return;
      }
      if (0 < (int)uVar7) {
        iVar4 = 0;
        do {
          func_0x0c5976e8(*(undefined4 *)(*(int *)(iVar12 + 0xe4) + iVar4 * 4),0);
          func_0x0c5962d0(*(undefined4 *)(*(int *)(*(int *)(uVar3 + 0xb0) + 0xe4) + iVar4 * 4),0);
          iVar4 = iVar4 + 1;
          iVar12 = *(int *)(uVar3 + 0xb0);
        } while (iVar4 < *(int *)(uVar3 + 0x90));
      }
      if (*(code **)(iVar12 + 0xc4) != (code *)0x0) {
        (**(code **)(iVar12 + 0xc4))(uVar3,*(undefined4 *)(uVar3 + 0x84),0);
      }
      func_0x0ca4ef40(6,0,uRam0c8939e4,uRam0c8939bc,uRam0c8939b8);
      *(undefined1 *)(*(int *)(uVar3 + 0xb0) + 0x140) = 0;
      return;
    }
    iVar4 = func_0x0c597770();
    if (iVar4 == 0) {
      return;
    }
    func_0x0c5968d0(iVar4,&uStack_c0);
    iVar4 = *(int *)(uVar3 + 0xb0);
    if (*(char *)(uVar3 + 0x94) == '\x01') {
      bVar10 = *(byte *)(iVar4 + 0x5d);
      uVar2 = uStack_c0 - *(int *)(iVar4 + 0x118);
      uVar7 = (uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f);
      if (bVar10 != 0) goto code_r0x0c8942e4;
      uVar16 = uVar7 * 2;
      uVar22 = *(uint *)(*(int *)(iVar4 + 0xe4) + *(int *)(uVar3 + 0x84) * 4);
code_r0x0c89430c:
      func_0x0c5976e8(uVar22,uVar2,0);
      uVar15 = extraout_r1_02;
    }
    else {
      bVar10 = *(byte *)(iVar4 + 0x5d);
      uVar2 = iStack_bc - *(int *)(iVar4 + 0x11c);
      uVar7 = (uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f);
      if (bVar10 == 0) {
        uVar16 = uVar7 * 2;
        uVar22 = *(uint *)(*(int *)(iVar4 + 0xe4) + *(int *)(uVar3 + 0x84) * 4);
      }
      else {
code_r0x0c8942e4:
        if ((int)uVar2 < 1) {
          if ((uVar2 == 0) || ((bVar10 & 1) != 0)) goto code_r0x0c8944b2;
code_r0x0c8942f4:
          uVar7 = 0;
          uVar16 = uVar7;
          uVar2 = uVar7;
        }
        else {
          if ((bVar10 & 2) == 0) goto code_r0x0c8942f4;
code_r0x0c8944b2:
          uVar16 = uVar7 << 1;
        }
        uVar22 = *(uint *)(*(int *)(iVar4 + 0xe4) + *(int *)(uVar3 + 0x84) * 4);
        if (*(char *)(uVar3 + 0x94) == '\x01') goto code_r0x0c89430c;
      }
      func_0x0c5962d0(uVar22,uVar2,0);
      uVar15 = extraout_r1;
    }
    iVar4 = *(int *)(uVar3 + 0x90);
    if (0 < iVar4) {
      iVar12 = 0;
      do {
        iVar13 = *(int *)(uVar3 + 0x84);
        if (iVar13 != iVar12) {
          if (iVar12 < iVar13) {
            uVar15 = -uVar16;
          }
          if (iVar13 < iVar12) {
            uVar15 = uVar16;
          }
          if (*(char *)(uVar3 + 0x94) == '\x01') {
            func_0x0c5962d0();
            iVar4 = *(int *)(uVar3 + 0x90);
            uVar15 = extraout_r1_01;
          }
          else {
            func_0x0c5976e8(*(undefined4 *)(*(int *)(*(int *)(uVar3 + 0xb0) + 0xe4) + iVar12 * 4),
                            uVar15,0);
            iVar4 = *(int *)(uVar3 + 0x90);
            uVar15 = extraout_r1_00;
          }
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 < iVar4);
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(uVar3 + 0xb0) + 0xc4);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
      (*UNRECOVERED_JUMPTABLE)(uVar3,*(undefined4 *)(uVar3 + 0x84),uVar2);
    }
    func_0x0c5972f0(uVar3);
    iVar4 = func_0x0c5964c8();
    uVar5 = uRam0c894144;
    if ((int)((ulonglong)((longlong)iRam0c894160 * (longlong)iVar4) >> 0x20) - (iVar4 >> 0x1f) <
        (int)uVar7) {
      if ((int)uVar2 < 0) {
        iVar12 = -iVar4;
      }
      else {
        iVar12 = iVar4;
      }
      func_0x0ca4ef40(6,0,uRam0c894164,uRam0c894148,uRam0c894144,uVar2,iVar12,uVar16);
      uStack_b4 = uRam0c89416c;
      if (*(char *)(uVar3 + 0x94) == '\x01') {
        uStack_b4 = uRam0c894168;
      }
      iVar13 = *(int *)(uVar3 + 0xb0);
      func_0x0c595d30(&uStack_b8);
      uVar6 = uRam0c894170;
      uVar26 = VectorSignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
      uVar27 = VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
      uStack_8c = uRam0c894170;
      uStack_84 = *(undefined4 *)(iVar13 + 0x2c);
      uStack_b8 = uVar22;
      uStack_90 = uVar27;
      uStack_88 = uVar26;
      func_0x0c38ee18(*(undefined4 *)(iVar13 + 0x34),*(undefined4 *)(iVar13 + 0x38),uRam0c894174,
                      0x3f000000,&uStack_b8);
      uStack_84 = 1000;
      uStack_98 = uRam0c894178;
      func_0x0c597680(&uStack_b8);
      uVar14 = uRam0c894174;
      iVar12 = *(int *)(uVar3 + 0x90);
      if (0 < iVar12) {
        iVar13 = 0;
        do {
          if (*(int *)(uVar3 + 0x84) != iVar13) {
            if (*(int *)(uVar3 + 0x84) < iVar13) {
              iVar12 = iVar4;
              uVar7 = uVar16;
            }
            else {
              uVar7 = -uVar16;
              iVar12 = -iVar4;
            }
            iVar8 = *(int *)(uVar3 + 0xb0);
            uVar22 = uRam0c8944bc;
            if (*(char *)(uVar3 + 0x94) == '\x01') {
              uVar22 = uRam0c8944b8;
            }
            uVar15 = *(uint *)(*(int *)(iVar8 + 0xe4) + iVar13 * 4);
            func_0x0c595d30(&uStack_b8);
            uStack_90 = VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
            uStack_88 = VectorSignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
            uStack_8c = uVar6;
            uStack_84 = *(undefined4 *)(iVar8 + 0x2c);
            uStack_b8 = uVar15;
            uStack_b4 = uVar22;
            func_0x0c38ee18(*(undefined4 *)(iVar8 + 0x34),*(undefined4 *)(iVar8 + 0x38),uVar14,
                            0x3f000000,&uStack_b8);
            uStack_84 = 1000;
            uStack_98 = uRam0c8944c0;
            func_0x0c597680(&uStack_b8);
            iVar12 = *(int *)(uVar3 + 0x90);
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 < iVar12);
      }
      iVar4 = *(int *)(uVar3 + 0xb0);
      if (*(int *)(iVar4 + 0xc4) != 0) {
        func_0x0c595d30(&uStack_b8);
        uStack_8c = 0xcf000000;
        uStack_84 = *(undefined4 *)(iVar4 + 0x2c);
        uStack_b4 = uRam0c8944c8;
        uStack_b8 = uVar3;
        uStack_90 = uVar27;
        uStack_88 = uVar26;
        func_0x0c38ee18(*(undefined4 *)(iVar4 + 0x34),*(undefined4 *)(iVar4 + 0x38),uRam0c8944cc,
                        0x3f000000,&uStack_b8);
        uStack_98 = uRam0c8944c0;
        uStack_84 = 1000;
        func_0x0c597680(&uStack_b8);
      }
      func_0x0ca4ef40(6,0,uRam0c8944d0,uRam0c8944d4,uVar5);
      if ((int)uVar2 < 0) {
        uVar9 = 0xff;
      }
      else {
        uVar9 = 1;
      }
      *(undefined1 *)(*(int *)(uVar3 + 0xb0) + 0x140) = 3;
      *(undefined1 *)(*(int *)(uVar3 + 0xb0) + 0x141) = uVar9;
    }
    break;
  case 3:
    if ((iVar4 == 8) || (iVar4 == 3)) {
      func_0x0ca4ef40(6,0,uRam0c893ccc,uRam0c893cc8,uRam0c893cc4);
      *(undefined1 *)(*(int *)(uVar3 + 0xb0) + 0x140) = 4;
      UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(uVar3 + 0xb0) + 200);
      if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
        uVar16 = *(uint *)(uVar3 + 0x84);
        goto code_r0x0c893822;
      }
    }
    break;
  case 5:
    iVar12 = *(int *)(iVar12 + 0xe8);
    if (iVar4 == 2) {
      iVar4 = func_0x0c597770();
      if (iVar4 != 0) {
        func_0x0c5968d0(iVar4,&uStack_b8);
        iVar4 = *(int *)(uVar3 + 0xb0);
        *(uint *)(iVar4 + 0x120) = uStack_b8;
        *(uint *)(iVar4 + 0x124) = uStack_b4;
        iVar17 = *(int *)(iVar12 + 0x1c);
        iVar20 = uStack_b8 - *(int *)(*(int *)(uVar3 + 0xb0) + 0x118);
        iVar19 = uStack_b4 - *(int *)(*(int *)(uVar3 + 0xb0) + 0x11c);
        uStack_c0 = func_0x0c596100(iVar12,0,0x6a);
        iVar17 = iVar17 - uStack_c0;
        iVar8 = *(int *)(iVar12 + 0x20);
        uStack_c0 = func_0x0c596100(iVar12,0,0x6b);
        iVar8 = iVar8 - uStack_c0;
        uVar5 = func_0x0c5972f0(uVar3);
        iVar4 = func_0x0c596590();
        iVar13 = func_0x0c5964c8(uVar5);
        iVar18 = *(int *)(*(int *)(uVar3 + 0xb0) + 0x28);
        if (iVar13 / 2 < iVar4 / 2) {
          iVar18 = iVar13 / 2 - iVar18;
        }
        else {
          iVar18 = iVar4 / 2 - iVar18;
        }
        iVar21 = iVar20 + iVar17;
        iVar13 = iVar8 + iVar19;
        iVar4 = iVar21 * iVar21 + iVar13 * iVar13;
        if (iVar18 * iVar18 < iVar4) {
          func_0x0c596208(iVar4,&uStack_c0,0x8000);
          uVar2 = uStack_c0 & 0xffff;
          if (uStack_c0._2_2_ != 0) {
            uVar2 = uVar2 + 1;
          }
          if (uVar2 == 0) {
            uVar2 = 1;
          }
          iVar20 = (iVar21 * iVar18) / (int)uVar2 - iVar17;
          *(uint *)(*(int *)(uVar3 + 0xb0) + 0x118) = uStack_b8 - iVar20;
          iVar19 = (iVar18 * iVar13) / (int)uVar2 - iVar8;
          *(uint *)(*(int *)(uVar3 + 0xb0) + 0x11c) = uStack_b4 - iVar19;
        }
        func_0x0c5976e8(iVar12,iVar20,0);
        func_0x0c5962d0(iVar12,iVar19,0);
        cVar23 = *(char *)(uVar3 + 0x94);
        iVar4 = *(int *)(uVar3 + 0x90);
        iVar13 = *(int *)(uVar3 + 0xb0);
        puVar11 = &uStack_b8;
        if (cVar23 == '\x01') {
          puVar11 = &uStack_b4;
        }
        uVar22 = *puVar11;
        uVar2 = *(uint *)(iVar13 + 0xfc);
        uVar16 = *(uint *)(iVar13 + 0x54);
        uVar7 = uVar2;
        if (0 < iVar4) {
          uVar15 = 0;
          do {
            uVar2 = uVar15;
            iVar8 = *(int *)(*(int *)(iVar13 + 0xe4) + uVar2 * 4);
            if ((iVar12 != iVar8) && (uVar2 < uVar16)) {
              if (cVar23 == '\x01') {
                iVar4 = func_0x0c596fa0();
              }
              else {
                iVar4 = func_0x0c596de8(*(undefined4 *)(iVar13 + 0xe0));
              }
              uStack_c0 = func_0x0c596100(iVar8,0,0x6c);
              iVar17 = uStack_c0 * iVar4;
              cVar23 = *(char *)(uVar3 + 0x94);
              if (iVar17 < 0) {
                iVar17 = iVar17 + 0xff;
              }
              if (cVar23 == '\x01') {
                iVar8 = *(int *)(iVar8 + 0x20);
              }
              else {
                iVar8 = *(int *)(iVar8 + 0x1c);
              }
              iVar8 = iVar8 + (iVar4 - (iVar17 >> 8)) / 2;
              iVar4 = *(int *)(uVar3 + 0x90);
              iVar13 = *(int *)(uVar3 + 0xb0);
              iVar17 = (iVar17 >> 8) + iVar8;
              if ((iVar8 <= (int)uVar22) && ((int)uVar22 <= iVar17)) {
                if ((int)uVar22 < (iVar8 + iVar17) / 2) {
                  if ((int)uVar7 <= (int)uVar2) {
                    uVar2 = uVar2 - 1;
                  }
                }
                else if ((int)uVar2 < (int)uVar7) {
                  uVar2 = uVar2 + 1;
                }
                goto code_r0x0c89424c;
              }
            }
            uVar15 = uVar2 + 1;
          } while ((int)(uVar2 + 1) < iVar4);
          uVar2 = uVar7;
        }
code_r0x0c89424c:
        uVar22 = iVar4 - 1;
        uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
        if ((int)uVar16 <= (int)uVar22) {
          uVar22 = uVar16 - 1;
        }
        if ((int)uVar22 <= (int)uVar2) {
          uVar2 = uVar22;
        }
        uVar16 = func_0x0c596b50(*(undefined4 *)(iVar13 + 300));
        iVar4 = *(int *)(uVar3 + 0xb0);
        if ((uVar7 == uVar2) || (uVar16 < *(uint *)(iVar4 + 0x4c))) {
          uVar2 = func_0x0c596b50(*(undefined4 *)(iVar4 + 300));
          iVar4 = *(int *)(uVar3 + 0xb0);
          if (*(uint *)(iVar4 + 0x2c) <= uVar2) {
            func_0x0c8913a4(uVar3,0);
            iVar4 = *(int *)(uVar3 + 0xb0);
          }
        }
        else {
          uVar5 = func_0x0c596bc8();
          *(undefined4 *)(iVar4 + 300) = uVar5;
          *(undefined4 *)(*(int *)(uVar3 + 0xb0) + 0x130) = 0;
          if ((int)uVar7 < (int)uVar2) {
            iVar4 = (uVar7 + 1) * 4;
            uVar16 = uVar7;
            do {
              iVar13 = *(int *)(*(int *)(uVar3 + 0xb0) + 0xe4);
              puVar1 = (undefined4 *)(iVar13 + iVar4);
              iVar4 = iVar4 + 4;
              *(undefined4 *)(iVar13 + uVar16 * 4) = *puVar1;
              uVar16 = uVar16 + 1;
            } while (uVar2 != uVar16);
          }
          else {
            iVar4 = (uVar7 + 0x3fffffff) * 4;
            uVar16 = uVar7;
            do {
              iVar13 = *(int *)(*(int *)(uVar3 + 0xb0) + 0xe4);
              puVar1 = (undefined4 *)(iVar13 + iVar4);
              iVar4 = iVar4 + -4;
              *(undefined4 *)(iVar13 + uVar16 * 4) = *puVar1;
              uVar16 = uVar16 - 1;
            } while ((int)uVar2 < (int)uVar16);
          }
          uVar5 = uRam0c894700;
          *(int *)(*(int *)(*(int *)(uVar3 + 0xb0) + 0xe4) + uVar2 * 4) = iVar12;
          *(uint *)(*(int *)(uVar3 + 0xb0) + 0xfc) = uVar2;
          func_0x0ca4ef40(6,0,uRam0c894708,uRam0c894704,uVar5,uVar7,uVar2);
          iVar4 = *(int *)(uVar3 + 0xb0);
          if (*(code **)(iVar4 + 0xb8) != (code *)0x0) {
            (**(code **)(iVar4 + 0xb8))(uVar3,1);
            iVar4 = *(int *)(uVar3 + 0xb0);
          }
          if (*(code **)(iVar4 + 0xdc) != (code *)0x0) {
            (**(code **)(iVar4 + 0xdc))(uVar3,uVar2);
          }
          func_0x0c8913a4(uVar3,1);
          iVar4 = *(int *)(uVar3 + 0xb0);
        }
        iVar12 = *(int *)(iVar4 + 0xec);
        if (iVar12 != 0) {
          iVar4 = func_0x0c596de8(*(undefined4 *)(iVar4 + 0xe0));
          iVar13 = func_0x0c596fa0(*(undefined4 *)(*(int *)(uVar3 + 0xb0) + 0xe0));
          if (*(char *)(uVar3 + 0x94) == '\x01') {
            if (iVar4 < 0) {
              iVar4 = iVar4 + 3;
            }
            func_0x0c595e38(iVar12,*(int *)(*(int *)(uVar3 + 0xb0) + 0x14) + (iVar4 >> 2),
                            iVar13 / 2 + -2);
          }
          else {
            if (iVar13 < 0) {
              iVar13 = iVar13 + 3;
            }
            func_0x0c595e38(iVar12,iVar4 / 2 + -2,
                            *(int *)(*(int *)(uVar3 + 0xb0) + 0x18) + (iVar13 >> 2));
          }
          func_0x0c5964b8(iVar12,1);
        }
      }
    }
    else if ((iVar4 == 8) || (iVar4 == 3)) {
      func_0x0c5976e8(iVar12,0);
      func_0x0c5962d0(*(undefined4 *)(*(int *)(uVar3 + 0xb0) + 0xe8),0);
      iVar4 = *(int *)(uVar3 + 0xb0);
      if (*(int *)(iVar4 + 0x128) != 0) {
        func_0x0c596ec8();
        *(undefined4 *)(*(int *)(uVar3 + 0xb0) + 0x128) = 0;
        iVar4 = *(int *)(uVar3 + 0xb0);
      }
      iVar12 = *(int *)(iVar4 + 0xfc);
      iVar4 = *(int *)(iVar4 + 0x100);
      if (iVar4 == iVar12) {
        uVar5 = uRam0c8944c4;
      }
      else {
        iVar13 = *(int *)(uVar3 + 0x88);
        uVar5 = *(undefined4 *)(iVar13 + iVar4 * 4);
        if (iVar4 < iVar12) {
          iVar8 = iVar4 + 1;
          *(undefined4 *)(iVar13 + iVar4 * 4) = *(undefined4 *)(iVar13 + iVar8 * 4);
          if (iVar8 < iVar12) {
            iVar13 = iVar4 * 4 + 8;
            do {
              puVar1 = (undefined4 *)(*(int *)(uVar3 + 0x88) + iVar13);
              iVar13 = iVar13 + 4;
              *(undefined4 *)(*(int *)(uVar3 + 0x88) + iVar8 * 4) = *puVar1;
              iVar8 = iVar8 + 1;
            } while (iVar12 != iVar8);
          }
        }
        else {
          *(undefined4 *)(iVar13 + iVar4 * 4) = *(undefined4 *)(iVar13 + (iVar4 + 0x3fffffff) * 4);
          iVar13 = iVar4 + -1;
          if (iVar12 < iVar13) {
            iVar8 = iVar4 * 4 + -8;
            do {
              puVar1 = (undefined4 *)(*(int *)(uVar3 + 0x88) + iVar8);
              iVar8 = iVar8 + -4;
              *(undefined4 *)(*(int *)(uVar3 + 0x88) + iVar13 * 4) = *puVar1;
              iVar13 = iVar13 + -1;
            } while (iVar12 != iVar13);
          }
        }
        *(undefined4 *)(*(int *)(uVar3 + 0x88) + iVar12 * 4) = uVar5;
        UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(uVar3 + 0xb0) + 0xb4);
        if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
          (*UNRECOVERED_JUMPTABLE)(uVar3,iVar4,iVar12);
        }
        uVar5 = uRam0c8939b8;
        func_0x0ca4ef40(6,0,uRam0c8939c0,uRam0c8939bc,uRam0c8939b8,iVar4,iVar12);
      }
      func_0x0ca4ef40(6,0,uRam0c8939c4,uRam0c8939bc,uVar5);
      *(undefined1 *)(*(int *)(uVar3 + 0xb0) + 0x140) = 0;
      func_0x0c596708(*(undefined4 *)(*(int *)(uVar3 + 0xb0) + 0xe8),0xff,0);
      iVar4 = *(int *)(uVar3 + 0xb0);
      bVar10 = *(byte *)(iVar4 + 0x24);
      uVar2 = *(uint *)(iVar4 + 0xe8);
      func_0x0c595d30(&uStack_b8);
      uStack_90 = VectorSignedToFloat((uint)bVar10,(byte)(in_fpscr >> 0x16) & 3);
      uStack_8c = 0xcf000000;
      uStack_88 = uRam0c8939c8;
      uStack_84 = *(undefined4 *)(iVar4 + 0x2c);
      uStack_b4 = uRam0c8939cc;
      uStack_98 = uRam0c8939d0;
      uStack_b8 = uVar2;
      func_0x0c597680(&uStack_b8);
      *(undefined4 *)(*(int *)(uVar3 + 0xb0) + 0xe8) = 0;
      iVar4 = *(int *)(uVar3 + 0xb0);
      *(int *)(uVar3 + 0x84) = iVar12;
      if (*(code **)(iVar4 + 0xd4) != (code *)0x0) {
        (**(code **)(iVar4 + 0xd4))(uVar3,iVar12);
        iVar4 = *(int *)(uVar3 + 0xb0);
      }
      iVar13 = *(int *)(iVar4 + 0x54);
      if (iVar13 < *(int *)(uVar3 + 0x90)) {
        while( true ) {
          func_0x0c5964b8(*(undefined4 *)(*(int *)(iVar4 + 0xe4) + iVar13 * 4),1);
          iVar13 = iVar13 + 1;
          if (*(int *)(uVar3 + 0x90) <= iVar13) break;
          iVar4 = *(int *)(uVar3 + 0xb0);
        }
      }
      func_0x0c89046c(uVar3,0);
      if (0 < *(int *)(uVar3 + 0x90)) {
        iVar4 = 0;
        do {
          func_0x0c5976e8(*(undefined4 *)(*(int *)(*(int *)(uVar3 + 0xb0) + 0xe4) + iVar4 * 4),0);
          func_0x0c5962d0(*(undefined4 *)(*(int *)(*(int *)(uVar3 + 0xb0) + 0xe4) + iVar4 * 4),0);
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(uVar3 + 0x90));
      }
      *(int *)(*(int *)(uVar3 + 0xb0) + 0x10c) = iVar12 * 1000;
      func_0x0c8921a0(uVar3,*(undefined4 *)(uVar3 + 0x84),1);
      iVar4 = *(int *)(uVar3 + 0xb0);
      if (*(int *)(iVar4 + 0xec) != 0) {
        func_0x0c596cf0(*(int *)(iVar4 + 0xec),1);
        iVar4 = *(int *)(uVar3 + 0xb0);
      }
      if (*(code **)(iVar4 + 0xd8) != (code *)0x0) {
        (**(code **)(iVar4 + 0xd8))(uVar3,0);
      }
      func_0x0ca4ef40(6,0,uRam0c8939d4,uRam0c8939bc,uVar5,*(undefined4 *)(uVar3 + 0x84));
    }
  }
  return;
}


