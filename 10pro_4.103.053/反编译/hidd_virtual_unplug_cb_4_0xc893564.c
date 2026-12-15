// hidd_virtual_unplug_cb_4 @ 0xc893564  (thumb)

void hidd_virtual_unplug_cb_4(undefined4 param_1)

{
  longlong lVar1;
  undefined4 *puVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  undefined1 uVar10;
  uint *puVar11;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  char cVar22;
  bool bVar23;
  undefined4 uStack_c0;
  int iStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  uint uStack_b0;
  int iStack_ac;
  undefined4 uStack_98;
  float fStack_90;
  undefined4 uStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  float fStack_80;
  undefined4 uStack_7c;
  
  uVar4 = func_0x0c5971f8();
  uVar5 = func_0x0c597408(param_1);
  if (*(int *)(uVar5 + 0xb0) == 0) {
    return;
  }
  if (*(char *)(*(int *)(uVar5 + 0xb0) + 0x140) == '\x06') {
    return;
  }
  iVar6 = func_0x0c596998(param_1);
  uVar8 = *(uint *)(uVar5 + 0x90);
  if ((int)uVar8 < 1) {
    uVar15 = 0xffffffff;
    uVar12 = *(uint *)(uVar5 + 0xb0);
  }
  else {
    uVar12 = *(uint *)(uVar5 + 0xb0);
    uVar15 = 0;
    puVar11 = (uint *)(*(int *)(uVar12 + 0xe4) + -4);
    do {
      puVar11 = puVar11 + 1;
      if (*puVar11 == uVar4) goto LAB_0c8935bc;
      uVar15 = uVar15 + 1;
    } while (uVar15 != uVar8);
    uVar15 = 0xffffffff;
  }
LAB_0c8935bc:
  switch(*(undefined1 *)(uVar12 + 0x140)) {
  case 0:
    if (iVar6 == 1) {
      FUN_0c89054c(uVar5);
      iVar6 = func_0x0c597770();
      if (iVar6 != 0) {
        func_0x0c5968d0(iVar6,*(int *)(uVar5 + 0xb0) + 0x118);
      }
      iVar6 = *(int *)(uVar5 + 0xb0);
      *(undefined4 *)(iVar6 + 0x120) = *(undefined4 *)(iVar6 + 0x118);
      *(undefined4 *)(iVar6 + 0x124) = *(undefined4 *)(iVar6 + 0x11c);
      iVar6 = *(int *)(uVar5 + 0xb0);
      *(undefined4 *)(iVar6 + 0x138) = *(undefined4 *)(iVar6 + 0x118);
      *(undefined4 *)(iVar6 + 0x13c) = *(undefined4 *)(iVar6 + 0x11c);
      iVar6 = *(int *)(uVar5 + 0xb0);
      uVar7 = func_0x0c596bc8();
      *(undefined4 *)(iVar6 + 0x134) = uVar7;
      return;
    }
    if (iVar6 != 2) {
      if (iVar6 == 5) {
        uVar8 = func_0x0c596b50(*(undefined4 *)(uVar12 + 300));
        if (uVar8 < 0x12d) {
          return;
        }
        if (uVar15 < *(uint *)(*(int *)(uVar5 + 0xb0) + 0x54)) {
          iVar6 = func_0x0c597770();
          if (iVar6 != 0) {
            func_0x0c5968d0(iVar6,*(int *)(uVar5 + 0xb0) + 0x118);
          }
          FUN_0ca4ef40(6,0,0x2ccc1f70,0x2ccbe4d8,0x2cdfa904);
          *(undefined1 *)(*(int *)(uVar5 + 0xb0) + 0x140) = 5;
          *(uint *)(*(int *)(uVar5 + 0xb0) + 0xe8) = uVar4;
          uStack_b8 = func_0x0c596100(uVar4,0,0x5f);
          uVar12 = (uint)*(byte *)(*(int *)(uVar5 + 0xb0) + 0x24);
          uVar8 = uStack_b8 & 0xff;
          func_0x0c596708(uVar4,uVar12,0);
          if (uVar12 != uVar8) {
            iVar6 = *(int *)(uVar5 + 0xb0);
            func_0x0c595d30(&uStack_b8);
            fStack_90 = (float)(longlong)(int)uVar8;
            fStack_88 = (float)(longlong)(int)uVar12;
            uStack_8c = 0xcf000000;
            uStack_84 = *(undefined4 *)(iVar6 + 0x2c);
            uStack_b4 = 0xc88fd25;
            uStack_98 = 0x1c05e5c1;
            uStack_b8 = uVar4;
            func_0x0c597680(&uStack_b8);
          }
          iVar6 = *(int *)(uVar5 + 0xb0);
          if (0 < *(int *)(iVar6 + 0x20)) {
            uVar8 = func_0x0c596100(uVar4,0,0x6c);
            uVar12 = *(uint *)(*(int *)(uVar5 + 0xb0) + 0x20);
            uStack_b8 = uVar8;
            func_0x0c596340(uVar4,uVar12,0);
            func_0x0c596a80(uVar4,uVar12,0);
            if (uVar12 != uVar8) {
              iVar6 = *(int *)(uVar5 + 0xb0);
              func_0x0c595d30(&uStack_b8);
              fStack_90 = (float)(longlong)(int)uVar8;
              fStack_88 = (float)(longlong)(int)uVar12;
              uStack_8c = 0xcf000000;
              uStack_84 = *(undefined4 *)(iVar6 + 0x2c);
              uStack_b4 = 0xc89306d;
              uStack_b8 = uVar4;
              FUN_0c38ee18(*(undefined4 *)(iVar6 + 0x34),*(undefined4 *)(iVar6 + 0x38),0,0x3f000000,
                           &uStack_b8);
              uStack_98 = 0xc89014d;
              uStack_84 = 1000;
              func_0x0c597680(&uStack_b8);
            }
            iVar6 = *(int *)(uVar5 + 0xb0);
          }
          *(uint *)(iVar6 + 0xfc) = uVar15;
          *(uint *)(*(int *)(uVar5 + 0xb0) + 0x100) = uVar15;
          iVar6 = *(int *)(uVar5 + 0xb0);
          *(undefined4 *)(iVar6 + 0x120) = *(undefined4 *)(iVar6 + 0x118);
          *(undefined4 *)(iVar6 + 0x124) = *(undefined4 *)(iVar6 + 0x11c);
          iVar6 = *(int *)(uVar5 + 0xb0);
          uVar7 = func_0x0c596ed8(0xc891a61,8,uVar5);
          *(undefined4 *)(iVar6 + 0x128) = uVar7;
          iVar6 = *(int *)(uVar5 + 0xb0);
          if (*(code **)(iVar6 + 0xb8) != (code *)0x0) {
            (**(code **)(iVar6 + 0xb8))(uVar5,0);
            iVar6 = *(int *)(uVar5 + 0xb0);
          }
          iVar13 = *(int *)(iVar6 + 0x54);
          if (iVar13 < *(int *)(uVar5 + 0x90)) {
            while( true ) {
              func_0x0c596cf0(*(undefined4 *)(*(int *)(iVar6 + 0xe4) + iVar13 * 4),1);
              iVar13 = iVar13 + 1;
              if (*(int *)(uVar5 + 0x90) <= iVar13) break;
              iVar6 = *(int *)(uVar5 + 0xb0);
            }
          }
          FUN_0c89046c(uVar5,1);
          FUN_0c8913a4(uVar5,1);
          UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(uVar5 + 0xb0) + 0xd8);
          if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
            (*UNRECOVERED_JUMPTABLE)(uVar5,1);
          }
          FUN_0ca4ef40(6,0,0x2ccc1f98,0x2ccbe4d8,0x2cdfa904,uVar15);
          return;
        }
        return;
      }
      if (iVar6 != 4) {
        return;
      }
      if (uVar15 == 0xffffffff) {
        return;
      }
      *(uint *)(uVar5 + 0x84) = uVar15;
      UNRECOVERED_JUMPTABLE = *(code **)(uVar12 + 0xc0);
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        if (*(char *)(uVar12 + 0x140) == '\x06') {
          return;
        }
        FUN_0ca4ef40(6,0,0x2ccc1c0c,0x2ccbe4d8,0x2cdfa7cc,*(undefined4 *)(uVar5 + 0x84));
        func_0x0c5966b0(*(undefined4 *)(*(int *)(uVar5 + 0xb0) + 0xe0),0xc892169);
        *(undefined1 *)(*(int *)(uVar5 + 0xb0) + 0x140) = 6;
        FUN_0c89046c(uVar5,1);
        iVar6 = *(int *)(uVar5 + 0xb0);
        if (*(code **)(iVar6 + 0xd0) != (code *)0x0) {
          (**(code **)(iVar6 + 0xd0))
                    (uVar5,*(undefined4 *)(iVar6 + 0xe4),*(undefined4 *)(uVar5 + 0x90),
                     *(undefined4 *)(iVar6 + 0x2c));
          iVar6 = *(int *)(uVar5 + 0xb0);
        }
        if (*(char *)(uVar5 + 0x94) == '\x01') {
          uVar4 = func_0x0c596fa0(*(undefined4 *)(iVar6 + 0xe0));
        }
        else {
          uVar4 = func_0x0c596de8();
        }
        uVar8 = *(uint *)(uVar5 + 0xb0);
        iVar6 = 0xc890135;
        if (*(char *)(uVar5 + 0x94) == '\x01') {
          iVar6 = 0xc89011d;
        }
        uVar15 = *(uint *)(uVar8 + 8);
        if (uVar15 == 0) {
          uVar15 = 0x100;
          iVar13 = 0;
        }
        else {
          iVar13 = (int)uVar15 >> 0x1f;
        }
        uVar12 = (uint)((ulonglong)uVar4 * (ulonglong)uVar15);
        iVar13 = uVar15 * ((int)uVar4 >> 0x1f) + uVar4 * iVar13 +
                 (int)((ulonglong)uVar4 * (ulonglong)uVar15 >> 0x20);
        if (iVar13 < 0) {
          bVar23 = 0xffffff00 < uVar12;
          uVar12 = uVar12 + 0xff;
          iVar13 = iVar13 + (uint)bVar23;
        }
        if (0 < *(int *)(uVar5 + 0x90)) {
          iVar14 = 0;
          iStack_bc = iVar6;
          uStack_b4 = uVar12 >> 8 | iVar13 << 0x18;
          do {
            while( true ) {
              uVar12 = *(uint *)(*(int *)(uVar8 + 0xe4) + iVar14 * 4);
              func_0x0c5976e8(uVar12,0);
              func_0x0c5962d0(uVar12,0);
              uVar4 = func_0x0c596100(uVar12,0,0x6c);
              iVar6 = *(int *)(uVar5 + 0xb0);
              uStack_b0 = uVar4;
              func_0x0c595d30(&uStack_b0);
              fStack_88 = (float)(longlong)(int)uVar4;
              uStack_84 = 0xcf000000;
              uStack_7c = *(undefined4 *)(iVar6 + 0x2c);
              iStack_ac = 0xc89306d;
              fStack_90 = 4.430296e-22;
              uStack_b0 = uVar12;
              fStack_80 = (float)(longlong)(int)uVar15;
              func_0x0c597680(&uStack_b0);
              if (*(int *)(uVar5 + 0x84) != iVar14) break;
              uVar8 = *(uint *)(uVar5 + 0xb0);
LAB_0c8909ce:
              iVar14 = iVar14 + 1;
              if (*(int *)(uVar5 + 0x90) <= iVar14) goto LAB_0c8909e0;
            }
            iVar6 = uStack_b4 * (iVar14 - *(int *)(uVar5 + 0x84));
            if (*(char *)(uVar5 + 0x94) == '\x01') {
              iVar13 = func_0x0c597850(uVar12);
              uVar8 = *(uint *)(uVar5 + 0xb0);
            }
            else {
              iVar13 = func_0x0c5967c8();
              uVar8 = *(uint *)(uVar5 + 0xb0);
            }
            iVar6 = iVar6 - iVar13;
            if (iVar6 != 0) {
              uStack_b8 = uVar8;
              func_0x0c595d30(&uStack_b0);
              fStack_80 = (float)(longlong)iVar6;
              fStack_88 = 0.0;
              uStack_84 = 0xcf000000;
              uStack_7c = *(undefined4 *)(uStack_b8 + 0x2c);
              iStack_ac = iStack_bc;
              fStack_90 = 4.430296e-22;
              uStack_b0 = uVar12;
              func_0x0c597680(&uStack_b0);
              uVar8 = *(uint *)(uVar5 + 0xb0);
              goto LAB_0c8909ce;
            }
            iVar14 = iVar14 + 1;
          } while (iVar14 < *(int *)(uVar5 + 0x90));
        }
LAB_0c8909e0:
        func_0x0c595d30(&uStack_b0);
        fStack_80 = 1.0;
        fStack_88 = 0.0;
        uStack_84 = 0xcf000000;
        uStack_7c = *(undefined4 *)(uVar8 + 0x2c);
        fStack_90 = 4.430296e-22;
        iStack_ac = 0;
        uStack_b0 = uVar5;
        func_0x0c597680(&uStack_b0);
        iVar6 = func_0x0c597818(uVar5,0);
        if (iVar6 != 0) {
          *(undefined **)(iVar6 + 0x10) = &UNK_0c898991;
        }
        return;
      }
