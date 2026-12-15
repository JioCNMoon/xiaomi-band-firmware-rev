// FUN_0c7c203c @ 0xc7c203c  (thumb)

undefined4 FUN_0c7c203c(undefined4 param_1,char *param_2,uint param_3)

{
  code *pcVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  char *pcVar19;
  uint uVar20;
  int iVar21;
  byte *pbVar22;
  uint uVar23;
  bool bVar24;
  longlong lVar25;
  undefined8 uVar26;
  uint uStack_40;
  
  uVar4 = func_0x0c597210(param_1,0);
  uVar4 = FUN_0c77e064(param_1,uVar4);
  if (piRam201120cc == (int *)0x0) {
    piVar8 = (int *)func_0x0c596910(0x98);
    piRam201120cc = piVar8;
    if (piVar8 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc9d564,0x2cc92be8,0x2cde5e08);
      return uVar4;
    }
    iVar6 = FUN_0c78322c();
    piVar2 = piRam201120cc;
    *piVar8 = iVar6;
    iVar6 = *piVar2;
    if (iVar6 == 0) {
      FUN_0ca4ef40(3,0,0x2cc46b40,0x2cc92be8,0x2cde5e08);
      return 0;
    }
    piVar2[1] = 0;
    *(undefined1 *)(piVar2 + 0x22) = 0;
    piVar2[0x20] = 0;
    piVar2[4] = 0;
    iVar21 = iRam2cde5e28;
    iVar5 = iRam2cde5e24;
    piVar2[8] = iRam2cde5e20;
    piVar2[9] = iVar5;
    piVar2[10] = iVar21;
    iVar21 = iRam2cde5e34;
    iVar5 = iRam2cde5e30;
    piVar2[0xb] = iRam2cde5e2c;
    piVar2[0xc] = iVar5;
    piVar2[0xd] = iVar21;
    iVar21 = iRam2cde5e40;
    iVar5 = iRam2cde5e3c;
    piVar2[0xe] = iRam2cde5e38;
    piVar2[0xf] = iVar5;
    piVar2[0x10] = iVar21;
    piVar2[0x12] = 0xc7c0fa9;
    piVar2[0x13] = 0xc7c1b35;
    piVar2[0x14] = 0xc7c1bcd;
    piVar2[0x16] = 0xc7c0f6d;
    piVar2[0x17] = 0xc7c1535;
    piVar2[0x18] = 0xc7c1555;
    (**(code **)(iVar6 + 0x50))(iVar6,0xc7c0fd9,param_1,0);
    (**(code **)(*piRam201120cc + 0x48))(*piRam201120cc,0xc7c1331,param_1,0);
    (**(code **)(*piRam201120cc + 0x5c))(*piRam201120cc,0xc7c130d,param_1,0);
    if (piRam201120cc == (int *)0x0) goto LAB_0c7c22ec;
  }
  if ((param_2 == (char *)0x0) || (*piRam201120cc == 0)) {
LAB_0c7c22ec:
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc92be8,0x2cde5d24);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc7c2300);
    (*pcVar1)();
  }
  iVar5 = func_0x0c596bc8();
  iVar6 = func_0x0c597210(uVar4,0);
  if (iVar6 == 0) {
    piVar8 = piRam201120cc + 0x11;
    *piVar8 = (int)param_2;
    iVar6 = FUN_0c77dffc(uVar4,piVar8);
    func_0x0c596f00(iVar6,8,0);
    func_0x0c595d88(iVar6,0);
    if ((0 < piRam201120cc[0x21]) && (*param_2 == '\0')) {
      FUN_0c889c18(iVar6,piRam201120cc[0x21],*(ushort *)(piRam201120cc + 0x24) + 2);
      piRam201120cc[0x21] = 0;
    }
    *(char **)(iVar6 + 0x18) = param_2;
    iVar21 = func_0x0c596bc8();
    FUN_0ca4ef40(6,0,0x2cc9d608,0x2cc92be8,0x2cde5d24,iVar21 - iVar5);
    piVar8 = piRam201120cc;
    iVar5 = *piRam201120cc;
    *(undefined1 *)(piRam201120cc + 0x22) = 0;
    piVar8[1] = 0;
    iVar5 = (**(code **)(iVar5 + 0x40))(iVar5,0xc7c1249,iVar6,0);
    piVar8[6] = iVar5;
    piVar8 = piRam201120cc;
    iVar5 = (**(code **)(*piRam201120cc + 0x44))(*piRam201120cc,0xc7c14d9,iVar6,0);
    piVar2 = piRam201120cc;
    piVar8[7] = iVar5;
    (**(code **)(*piVar2 + 0x4c))(*piVar2,0xc7c1e2d,iVar6,0);
    pcVar19 = *(char **)(iVar6 + 0x18);
  }
  else {
    if ((param_3 & 3) == 0) {
      if ((piRam201120cc[1] == 0) || ((char)piRam201120cc[0x22] == '\0')) {
LAB_0c7c20a8:
        if (((int)(param_3 << 0x1d) < 0) &&
           (cVar3 = **(char **)(iVar6 + 0x18), FUN_0c88a7c0(iVar6), cVar3 == '\0')) {
          FUN_0c7ad338(iVar6);
        }
        piVar8 = piRam201120cc;
        piRam201120cc[1] = 0;
        *(undefined1 *)(piVar8 + 0x22) = 0;
        piVar8[0x20] = 0;
        goto LAB_0c7c20c0;
      }
      iVar21 = FUN_0c889de4();
      iVar12 = FUN_0c889dc4(iVar6);
      iVar5 = iVar21;
      if (iVar12 < 0) {
        iVar5 = iVar21 - iVar12;
        FUN_0ca4ef40(3,0,0x2cc9d588,0x2cc92be8,0x2cde5ce4,iVar12);
        FUN_0ca4ef40(6,0,0x2cc9d5a8,0x2cc92be8,0x2cde5ce4,iVar21,iVar5);
      }
      iVar21 = piRam201120cc[0x23];
      if (iVar21 != 0) {
        iVar12 = iVar21 + 0xcbc;
        do {
          if (piRam201120cc[0x20] == *(int *)(iVar21 + 8)) {
            if (iVar5 < 0) {
              FUN_0ca4ef40(6,0,0x2cc9d5ec,0x2cc92be8,0x2cde5ce4,iVar5);
              goto LAB_0c7c20c8;
            }
            pbVar22 = *(byte **)(iVar6 + 0x18);
            iVar12 = piRam201120cc[1];
            iVar21 = (*(code *)piRam201120cc[(uint)*pbVar22 * 3 + 10])(pbVar22);
            if (iVar5 < iVar21) {
              (*(code *)piRam201120cc[(uint)*pbVar22 * 3 + 8])(iVar6,iVar12,iVar5,pbVar22);
            }
            else {
              FUN_0ca4ef40(3,0,0x2cc6c1d4,0x2cc92be8,0x2cde5ddc,iVar5);
            }
            goto LAB_0c7c20a8;
          }
          iVar21 = iVar21 + 0x14;
        } while (iVar21 != iVar12);
      }
      FUN_0ca4ef40(3,0,0x2cc9d5d0,0x2cc92be8,0x2cde5ce4,piRam201120cc[0x20]);
    }
    else {
      FUN_0c88a7c0();
LAB_0c7c20c0:
      FUN_0c7ad398(iVar6,1);
    }
LAB_0c7c20c8:
    pcVar19 = *(char **)(iVar6 + 0x18);
  }
  if (pcVar19 == (char *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc6c220,0x2cc92be8,0x2cde5e08);
    return uVar4;
  }
  cVar3 = pcVar19[1];
  iVar5 = FUN_0c77e0cc(uVar4);
  if ((iVar5 != 0) && (param_3 == 0)) {
    return uVar4;
  }
  if (*pcVar19 != '\0') {
    if (*pcVar19 == '\x02') {
      uVar7 = FUN_0c77fec8(cVar3);
    }
    else {
      uVar7 = 0x2cc9d528;
    }
    uVar7 = FUN_0ca41974(uVar7);
    FUN_0c7ee230(uVar4,iVar5,uVar7);
    func_0x0c595e38(iVar6,0,0x40);
    func_0x0c596248(iVar6,0x150,0x1a0);
    func_0x0c596568(iVar6,0);
    func_0x0c596f60(iVar6,0xff,0);
    goto LAB_0c7c2136;
  }
  uVar7 = (**(code **)(iRam200eb21c + 0x24))(0xf);
  iVar5 = FUN_0c77e090(uVar4,iVar5,uVar7);
  piVar8 = piRam201120cc;
  if ((char)piRam201120cc[0x1c] == '\0') {
    if (piRam201120cc[2] == 0) {
      if (piRam201120cc[5] != 0) {
        func_0x0c596ec8();
        piVar8 = piRam201120cc;
        piRam201120cc[5] = 0;
        goto LAB_0c7c25b2;
      }
    }
    else {
      func_0x0c597748(piRam201120cc[2]);
      piVar8 = piRam201120cc;
LAB_0c7c25b2:
      iVar21 = piVar8[2];
      if (iVar21 != 0) goto LAB_0c7c2694;
    }
    iVar21 = 0x1a0;
    iVar12 = 0x40;
  }
  else {
    lVar25 = FUN_0ca4fa14(0);
    iVar21 = (int)((ulonglong)lVar25 >> 0x20);
    iVar12 = piVar8[0x1f];
    bVar24 = (uint)piVar8[0x1e] < (uint)lVar25;
    if ((int)((iVar12 - iVar21) - (uint)bVar24) < 0 ==
        (SBORROW4(iVar12,iVar21) != SBORROW4(iVar12 - iVar21,(uint)bVar24))) {
      lVar25 = 0;
    }
    else {
      lVar25 = lVar25 - *(longlong *)(piVar8 + 0x1e);
    }
    uVar16 = piVar8[0x1d] - (uint)lVar25;
    uVar14 = -(int)((ulonglong)lVar25 >> 0x20) - (uint)((uint)piVar8[0x1d] < (uint)lVar25);
    iVar21 = piRam201120cc[2];
    if ((int)uVar14 < 0) {
      uVar16 = 0;
      uVar14 = 0;
    }
    uVar20 = (int)uVar14 >> 0x1f;
    if (iVar21 == 0) {
      iVar21 = func_0x0c595bb0(iVar5);
      piVar8 = piRam201120cc;
      if (iVar21 != 0) {
        func_0x0c597388();
        func_0x0c5964b8(iVar21,0x10);
        func_0x0c596248(iVar21,0x150,0x200007d1);
        func_0x0c596128(iVar21,0);
        func_0x0c595d68(iVar21,2,2);
        func_0x0c597180(iVar21,9,0);
        func_0x0c5975c0(iVar21,0x2e,0);
        func_0x0c595bc8(iVar21,0x2e,0);
        func_0x0c597290(iVar21,2,0,0x40);
        func_0x0c595e50(iVar21,0xc7c12d9,0x27,0);
        iVar12 = func_0x0c597170(iVar21);
        if (iVar12 != 0) {
          func_0x0c5977c0(iVar12,1);
          func_0x0c5966a0(iVar12,0x999999,0);
          uVar7 = FUN_0c909348(0x20119f5c);
          func_0x0c595d58(iVar12,uVar7,0);
          func_0x0c595b38(iVar12,1,0);
          FUN_0c5f3968(iVar12);
          uVar7 = FUN_0ca41974(0x2cc9d62c);
          func_0x0c595c20(iVar12,uVar7);
          iVar12 = func_0x0c597170(iVar21);
          if (iVar12 != 0) {
            func_0x0c5964c0(iVar12,0x7a);
            func_0x0c5966a0(iVar12,0x999999,0);
            uVar7 = FUN_0c909348(0x20119f5c);
            func_0x0c595d58(iVar12,uVar7,0);
            func_0x0c595b38(iVar12,1,0);
            func_0x0c596ca0(iVar12,4);
            uVar11 = ((uVar16 & 0xfffffff) + (uVar16 >> 0x1c | (uVar14 & 0xffffff) << 4) +
                      (uVar14 >> 0x18) + (uVar20 & 0xd)) % 0xf + (uVar20 & 0xfffffff2);
            lVar25 = (ulonglong)(uVar16 - uVar11) * 0xeeeeeeef;
            uStack_40 = (uint)lVar25;
            uVar10 = (int)((ulonglong)lVar25 >> 0x20) +
                     ((uVar14 - ((int)uVar11 >> 0x1f)) - (uint)(uVar16 < uVar11)) * -0x11111111 +
                     (uVar16 - uVar11) * -0x11111112;
            uVar20 = uVar10 & 0x80000000;
            uVar9 = uStack_40 & 3;
            if ((int)uVar20 < 0) {
              uVar20 = uVar9 - 1 | 0xfffffffc;
              uVar9 = uVar20 + 1;
              uVar20 = -(uint)(uVar20 != 0xffffffff);
            }
            lVar25 = (ulonglong)uVar9 * 0xf + CONCAT44(uVar20 * 0xf,uVar11);
            uVar7 = (undefined4)lVar25;
            iVar15 = ((int)uVar11 >> 0x1f) + (int)((ulonglong)lVar25 >> 0x20);
            if ((int)uVar10 < 0) {
              bVar24 = 0xfffffffc < uStack_40;
              uStack_40 = uStack_40 + 3;
              uVar10 = uVar10 + bVar24;
            }
            uVar20 = (int)uVar10 >> 2;
            uVar11 = uStack_40 >> 2 | uVar10 << 0x1e;
            uVar9 = (uVar11 + uVar20 + (uint)CARRY4(uVar11,uVar20)) % 0xf;
            uVar10 = uVar11 - uVar9;
            lVar25 = (ulonglong)uVar10 * 0xeeeeeeef;
            uVar13 = (int)((ulonglong)lVar25 >> 0x20) +
                     (uVar20 - (uVar11 < uVar9)) * -0x11111111 + uVar10 * -0x11111112;
            uVar9 = (uint)lVar25 >> 2;
            uVar10 = uVar9 | uVar13 * 0x40000000;
            uVar13 = uVar13 >> 2;
            uVar9 = uVar9 * 0x10;
            uVar23 = uVar9 - uVar10;
            iVar17 = uVar11 + uVar23 * -4;
            iVar18 = (uVar20 - ((((uVar13 << 4 | uVar10 >> 0x1c) - uVar13) - (uint)(uVar9 < uVar10))
                                * 4 | uVar23 >> 0x1e)) - (uint)(uVar11 < uVar23 * 4);
            uVar26 = FUN_0ca9dcb8(uVar16,uVar14,0xe10,0);
            cVar3 = func_0x0c596100(iVar12,0,0x27);
            if (cVar3 == '\x01') {
              func_0x0c5973b8(iVar12,0x2cc9d54c,uVar7,iVar15,iVar17,iVar18,uVar26);
            }
            else {
              func_0x0c5973b8(iVar12,0x2cc9d54c,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20),iVar17,
                              iVar18,uVar7,iVar15);
            }
            piVar8 = piRam201120cc;
            iVar15 = piRam201120cc[5];
            piRam201120cc[2] = iVar21;
            piVar8[3] = iVar12;
            if (iVar15 != 0) goto LAB_0c7c2694;
            iVar21 = func_0x0c596ed8(0xc7c1c71,1000);
            piVar8[5] = iVar21;
            piVar8 = piRam201120cc;
            goto LAB_0c7c25b2;
          }
        }
        func_0x0c597748(iVar21);
        piVar8 = piRam201120cc;
      }
      goto LAB_0c7c25b2;
    }
    iVar12 = piRam201120cc[3];
    if (iVar12 != 0) {
      uVar10 = ((uVar16 & 0xfffffff) + (uVar16 >> 0x1c | (uVar14 & 0xffffff) << 4) +
                (uVar14 >> 0x18) + (uVar20 & 0xd)) % 0xf + (uVar20 & 0xfffffff2);
      lVar25 = (ulonglong)(uVar16 - uVar10) * 0xeeeeeeef;
      uVar13 = (uint)lVar25;
      uVar11 = (int)((ulonglong)lVar25 >> 0x20) +
               ((uVar14 - ((int)uVar10 >> 0x1f)) - (uint)(uVar16 < uVar10)) * -0x11111111 +
               (uVar16 - uVar10) * -0x11111112;
      uVar20 = uVar11 & 0x80000000;
      uVar9 = uVar13 & 3;
      if ((int)uVar20 < 0) {
        uVar20 = uVar9 - 1 | 0xfffffffc;
        uVar9 = uVar20 + 1;
        uVar20 = -(uint)(uVar20 != 0xffffffff);
      }
      lVar25 = (ulonglong)uVar9 * 0xf + CONCAT44(uVar20 * 0xf,uVar10);
      uVar7 = (undefined4)lVar25;
      iVar21 = ((int)uVar10 >> 0x1f) + (int)((ulonglong)lVar25 >> 0x20);
      if ((int)uVar11 < 0) {
        bVar24 = 0xfffffffc < uVar13;
        uVar13 = uVar13 + 3;
        uVar11 = uVar11 + bVar24;
      }
      uVar20 = uVar13 >> 2 | uVar11 << 0x1e;
      uVar11 = (int)uVar11 >> 2;
      uVar9 = (uVar20 + uVar11 + (uint)CARRY4(uVar20,uVar11)) % 0xf;
      uVar10 = uVar20 - uVar9;
      lVar25 = (ulonglong)uVar10 * 0xeeeeeeef;
      uVar13 = (int)((ulonglong)lVar25 >> 0x20) +
               (uVar11 - (uVar20 < uVar9)) * -0x11111111 + uVar10 * -0x11111112;
      uVar9 = (uint)lVar25 >> 2;
      uVar10 = uVar9 | uVar13 * 0x40000000;
      uVar13 = uVar13 >> 2;
      uVar9 = uVar9 * 0x10;
      uVar23 = uVar9 - uVar10;
      iVar17 = uVar20 + uVar23 * -4;
      iVar15 = (uVar11 - ((((uVar13 << 4 | uVar10 >> 0x1c) - uVar13) - (uint)(uVar9 < uVar10)) * 4 |
                         uVar23 >> 0x1e)) - (uint)(uVar20 < uVar23 * 4);
      uVar26 = FUN_0ca9dcb8(uVar16,uVar14,0xe10,0);
      cVar3 = func_0x0c596100(iVar12,0,0x27);
      if (cVar3 == '\x01') {
        func_0x0c5973b8(iVar12,0x2cc9d54c,uVar7,iVar21,iVar17,iVar15,uVar26);
        piVar8 = piRam201120cc;
      }
      else {
        func_0x0c5973b8(iVar12,0x2cc9d54c,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20),iVar17,iVar15
                        ,uVar7,iVar21);
        piVar8 = piRam201120cc;
      }
      goto LAB_0c7c25b2;
    }
LAB_0c7c2694:
    func_0x0c5974f0(iVar21);
    iVar21 = func_0x0c596fa0(piRam201120cc[2]);
    func_0x0c596670(iVar5,iVar21 + 0x48);
    iVar12 = iVar21 + 0x50;
    iVar21 = 400 - iVar21;
  }
  func_0x0c595e38(iVar6,0,iVar12);
  func_0x0c596248(iVar6,0x150,iVar21);
  func_0x0c596568(iVar6,0);
  func_0x0c596f60(iVar6,0xff,0);
  func_0x0c595d88(iVar6,8,0);
  if (*(int *)(iVar5 + 0x38) != 0) {
    func_0x0c5974f0();
    iVar21 = func_0x0c596fa0(*(undefined4 *)(iVar5 + 0x38));
    func_0x0c597290(*(undefined4 *)(iVar5 + 0x38),1,0x10,(0x38 - iVar21) / 2);
  }
  if (*(int *)(iVar5 + 0x40) != 0) {
    func_0x0c5974f0();
    iVar21 = func_0x0c596fa0(*(undefined4 *)(iVar5 + 0x40));
    func_0x0c597290(*(undefined4 *)(iVar5 + 0x40),3,0xfffffff0,(0x38 - iVar21) / 2);
  }
LAB_0c7c2136:
  FUN_0c8899d8(iVar6);
  *(undefined1 *)((int)piRam201120cc + 0x89) = 1;
  return uVar4;
}