LAB_0c893822:
                    /* WARNING: Could not recover jumptable at 0x0c89382e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(uVar5,uVar15);
      return;
    }
    iVar6 = func_0x0c597770();
    if (iVar6 == 0) {
      return;
    }
    func_0x0c5968d0(iVar6,&uStack_b8);
    iVar6 = *(int *)(uVar5 + 0xb0);
    if (*(char *)(uVar5 + 0x94) == '\x01') {
      iVar13 = uStack_b4 - *(int *)(iVar6 + 0x11c);
      if (iVar13 < 1) {
        iVar13 = *(int *)(iVar6 + 0x11c) - uStack_b4;
      }
      iVar14 = *(int *)(iVar6 + 0x118);
      iVar9 = uStack_b8 - iVar14;
      uStack_b4 = uStack_b8;
      if (0 < iVar9) goto LAB_0c893a54;
LAB_0c8943ba:
      if (iVar13 < 0xb) {
        if ((int)(iVar14 - uStack_b4) < 0xb) {
          return;
        }
      }
      else if ((int)(iVar14 - uStack_b4) <= iVar13) {
LAB_0c8945c2:
        uVar7 = 0x2ccc1f48;
        goto LAB_0c893a7a;
      }
      if (*(byte *)(iVar6 + 0x5d) != 0) {
        if (iVar9 != 0) {
          iVar13 = (uint)*(byte *)(iVar6 + 0x5d) << 0x1f;
joined_r0x0c8943d8:
          if (iVar13 < 0) goto LAB_0c8943dc;
        }
        uVar7 = 0x2ccc1ea4;
LAB_0c893a7a:
        FUN_0ca4ef40(6,0,uVar7,0x2ccbe4d8,0x2cdfa904);
        *(undefined4 *)(*(int *)(uVar5 + 0xb0) + 0x104) = *(undefined4 *)(uVar5 + 0x84);
        *(undefined1 *)(*(int *)(uVar5 + 0xb0) + 0x108) = 1;
        *(undefined1 *)(*(int *)(uVar5 + 0xb0) + 0x140) = 1;
        func_0x0c5966b0(*(undefined4 *)(*(int *)(uVar5 + 0xb0) + 0xe0),0xc892169);
        iVar6 = *(int *)(uVar5 + 0xb0);
        if (*(int *)(iVar6 + 0x144) != 0x47525000) {
          return;
        }
        if (*(int *)(iVar6 + 0x14c) != 0xc88fb05) {
          *(undefined4 *)(iVar6 + 0x14c) = 0;
          *(undefined4 *)(iVar6 + 0x150) = 0;
          return;
        }
        FUN_0ca4ef40(3,0,0x2ccc1ee8,0x2ccc1edc,0x2cdfa8c8);
        return;
      }
    }
    else {
      iVar13 = uStack_b8 - *(int *)(iVar6 + 0x118);
      if (iVar13 < 1) {
        iVar13 = *(int *)(iVar6 + 0x118) - uStack_b8;
      }
      iVar14 = *(int *)(iVar6 + 0x11c);
      iVar9 = uStack_b4 - iVar14;
      if (iVar9 < 1) goto LAB_0c8943ba;
LAB_0c893a54:
      if (10 < iVar13) {
        if (iVar13 < iVar9) goto LAB_0c893a60;
        goto LAB_0c8945c2;
      }
      if (iVar9 < 0xb) {
        return;
      }
LAB_0c893a60:
      if (*(byte *)(iVar6 + 0x5d) != 0) {
        iVar13 = (uint)*(byte *)(iVar6 + 0x5d) << 0x1e;
        goto joined_r0x0c8943d8;
      }
    }
LAB_0c8943dc:
    if (*(uint *)(uVar5 + 0x84) < *(uint *)(iVar6 + 0x54)) {
      FUN_0ca4ef40(6,0,0x2ccc1f18,0x2ccbe4d8,0x2cdfa904);
      *(undefined1 *)(*(int *)(uVar5 + 0xb0) + 0x140) = 2;
    }
    break;
  case 1:
    if (iVar6 != 2) {
      if ((iVar6 != 8) && (iVar6 != 3)) {
        return;
      }
      iVar6 = *(int *)(uVar12 + 0x10c) + 500;
      uVar4 = iVar6 / 1000;
      if ((iVar6 % 1000 != 0) && (iVar6 < 0)) {
        uVar4 = uVar4 - 1;
      }
      iVar6 = func_0x0c596b50(*(undefined4 *)(uVar12 + 0x134));
      if (iVar6 == 0) {
        iVar6 = 1;
      }
      iVar13 = *(int *)(uVar5 + 0xb0);
      if (*(char *)(uVar5 + 0x94) == '\x01') {
        iVar14 = *(int *)(iVar13 + 0x124);
        iVar13 = *(int *)(iVar13 + 0x13c);
      }
      else {
        iVar14 = *(int *)(iVar13 + 0x120);
        iVar13 = *(int *)(iVar13 + 0x138);
      }
      iVar14 = iVar14 - iVar13;
      uVar15 = (iVar14 * 1000) / iVar6;
      uVar8 = uVar4;
      FUN_0ca4ef40(6,0,0x2ccc1fc0,0x2ccbe4d8,0x2cdfa904,uVar15,uVar4,iVar14,iVar6);
      iVar13 = *(int *)(uVar5 + 0xb0);
      iVar9 = (uVar15 ^ (int)uVar15 >> 0x1f) - ((int)uVar15 >> 0x1f);
      if (*(int *)(iVar13 + 0x40) < iVar9) {
        uVar12 = *(uint *)(iVar13 + 0x44);
        if ((int)uVar12 < 1) {
          uVar12 = 1;
        }
        iVar16 = (uint)(iVar9 - *(int *)(iVar13 + 0x40)) / uVar12 + 1;
        iVar9 = *(int *)(uVar5 + 0x90);
        if ((int)uVar15 < 1) {
          uVar15 = iVar16 + uVar4;
        }
        else {
          uVar15 = uVar4 - iVar16;
        }
      }
      else {
        if (*(char *)(uVar5 + 0x94) == '\x01') {
          iVar9 = *(int *)(iVar13 + 0x11c);
          iVar16 = *(int *)(iVar13 + 0x124);
        }
        else {
          iVar9 = *(int *)(iVar13 + 0x118);
          iVar16 = *(int *)(iVar13 + 0x120);
        }
        uVar15 = iVar16 - iVar9;
        iVar9 = *(int *)(uVar5 + 0x90);
        if (*(int *)(iVar13 + 0x48) < (int)((uVar15 ^ (int)uVar15 >> 0x1f) - ((int)uVar15 >> 0x1f)))
        {
          if ((int)uVar15 < 1) {
            if ((uVar15 != 0) && ((int)uVar4 < iVar9 + -1)) {
              uVar4 = uVar4 + 1;
            }
          }
          else if (0 < (int)uVar4) {
            uVar4 = uVar4 - 1;
          }
        }
        uVar15 = *(int *)(iVar13 + 0x104) + 1;
        if (((int)uVar4 <= (int)uVar15) &&
           (uVar15 = *(int *)(iVar13 + 0x104) - 1, (int)uVar15 < (int)uVar4)) {
          uVar15 = uVar4;
        }
      }
      uVar15 = uVar15 & ~((int)uVar15 >> 0x1f);
      if (iVar9 <= (int)uVar15) {
        uVar15 = iVar9 - 1;
      }
      *(undefined1 *)(iVar13 + 0x108) = 0;
      *(uint *)(uVar5 + 0x84) = uVar15;
      FUN_0c8921a0(uVar5,uVar15,1);
      UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(uVar5 + 0xb0) + 0xd4);
      if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
        (*UNRECOVERED_JUMPTABLE)(uVar5,*(undefined4 *)(uVar5 + 0x84));
      }
      FUN_0ca4ef40(6,0,0x2ccc2000,0x2ccbe4d8,0x2cdfa904,*(undefined4 *)(uVar5 + 0x84),uVar8,iVar14,
                   iVar6);
      *(undefined1 *)(*(int *)(uVar5 + 0xb0) + 0x140) = 0;
      return;
    }
    iVar6 = func_0x0c597770();
    if (iVar6 == 0) {
      return;
    }
    func_0x0c5968d0(iVar6,&uStack_b8);
    bVar23 = *(char *)(uVar5 + 0x94) == '\x01';
    iVar6 = *(int *)(uVar5 + 0xb0);
    if (bVar23) {
      iVar13 = *(int *)(iVar6 + 0x124);
      uVar12 = uStack_b4;
    }
    else {
      iVar13 = *(int *)(iVar6 + 0x120);
    }
    if (!bVar23) {
      uVar12 = uStack_b8;
    }
    *(uint *)(iVar6 + 0x120) = uStack_b8;
    *(uint *)(iVar6 + 0x124) = uStack_b4;
    uVar4 = func_0x0c596b50(*(undefined4 *)(*(int *)(uVar5 + 0xb0) + 0x134));
    if (100 < uVar4) {
      iVar6 = *(int *)(uVar5 + 0xb0);
      *(uint *)(iVar6 + 0x138) = uStack_b8;
      *(uint *)(iVar6 + 0x13c) = uStack_b4;
      iVar6 = *(int *)(uVar5 + 0xb0);
      uVar7 = func_0x0c596bc8();
      *(undefined4 *)(iVar6 + 0x134) = uVar7;
    }
    if (uVar12 - iVar13 == 0) {
      return;
    }
    iVar6 = *(int *)(uVar5 + 0xb0);
    if (iVar6 == 0) {
      return;
    }
    if (*(int *)(iVar6 + 0xe4) == 0) {
      return;
    }
    if (*(int *)(iVar6 + 0xe0) == 0) {
      return;
    }
    if (*(char *)(uVar5 + 0x94) == '\x01') {
      iVar6 = func_0x0c596fa0();
    }
    else {
      iVar6 = func_0x0c596de8();
    }
    if (iVar6 < 1) {
      return;
    }
    iVar6 = FUN_0c890ee8(uVar5);
    if (iVar6 < 1) {
      return;
    }
    iVar14 = *(int *)(uVar5 + 0xb0);
    iVar6 = (int)((uVar12 - iVar13) * -1000) / iVar6;
    uVar4 = (uint)*(byte *)(iVar14 + 0x108);
    uVar8 = (*(int *)(uVar5 + 0x90) + -1) * 1000;
    iVar13 = *(int *)(iVar14 + 0x10c);
    if (uVar4 != 0) {
      iVar9 = *(int *)(iVar14 + 0x104) * 1000;
      uVar4 = iVar9 + 1000;
      if (iVar9 < 1000) {
        iVar9 = 1000;
      }
      if ((int)uVar4 <= (int)uVar8) {
        uVar8 = uVar4;
      }
      uVar4 = iVar9 - 1000;
    }
    if (iVar6 < 1) {
      if (iVar6 == 0) {
        return;
      }
      iVar9 = iVar6 + iVar13;
      if (iVar9 < (int)uVar4) {
        if (iVar13 <= (int)uVar4) goto LAB_0c893c70;
LAB_0c8946c8:
        iVar9 = (int)((float)(longlong)(int)((iVar6 + iVar13) - uVar4) * 0.2) + (uVar4 - iVar13);
        goto LAB_0c893c88;
      }
    }
    else {
      if ((int)uVar4 < (int)uVar8) {
        uVar4 = uVar8;
      }
      iVar9 = iVar6 + iVar13;
      if ((int)uVar4 < iVar9) {
        if (iVar13 < (int)uVar4) goto LAB_0c8946c8;
LAB_0c893c70:
        iVar9 = (int)((float)(longlong)iVar6 * 0.2);
LAB_0c893c88:
        if (iVar9 == 0) {
          return;
        }
        iVar9 = iVar9 + iVar13;
      }
    }
    *(int *)(iVar14 + 0x10c) = iVar9;
    FUN_0c891c74(uVar5,*(undefined4 *)(*(int *)(uVar5 + 0xb0) + 0x10c));
    break;
  case 2:
    if (iVar6 != 2) {
      if ((iVar6 != 8) && (iVar6 != 3)) {
        return;
      }
      if (0 < (int)uVar8) {
        iVar6 = 0;
        do {
          func_0x0c5976e8(*(undefined4 *)(*(int *)(uVar12 + 0xe4) + iVar6 * 4),0);
          func_0x0c5962d0(*(undefined4 *)(*(int *)(*(int *)(uVar5 + 0xb0) + 0xe4) + iVar6 * 4),0);
          iVar6 = iVar6 + 1;
          uVar12 = *(uint *)(uVar5 + 0xb0);
        } while (iVar6 < *(int *)(uVar5 + 0x90));
      }
      if (*(code **)(uVar12 + 0xc4) != (code *)0x0) {
        (**(code **)(uVar12 + 0xc4))(uVar5,*(undefined4 *)(uVar5 + 0x84),0);
      }
      FUN_0ca4ef40(6,0,0x2ccc20b0,0x2ccbe4d8,0x2cdfa904);
      *(undefined1 *)(*(int *)(uVar5 + 0xb0) + 0x140) = 0;
      return;
    }
    iVar6 = func_0x0c597770();
    if (iVar6 == 0) {
      return;
    }
    func_0x0c5968d0(iVar6,&uStack_c0);
    iVar6 = *(int *)(uVar5 + 0xb0);
    if (*(char *)(uVar5 + 0x94) == '\x01') {
      uVar19 = (uint)*(byte *)(iVar6 + 0x5d);
      uVar15 = uStack_c0 - *(int *)(iVar6 + 0x118);
      uVar4 = (uVar15 ^ (int)uVar15 >> 0x1f) - ((int)uVar15 >> 0x1f);
      uVar8 = uVar4;
      uVar12 = uVar15;
      if (uVar19 != 0) goto LAB_0c8942e4;
      uVar19 = uVar4 * 2;
      uVar8 = *(uint *)(*(int *)(iVar6 + 0xe4) + *(int *)(uVar5 + 0x84) * 4);
LAB_0c89430c:
      func_0x0c5976e8(uVar8,uVar15,0);
      uVar12 = extraout_r1_02;
    }
    else {
      uVar19 = (uint)*(byte *)(iVar6 + 0x5d);
      uVar15 = iStack_bc - *(int *)(iVar6 + 0x11c);
      uVar4 = (uVar15 ^ (int)uVar15 >> 0x1f) - ((int)uVar15 >> 0x1f);
      uVar8 = uVar4;
      uVar12 = uVar15;
      if (uVar19 == 0) {
        uVar19 = uVar4 * 2;
        uVar8 = *(uint *)(*(int *)(iVar6 + 0xe4) + *(int *)(uVar5 + 0x84) * 4);
      }
      else {
LAB_0c8942e4:
        if ((int)uVar12 < 1) {
          if (uVar12 != 0) {
            uVar4 = uVar19 & 1;
            goto joined_r0x0c8944ae;
          }
LAB_0c8944b2:
          uVar4 = uVar8;
          uVar19 = uVar8 << 1;
          uVar15 = uVar12;
        }
        else {
          uVar4 = uVar19 & 2;
joined_r0x0c8944ae:
          uVar19 = uVar4;
          uVar15 = uVar4;
          if (uVar4 != 0) goto LAB_0c8944b2;
        }
        uVar8 = *(uint *)(*(int *)(iVar6 + 0xe4) + *(int *)(uVar5 + 0x84) * 4);
        if (*(char *)(uVar5 + 0x94) == '\x01') goto LAB_0c89430c;
      }
      func_0x0c5962d0(uVar8,uVar15,0);
      uVar12 = extraout_r1;
    }
    iVar6 = *(int *)(uVar5 + 0x90);
    if (0 < iVar6) {
      iVar13 = 0;
      do {
        iVar14 = *(int *)(uVar5 + 0x84);
        if (iVar14 != iVar13) {
          if (iVar13 < iVar14) {
            uVar12 = -uVar19;
          }
          if (iVar14 <= iVar13) {
            uVar12 = uVar19;
          }
          if (*(char *)(uVar5 + 0x94) == '\x01') {
            func_0x0c5962d0();
            iVar6 = *(int *)(uVar5 + 0x90);
            uVar12 = extraout_r1_01;
          }
          else {
            func_0x0c5976e8(*(undefined4 *)(*(int *)(*(int *)(uVar5 + 0xb0) + 0xe4) + iVar13 * 4),
                            uVar12,0);
            iVar6 = *(int *)(uVar5 + 0x90);
            uVar12 = extraout_r1_00;
          }
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 < iVar6);
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(uVar5 + 0xb0) + 0xc4);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
      (*UNRECOVERED_JUMPTABLE)(uVar5,*(undefined4 *)(uVar5 + 0x84),uVar15);
    }
    func_0x0c5972f0(uVar5);
    iVar6 = func_0x0c5964c8();
    if (iVar6 / 3 < (int)uVar4) {
      iVar13 = iVar6;
      if ((int)uVar15 < 0) {
        iVar13 = -iVar6;
      }
      FUN_0ca4ef40(6,0,0x2ccc2034,0x2ccbe4d8,0x2cdfa904,uVar15,iVar13,uVar19);
      uStack_b4 = 0xc89011d;
      if (*(char *)(uVar5 + 0x94) == '\x01') {
        uStack_b4 = 0xc890135;
      }
      iVar14 = *(int *)(uVar5 + 0xb0);
      func_0x0c595d30(&uStack_b8);
      lVar1 = (longlong)(int)uVar15;
      uStack_8c = 0xcf000000;
      uStack_84 = *(undefined4 *)(iVar14 + 0x2c);
      uStack_b8 = uVar8;
      fStack_90 = (float)lVar1;
      fStack_88 = (float)(longlong)iVar13;
      FUN_0c38ee18(*(undefined4 *)(iVar14 + 0x34),*(undefined4 *)(iVar14 + 0x38),0,0x3f000000,
                   &uStack_b8);
      uStack_84 = 1000;
      uStack_98 = 0xc89014d;
      func_0x0c597680(&uStack_b8);
      iVar14 = *(int *)(uVar5 + 0x90);
      if (0 < iVar14) {
        iVar9 = 0;
        do {
          if (*(int *)(uVar5 + 0x84) != iVar9) {
            iVar14 = iVar6;
            uVar4 = uVar19;
            if (iVar9 < *(int *)(uVar5 + 0x84)) {
              iVar14 = -iVar6;
              uVar4 = -uVar19;
            }
            uVar8 = 0xc890135;
            iVar16 = *(int *)(uVar5 + 0xb0);
            if (*(char *)(uVar5 + 0x94) == '\x01') {
              uVar8 = 0xc89011d;
            }
            uVar12 = *(uint *)(*(int *)(iVar16 + 0xe4) + iVar9 * 4);
            func_0x0c595d30(&uStack_b8);
            fStack_90 = (float)(longlong)(int)uVar4;
            fStack_88 = (float)(longlong)iVar14;
            uStack_8c = 0xcf000000;
            uStack_84 = *(undefined4 *)(iVar16 + 0x2c);
            uStack_b8 = uVar12;
            uStack_b4 = uVar8;
            FUN_0c38ee18(*(undefined4 *)(iVar16 + 0x34),*(undefined4 *)(iVar16 + 0x38),0,0x3f000000,
                         &uStack_b8);
            uStack_84 = 1000;
            uStack_98 = 0xc89014d;
            func_0x0c597680(&uStack_b8);
            iVar14 = *(int *)(uVar5 + 0x90);
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar14);
      }
      iVar6 = *(int *)(uVar5 + 0xb0);
      if (*(int *)(iVar6 + 0xc4) != 0) {
        func_0x0c595d30(&uStack_b8);
        uStack_8c = 0xcf000000;
        uStack_84 = *(undefined4 *)(iVar6 + 0x2c);
        uStack_b4 = 0xc88fb5d;
        uStack_b8 = uVar5;
        fStack_90 = (float)lVar1;
        fStack_88 = (float)(longlong)iVar13;
        FUN_0c38ee18(*(undefined4 *)(iVar6 + 0x34),*(undefined4 *)(iVar6 + 0x38),0,0x3f000000,
                     &uStack_b8);
        uStack_98 = 0xc89014d;
        uStack_84 = 1000;
        func_0x0c597680(&uStack_b8);
      }
      FUN_0ca4ef40(6,0,0x2ccc2074,0x2ccbe4d8,0x2cdfa904);
      if ((int)uVar15 < 0) {
        uVar10 = 0xff;
      }
      else {
        uVar10 = 1;
      }
      *(undefined1 *)(*(int *)(uVar5 + 0xb0) + 0x140) = 3;
      *(undefined1 *)(*(int *)(uVar5 + 0xb0) + 0x141) = uVar10;
    }
    break;
  case 3:
    if ((iVar6 == 8) || (iVar6 == 3)) {
      FUN_0ca4ef40(6,0,0x2ccc20ec,0x2ccbe4d8,0x2cdfa904);
      *(undefined1 *)(*(int *)(uVar5 + 0xb0) + 0x140) = 4;
      UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(uVar5 + 0xb0) + 200);
      if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
        uVar15 = *(uint *)(uVar5 + 0x84);
        goto LAB_0c893822;
      }
    }
    break;
  case 5:
    iVar13 = *(int *)(uVar12 + 0xe8);
    if (iVar6 == 2) {
      iVar6 = func_0x0c597770();
      if (iVar6 != 0) {
        func_0x0c5968d0(iVar6,&uStack_b8);
        iVar6 = *(int *)(uVar5 + 0xb0);
        *(uint *)(iVar6 + 0x120) = uStack_b8;
        *(uint *)(iVar6 + 0x124) = uStack_b4;
        iVar16 = *(int *)(iVar13 + 0x1c);
        iVar20 = uStack_b8 - *(int *)(*(int *)(uVar5 + 0xb0) + 0x118);
        iVar18 = uStack_b4 - *(int *)(*(int *)(uVar5 + 0xb0) + 0x11c);
        uStack_c0 = func_0x0c596100(iVar13,0,0x6a);
        iVar16 = iVar16 - uStack_c0;
        iVar9 = *(int *)(iVar13 + 0x20);
        uStack_c0 = func_0x0c596100(iVar13,0,0x6b);
        iVar9 = iVar9 - uStack_c0;
        uVar7 = func_0x0c5972f0(uVar5);
        iVar6 = func_0x0c596590();
        iVar14 = func_0x0c5964c8(uVar7);
        iVar17 = *(int *)(*(int *)(uVar5 + 0xb0) + 0x28);
        if (iVar14 / 2 < iVar6 / 2) {
          iVar17 = iVar14 / 2 - iVar17;
        }
        else {
          iVar17 = iVar6 / 2 - iVar17;
        }
        iVar21 = iVar20 + iVar16;
        iVar14 = iVar9 + iVar18;
        iVar6 = iVar21 * iVar21 + iVar14 * iVar14;
        if (iVar17 * iVar17 < iVar6) {
          func_0x0c596208(iVar6,&uStack_c0,0x8000);
          uVar4 = uStack_c0 & 0xffff;
          if (uStack_c0._2_2_ != 0) {
            uVar4 = uVar4 + 1;
          }
          if (uVar4 == 0) {
            uVar4 = 1;
          }
          iVar20 = (iVar21 * iVar17) / (int)uVar4 - iVar16;
          *(uint *)(*(int *)(uVar5 + 0xb0) + 0x118) = uStack_b8 - iVar20;
          iVar18 = (iVar17 * iVar14) / (int)uVar4 - iVar9;
          *(uint *)(*(int *)(uVar5 + 0xb0) + 0x11c) = uStack_b4 - iVar18;
        }
        func_0x0c5976e8(iVar13,iVar20,0);
        func_0x0c5962d0(iVar13,iVar18,0);
        cVar22 = *(char *)(uVar5 + 0x94);
        iVar6 = *(int *)(uVar5 + 0x90);
        iVar14 = *(int *)(uVar5 + 0xb0);
        puVar11 = &uStack_b8;
        if (cVar22 == '\x01') {
          puVar11 = &uStack_b4;
        }
        uVar12 = *puVar11;
        uVar4 = *(uint *)(iVar14 + 0xfc);
        uVar15 = *(uint *)(iVar14 + 0x54);
        uVar8 = uVar4;
        if (0 < iVar6) {
          uVar19 = 0;
          do {
            iVar9 = *(int *)(*(int *)(iVar14 + 0xe4) + uVar19 * 4);
            uVar4 = uVar8;
            if ((iVar13 != iVar9) && (uVar19 < uVar15)) {
              if (cVar22 == '\x01') {
                iVar6 = func_0x0c596fa0();
              }
              else {
                iVar6 = func_0x0c596de8(*(undefined4 *)(iVar14 + 0xe0));
              }
              uStack_c0 = func_0x0c596100(iVar9,0,0x6c);
              iVar16 = uStack_c0 * iVar6;
              cVar22 = *(char *)(uVar5 + 0x94);
              if (iVar16 < 0) {
                iVar16 = iVar16 + 0xff;
              }
              if (cVar22 == '\x01') {
                iVar9 = *(int *)(iVar9 + 0x20);
              }
              else {
                iVar9 = *(int *)(iVar9 + 0x1c);
              }
              iVar9 = iVar9 + (iVar6 - (iVar16 >> 8)) / 2;
              iVar6 = *(int *)(uVar5 + 0x90);
              iVar14 = *(int *)(uVar5 + 0xb0);
              iVar16 = (iVar16 >> 8) + iVar9;
              uVar4 = uVar8;
              if ((iVar9 <= (int)uVar12) && ((int)uVar12 <= iVar16)) {
                uVar4 = uVar19;
                if ((int)uVar12 < (iVar9 + iVar16) / 2) {
                  if ((int)uVar8 <= (int)uVar19) {
                    uVar4 = uVar19 - 1;
                  }
                }
                else if ((int)uVar19 < (int)uVar8) {
                  uVar4 = uVar19 + 1;
                }
                break;
              }
            }
            uVar19 = uVar19 + 1;
            uVar8 = uVar4;
          } while ((int)uVar19 < iVar6);
        }
        uVar12 = iVar6 - 1;
        uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
        if ((int)uVar15 <= (int)uVar12) {
          uVar12 = uVar15 - 1;
        }
        if ((int)uVar12 <= (int)uVar4) {
          uVar4 = uVar12;
        }
        uVar15 = func_0x0c596b50(*(undefined4 *)(iVar14 + 300));
        iVar6 = *(int *)(uVar5 + 0xb0);
        if ((uVar8 == uVar4) || (uVar15 < *(uint *)(iVar6 + 0x4c))) {
          uVar4 = func_0x0c596b50(*(undefined4 *)(iVar6 + 300));
          iVar6 = *(int *)(uVar5 + 0xb0);
          if (*(uint *)(iVar6 + 0x2c) <= uVar4) {
            FUN_0c8913a4(uVar5,0);
            iVar6 = *(int *)(uVar5 + 0xb0);
          }
        }
        else {
          uVar7 = func_0x0c596bc8();
          *(undefined4 *)(iVar6 + 300) = uVar7;
          *(undefined4 *)(*(int *)(uVar5 + 0xb0) + 0x130) = 0;
          if ((int)uVar8 < (int)uVar4) {
            iVar6 = (uVar8 + 1) * 4;
            uVar15 = uVar8;
            do {
              iVar14 = *(int *)(*(int *)(uVar5 + 0xb0) + 0xe4);
              puVar2 = (undefined4 *)(iVar14 + iVar6);
              iVar6 = iVar6 + 4;
              *(undefined4 *)(iVar14 + uVar15 * 4) = *puVar2;
              uVar15 = uVar15 + 1;
            } while (uVar4 != uVar15);
          }
          else {
            iVar6 = (uVar8 + 0x3fffffff) * 4;
            uVar15 = uVar8;
            do {
              iVar14 = *(int *)(*(int *)(uVar5 + 0xb0) + 0xe4);
              puVar2 = (undefined4 *)(iVar14 + iVar6);
              iVar6 = iVar6 + -4;
              *(undefined4 *)(iVar14 + uVar15 * 4) = *puVar2;
              uVar15 = uVar15 - 1;
            } while ((int)uVar4 < (int)uVar15);
          }
          *(int *)(*(int *)(*(int *)(uVar5 + 0xb0) + 0xe4) + uVar4 * 4) = iVar13;
          *(uint *)(*(int *)(uVar5 + 0xb0) + 0xfc) = uVar4;
          FUN_0ca4ef40(6,0,0x2ccc2128,0x2ccbe4d8,0x2cdfa904,uVar8,uVar4);
          iVar6 = *(int *)(uVar5 + 0xb0);
          if (*(code **)(iVar6 + 0xb8) != (code *)0x0) {
            (**(code **)(iVar6 + 0xb8))(uVar5,1);
            iVar6 = *(int *)(uVar5 + 0xb0);
          }
          if (*(code **)(iVar6 + 0xdc) != (code *)0x0) {
            (**(code **)(iVar6 + 0xdc))(uVar5,uVar4);
          }
          FUN_0c8913a4(uVar5,1);
          iVar6 = *(int *)(uVar5 + 0xb0);
        }
        iVar13 = *(int *)(iVar6 + 0xec);
        if (iVar13 != 0) {
          iVar6 = func_0x0c596de8(*(undefined4 *)(iVar6 + 0xe0));
          iVar14 = func_0x0c596fa0(*(undefined4 *)(*(int *)(uVar5 + 0xb0) + 0xe0));
          if (*(char *)(uVar5 + 0x94) == '\x01') {
            if (iVar6 < 0) {
              iVar6 = iVar6 + 3;
            }
            func_0x0c595e38(iVar13,*(int *)(*(int *)(uVar5 + 0xb0) + 0x14) + (iVar6 >> 2),
                            iVar14 / 2 + -2);
          }
          else {
            if (iVar14 < 0) {
              iVar14 = iVar14 + 3;
            }
            func_0x0c595e38(iVar13,iVar6 / 2 + -2,
                            *(int *)(*(int *)(uVar5 + 0xb0) + 0x18) + (iVar14 >> 2));
          }
          func_0x0c5964b8(iVar13,1);
        }
      }
    }
    else if ((iVar6 == 8) || (iVar6 == 3)) {
      func_0x0c5976e8(iVar13,0);
      func_0x0c5962d0(*(undefined4 *)(*(int *)(uVar5 + 0xb0) + 0xe8),0);
      iVar6 = *(int *)(uVar5 + 0xb0);
      if (*(int *)(iVar6 + 0x128) != 0) {
        func_0x0c596ec8();
        *(undefined4 *)(*(int *)(uVar5 + 0xb0) + 0x128) = 0;
        iVar6 = *(int *)(uVar5 + 0xb0);
      }
      iVar13 = *(int *)(iVar6 + 0xfc);
      iVar6 = *(int *)(iVar6 + 0x100);
      if (iVar6 != iVar13) {
        iVar14 = *(int *)(uVar5 + 0x88);
        uVar7 = *(undefined4 *)(iVar14 + iVar6 * 4);
        if (iVar6 < iVar13) {
          iVar9 = iVar6 + 1;
          *(undefined4 *)(iVar14 + iVar6 * 4) = *(undefined4 *)(iVar14 + iVar9 * 4);
          if (iVar9 < iVar13) {
            iVar14 = iVar6 * 4 + 8;
            do {
              puVar2 = (undefined4 *)(*(int *)(uVar5 + 0x88) + iVar14);
              iVar14 = iVar14 + 4;
              *(undefined4 *)(*(int *)(uVar5 + 0x88) + iVar9 * 4) = *puVar2;
              iVar9 = iVar9 + 1;
            } while (iVar13 != iVar9);
          }
        }
        else {
          *(undefined4 *)(iVar14 + iVar6 * 4) = *(undefined4 *)(iVar14 + (iVar6 + 0x3fffffff) * 4);
          iVar14 = iVar6 + -1;
          if (iVar13 < iVar14) {
            iVar9 = iVar6 * 4 + -8;
            do {
              puVar2 = (undefined4 *)(*(int *)(uVar5 + 0x88) + iVar9);
              iVar9 = iVar9 + -4;
              *(undefined4 *)(*(int *)(uVar5 + 0x88) + iVar14 * 4) = *puVar2;
              iVar14 = iVar14 + -1;
            } while (iVar13 != iVar14);
          }
        }
        *(undefined4 *)(*(int *)(uVar5 + 0x88) + iVar13 * 4) = uVar7;
        UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(uVar5 + 0xb0) + 0xb4);
        if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
          (*UNRECOVERED_JUMPTABLE)(uVar5,iVar6,iVar13);
        }
        FUN_0ca4ef40(6,0,0x2ccc214c,0x2ccbe4d8,0x2cdfa904,iVar6,iVar13);
      }
      FUN_0ca4ef40(6,0,0x2ccc2174,0x2ccbe4d8,0x2cdfa904);
      *(undefined1 *)(*(int *)(uVar5 + 0xb0) + 0x140) = 0;
      func_0x0c596708(*(undefined4 *)(*(int *)(uVar5 + 0xb0) + 0xe8),0xff,0);
      iVar6 = *(int *)(uVar5 + 0xb0);
      bVar3 = *(byte *)(iVar6 + 0x24);
      uVar4 = *(uint *)(iVar6 + 0xe8);
      func_0x0c595d30(&uStack_b8);
      fStack_90 = (float)bVar3;
      uStack_8c = 0xcf000000;
      fStack_88 = 255.0;
      uStack_84 = *(undefined4 *)(iVar6 + 0x2c);
      uStack_b4 = 0xc88fd25;
      uStack_98 = 0x1c05e5c1;
      uStack_b8 = uVar4;
      func_0x0c597680(&uStack_b8);
      *(undefined4 *)(*(int *)(uVar5 + 0xb0) + 0xe8) = 0;
      iVar6 = *(int *)(uVar5 + 0xb0);
      *(int *)(uVar5 + 0x84) = iVar13;
      if (*(code **)(iVar6 + 0xd4) != (code *)0x0) {
        (**(code **)(iVar6 + 0xd4))(uVar5,iVar13);
        iVar6 = *(int *)(uVar5 + 0xb0);
      }
      iVar14 = *(int *)(iVar6 + 0x54);
      if (iVar14 < *(int *)(uVar5 + 0x90)) {
        while( true ) {
          func_0x0c5964b8(*(undefined4 *)(*(int *)(iVar6 + 0xe4) + iVar14 * 4),1);
          iVar14 = iVar14 + 1;
          if (*(int *)(uVar5 + 0x90) <= iVar14) break;
          iVar6 = *(int *)(uVar5 + 0xb0);
        }
      }
      FUN_0c89046c(uVar5,0);
      if (0 < *(int *)(uVar5 + 0x90)) {
        iVar6 = 0;
        do {
          func_0x0c5976e8(*(undefined4 *)(*(int *)(*(int *)(uVar5 + 0xb0) + 0xe4) + iVar6 * 4),0);
          func_0x0c5962d0(*(undefined4 *)(*(int *)(*(int *)(uVar5 + 0xb0) + 0xe4) + iVar6 * 4),0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)(uVar5 + 0x90));
      }
      *(int *)(*(int *)(uVar5 + 0xb0) + 0x10c) = iVar13 * 1000;
      FUN_0c8921a0(uVar5,*(undefined4 *)(uVar5 + 0x84),1);
      iVar6 = *(int *)(uVar5 + 0xb0);
      if (*(int *)(iVar6 + 0xec) != 0) {
        func_0x0c596cf0(*(int *)(iVar6 + 0xec),1);
        iVar6 = *(int *)(uVar5 + 0xb0);
      }
      if (*(code **)(iVar6 + 0xd8) != (code *)0x0) {
        (**(code **)(iVar6 + 0xd8))(uVar5,0);
      }
      FUN_0ca4ef40(6,0,0x2ccc219c,0x2ccbe4d8,0x2cdfa904,*(undefined4 *)(uVar5 + 0x84));
    }
  }
  return;
}


