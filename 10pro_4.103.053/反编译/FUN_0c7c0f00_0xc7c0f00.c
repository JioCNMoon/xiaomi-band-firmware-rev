// FUN_0c7c0f00 @ 0xc7c0f00  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7c2096) */
/* WARNING: Removing unreachable block (ram,0x0c7c209e) */
/* WARNING: Removing unreachable block (ram,0x0c7c231e) */
/* WARNING: Removing unreachable block (ram,0x0c7c2964) */
/* WARNING: Removing unreachable block (ram,0x0c7c2332) */
/* WARNING: Removing unreachable block (ram,0x0c7c2344) */
/* WARNING: Removing unreachable block (ram,0x0c7c2354) */
/* WARNING: Removing unreachable block (ram,0x0c7c235a) */
/* WARNING: Removing unreachable block (ram,0x0c7c2680) */
/* WARNING: Removing unreachable block (ram,0x0c7c2362) */
/* WARNING: Removing unreachable block (ram,0x0c7c294e) */
/* WARNING: Removing unreachable block (ram,0x0c7c2384) */
/* WARNING: Removing unreachable block (ram,0x0c7c20a8) */
/* WARNING: Removing unreachable block (ram,0x0c7c234c) */
/* WARNING: Removing unreachable block (ram,0x0c7c29b4) */
/* WARNING: Removing unreachable block (ram,0x0c7c29b6) */
/* WARNING: Removing unreachable block (ram,0x0c7c2306) */
/* WARNING: Removing unreachable block (ram,0x0c7c2316) */
/* WARNING: Removing unreachable block (ram,0x0c7c20b0) */

undefined4 FUN_0c7c0f00(int param_1,int param_2,char param_3)

{
  code *pcVar1;
  int *piVar2;
  char cVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  bool bVar24;
  longlong lVar25;
  undefined8 uVar26;
  uint uStack_40;
  
  FUN_0ca4ef40(6,0,0x2cc9d440,0x2cc92be8,0x2cde5c58);
  if (param_2 == 0) {
    uVar5 = FUN_0ca4ef40(3,0,0x2cc9d188,0x2cc92be8,0x2cde5c58);
    return uVar5;
  }
  pcVar4 = (char *)FUN_0ca57fd4(0x10);
  if (pcVar4 == (char *)0x0) {
    return 0;
  }
  pcVar4[1] = param_3;
  *(char **)(param_1 + 0x44) = pcVar4;
  pcVar4[4] = '\0';
  pcVar4[5] = '\0';
  pcVar4[6] = '\0';
  pcVar4[7] = '\0';
  *pcVar4 = '\x02';
  pcVar4[0xc] = '\0';
  pcVar4[0xd] = '\0';
  pcVar4[0xe] = '\0';
  pcVar4[0xf] = '\0';
  uVar5 = func_0x0c597210(param_2,0);
  uVar5 = FUN_0c77e064(param_2,uVar5);
  if (piRam201120cc == (int *)0x0) {
    piVar10 = (int *)func_0x0c596910(0x98);
    piRam201120cc = piVar10;
    if (piVar10 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc9d564,0x2cc92be8,0x2cde5e08);
      return uVar5;
    }
    iVar7 = FUN_0c78322c();
    piVar2 = piRam201120cc;
    *piVar10 = iVar7;
    iVar7 = *piVar2;
    if (iVar7 == 0) {
      FUN_0ca4ef40(3,0,0x2cc46b40,0x2cc92be8,0x2cde5e08);
      return 0;
    }
    piVar2[1] = 0;
    *(undefined1 *)(piVar2 + 0x22) = 0;
    piVar2[0x20] = 0;
    piVar2[4] = 0;
    iVar22 = iRam2cde5e28;
    iVar6 = iRam2cde5e24;
    piVar2[8] = iRam2cde5e20;
    piVar2[9] = iVar6;
    piVar2[10] = iVar22;
    iVar22 = iRam2cde5e34;
    iVar6 = iRam2cde5e30;
    piVar2[0xb] = iRam2cde5e2c;
    piVar2[0xc] = iVar6;
    piVar2[0xd] = iVar22;
    iVar22 = iRam2cde5e40;
    iVar6 = iRam2cde5e3c;
    piVar2[0xe] = iRam2cde5e38;
    piVar2[0xf] = iVar6;
    piVar2[0x10] = iVar22;
    piVar2[0x12] = (int)&UNK_0c7c0fa9;
    piVar2[0x13] = (int)&UNK_0c7c1b35;
    piVar2[0x14] = (int)&UNK_0c7c1bcd;
    piVar2[0x16] = 0xc7c0f6d;
    piVar2[0x17] = (int)&UNK_0c7c1535;
    piVar2[0x18] = (int)&UNK_0c7c1555;
    (**(code **)(iVar7 + 0x50))(iVar7,&UNK_0c7c0fd9,param_2,0);
    (**(code **)(*piRam201120cc + 0x48))(*piRam201120cc,&UNK_0c7c1331,param_2,0);
    (**(code **)(*piRam201120cc + 0x5c))(*piRam201120cc,&UNK_0c7c130d,param_2,0);
    if (piRam201120cc == (int *)0x0) goto LAB_0c7c22ec;
  }
  if ((pcVar4 == (char *)0x0) || (*piRam201120cc == 0)) {
LAB_0c7c22ec:
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc92be8,0x2cde5d24);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc7c2300);
    (*pcVar1)();
  }
  iVar6 = func_0x0c596bc8();
  iVar7 = func_0x0c597210(uVar5,0);
  if (iVar7 == 0) {
    piVar10 = piRam201120cc + 0x11;
    *piVar10 = (int)pcVar4;
    iVar7 = FUN_0c77dffc(uVar5,piVar10);
    func_0x0c596f00(iVar7,8,0);
    func_0x0c595d88(iVar7,0);
    if ((0 < piRam201120cc[0x21]) && (*pcVar4 == '\0')) {
      FUN_0c889c18(iVar7,piRam201120cc[0x21],*(ushort *)(piRam201120cc + 0x24) + 2);
      piRam201120cc[0x21] = 0;
    }
    *(char **)(iVar7 + 0x18) = pcVar4;
    iVar22 = func_0x0c596bc8();
    FUN_0ca4ef40(6,0,0x2cc9d608,0x2cc92be8,0x2cde5d24,iVar22 - iVar6);
    piVar10 = piRam201120cc;
    iVar6 = *piRam201120cc;
    *(undefined1 *)(piRam201120cc + 0x22) = 0;
    piVar10[1] = 0;
    iVar6 = (**(code **)(iVar6 + 0x40))(iVar6,&UNK_0c7c1249,iVar7,0);
    piVar10[6] = iVar6;
    piVar10 = piRam201120cc;
    iVar6 = (**(code **)(*piRam201120cc + 0x44))(*piRam201120cc,&UNK_0c7c14d9,iVar7,0);
    piVar2 = piRam201120cc;
    piVar10[7] = iVar6;
    (**(code **)(*piVar2 + 0x4c))(*piVar2,&UNK_0c7c1e2d,iVar7,0);
    pcVar4 = *(char **)(iVar7 + 0x18);
  }
  else {
    FUN_0c88a7c0();
    FUN_0c7ad398(iVar7,1);
    pcVar4 = *(char **)(iVar7 + 0x18);
  }
  if (pcVar4 == (char *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc6c220,0x2cc92be8,0x2cde5e08);
    return uVar5;
  }
  cVar3 = pcVar4[1];
  uVar8 = FUN_0c77e0cc(uVar5);
  if (*pcVar4 != '\0') {
    if (*pcVar4 == '\x02') {
      uVar9 = FUN_0c77fec8(cVar3);
    }
    else {
      uVar9 = 0x2cc9d528;
    }
    uVar9 = FUN_0ca41974(uVar9);
    FUN_0c7ee230(uVar5,uVar8,uVar9);
    func_0x0c595e38(iVar7,0,0x40);
    func_0x0c596248(iVar7,0x150,0x1a0);
    func_0x0c596568(iVar7,0);
    func_0x0c596f60(iVar7,0xff,0);
    goto LAB_0c7c2136;
  }
  uVar9 = (**(code **)(iRam200eb21c + 0x24))(0xf);
  iVar6 = FUN_0c77e090(uVar5,uVar8,uVar9);
  piVar10 = piRam201120cc;
  if ((char)piRam201120cc[0x1c] == '\0') {
    if (piRam201120cc[2] == 0) {
      if (piRam201120cc[5] != 0) {
        func_0x0c596ec8();
        piVar10 = piRam201120cc;
        piRam201120cc[5] = 0;
        goto LAB_0c7c25b2;
      }
    }
    else {
      func_0x0c597748(piRam201120cc[2]);
      piVar10 = piRam201120cc;
LAB_0c7c25b2:
      iVar22 = piVar10[2];
      if (iVar22 != 0) goto LAB_0c7c2694;
    }
    iVar22 = 0x1a0;
    iVar14 = 0x40;
  }
  else {
    lVar25 = FUN_0ca4fa14(0);
    iVar22 = (int)((ulonglong)lVar25 >> 0x20);
    iVar14 = piVar10[0x1f];
    bVar24 = (uint)piVar10[0x1e] < (uint)lVar25;
    if ((int)((iVar14 - iVar22) - (uint)bVar24) < 0 ==
        (SBORROW4(iVar14,iVar22) != SBORROW4(iVar14 - iVar22,(uint)bVar24))) {
      lVar25 = 0;
    }
    else {
      lVar25 = lVar25 - *(longlong *)(piVar10 + 0x1e);
    }
    uVar18 = piVar10[0x1d] - (uint)lVar25;
    uVar16 = -(int)((ulonglong)lVar25 >> 0x20) - (uint)((uint)piVar10[0x1d] < (uint)lVar25);
    iVar22 = piRam201120cc[2];
    if ((int)uVar16 < 0) {
      uVar18 = 0;
      uVar16 = 0;
    }
    uVar21 = (int)uVar16 >> 0x1f;
    if (iVar22 == 0) {
      iVar22 = func_0x0c595bb0(iVar6);
      piVar10 = piRam201120cc;
      if (iVar22 != 0) {
        func_0x0c597388();
        func_0x0c5964b8(iVar22,0x10);
        func_0x0c596248(iVar22,0x150,0x200007d1);
        func_0x0c596128(iVar22,0);
        func_0x0c595d68(iVar22,2,2);
        func_0x0c597180(iVar22,9,0);
        func_0x0c5975c0(iVar22,0x2e,0);
        func_0x0c595bc8(iVar22,0x2e,0);
        func_0x0c597290(iVar22,2,0,0x40);
        func_0x0c595e50(iVar22,&UNK_0c7c12d9,0x27,0);
        iVar14 = func_0x0c597170(iVar22);
        if (iVar14 != 0) {
          func_0x0c5977c0(iVar14,1);
          func_0x0c5966a0(iVar14,0x999999,0);
          uVar8 = FUN_0c909348(0x20119f5c);
          func_0x0c595d58(iVar14,uVar8,0);
          func_0x0c595b38(iVar14,1,0);
          FUN_0c5f3968(iVar14);
          uVar8 = FUN_0ca41974(0x2cc9d62c);
          func_0x0c595c20(iVar14,uVar8);
          iVar14 = func_0x0c597170(iVar22);
          if (iVar14 != 0) {
            func_0x0c5964c0(iVar14,0x7a);
            func_0x0c5966a0(iVar14,0x999999,0);
            uVar8 = FUN_0c909348(0x20119f5c);
            func_0x0c595d58(iVar14,uVar8,0);
            func_0x0c595b38(iVar14,1,0);
            func_0x0c596ca0(iVar14,4);
            uVar13 = ((uVar18 & 0xfffffff) + (uVar18 >> 0x1c | (uVar16 & 0xffffff) << 4) +
                      (uVar16 >> 0x18) + (uVar21 & 0xd)) % 0xf + (uVar21 & 0xfffffff2);
            lVar25 = (ulonglong)(uVar18 - uVar13) * 0xeeeeeeef;
            uStack_40 = (uint)lVar25;
            uVar12 = (int)((ulonglong)lVar25 >> 0x20) +
                     ((uVar16 - ((int)uVar13 >> 0x1f)) - (uint)(uVar18 < uVar13)) * -0x11111111 +
                     (uVar18 - uVar13) * -0x11111112;
            uVar21 = uVar12 & 0x80000000;
            uVar11 = uStack_40 & 3;
            if ((int)uVar21 < 0) {
              uVar21 = uVar11 - 1 | 0xfffffffc;
              uVar11 = uVar21 + 1;
              uVar21 = -(uint)(uVar21 != 0xffffffff);
            }
            lVar25 = (ulonglong)uVar11 * 0xf + CONCAT44(uVar21 * 0xf,uVar13);
            uVar8 = (undefined4)lVar25;
            iVar17 = ((int)uVar13 >> 0x1f) + (int)((ulonglong)lVar25 >> 0x20);
            if ((int)uVar12 < 0) {
              bVar24 = 0xfffffffc < uStack_40;
              uStack_40 = uStack_40 + 3;
              uVar12 = uVar12 + bVar24;
            }
            uVar21 = (int)uVar12 >> 2;
            uVar13 = uStack_40 >> 2 | uVar12 << 0x1e;
            uVar11 = (uVar13 + uVar21 + (uint)CARRY4(uVar13,uVar21)) % 0xf;
            uVar12 = uVar13 - uVar11;
            lVar25 = (ulonglong)uVar12 * 0xeeeeeeef;
            uVar15 = (int)((ulonglong)lVar25 >> 0x20) +
                     (uVar21 - (uVar13 < uVar11)) * -0x11111111 + uVar12 * -0x11111112;
            uVar11 = (uint)lVar25 >> 2;
            uVar12 = uVar11 | uVar15 * 0x40000000;
            uVar15 = uVar15 >> 2;
            uVar11 = uVar11 * 0x10;
            uVar23 = uVar11 - uVar12;
            iVar19 = uVar13 + uVar23 * -4;
            iVar20 = (uVar21 - ((((uVar15 << 4 | uVar12 >> 0x1c) - uVar15) - (uint)(uVar11 < uVar12)
                                ) * 4 | uVar23 >> 0x1e)) - (uint)(uVar13 < uVar23 * 4);
            uVar26 = FUN_0ca9dcb8(uVar18,uVar16,0xe10,0);
            cVar3 = func_0x0c596100(iVar14,0,0x27);
            if (cVar3 == '\x01') {
              func_0x0c5973b8(iVar14,0x2cc9d54c,uVar8,iVar17,iVar19,iVar20,uVar26);
            }
            else {
              func_0x0c5973b8(iVar14,0x2cc9d54c,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20),iVar19,
                              iVar20,uVar8,iVar17);
            }
            piVar10 = piRam201120cc;
            iVar17 = piRam201120cc[5];
            piRam201120cc[2] = iVar22;
            piVar10[3] = iVar14;
            if (iVar17 != 0) goto LAB_0c7c2694;
            iVar22 = func_0x0c596ed8(&UNK_0c7c1c71,1000);
            piVar10[5] = iVar22;
            piVar10 = piRam201120cc;
            goto LAB_0c7c25b2;
          }
        }
        func_0x0c597748(iVar22);
        piVar10 = piRam201120cc;
      }
      goto LAB_0c7c25b2;
    }
    iVar14 = piRam201120cc[3];
    if (iVar14 != 0) {
      uVar12 = ((uVar18 & 0xfffffff) + (uVar18 >> 0x1c | (uVar16 & 0xffffff) << 4) +
                (uVar16 >> 0x18) + (uVar21 & 0xd)) % 0xf + (uVar21 & 0xfffffff2);
      lVar25 = (ulonglong)(uVar18 - uVar12) * 0xeeeeeeef;
      uVar15 = (uint)lVar25;
      uVar13 = (int)((ulonglong)lVar25 >> 0x20) +
               ((uVar16 - ((int)uVar12 >> 0x1f)) - (uint)(uVar18 < uVar12)) * -0x11111111 +
               (uVar18 - uVar12) * -0x11111112;
      uVar21 = uVar13 & 0x80000000;
      uVar11 = uVar15 & 3;
      if ((int)uVar21 < 0) {
        uVar21 = uVar11 - 1 | 0xfffffffc;
        uVar11 = uVar21 + 1;
        uVar21 = -(uint)(uVar21 != 0xffffffff);
      }
      lVar25 = (ulonglong)uVar11 * 0xf + CONCAT44(uVar21 * 0xf,uVar12);
      uVar8 = (undefined4)lVar25;
      iVar22 = ((int)uVar12 >> 0x1f) + (int)((ulonglong)lVar25 >> 0x20);
      if ((int)uVar13 < 0) {
        bVar24 = 0xfffffffc < uVar15;
        uVar15 = uVar15 + 3;
        uVar13 = uVar13 + bVar24;
      }
      uVar21 = uVar15 >> 2 | uVar13 << 0x1e;
      uVar13 = (int)uVar13 >> 2;
      uVar11 = (uVar21 + uVar13 + (uint)CARRY4(uVar21,uVar13)) % 0xf;
      uVar12 = uVar21 - uVar11;
      lVar25 = (ulonglong)uVar12 * 0xeeeeeeef;
      uVar15 = (int)((ulonglong)lVar25 >> 0x20) +
               (uVar13 - (uVar21 < uVar11)) * -0x11111111 + uVar12 * -0x11111112;
      uVar11 = (uint)lVar25 >> 2;
      uVar12 = uVar11 | uVar15 * 0x40000000;
      uVar15 = uVar15 >> 2;
      uVar11 = uVar11 * 0x10;
      uVar23 = uVar11 - uVar12;
      iVar19 = uVar21 + uVar23 * -4;
      iVar17 = (uVar13 - ((((uVar15 << 4 | uVar12 >> 0x1c) - uVar15) - (uint)(uVar11 < uVar12)) * 4
                         | uVar23 >> 0x1e)) - (uint)(uVar21 < uVar23 * 4);
      uVar26 = FUN_0ca9dcb8(uVar18,uVar16,0xe10,0);
      cVar3 = func_0x0c596100(iVar14,0,0x27);
      if (cVar3 == '\x01') {
        func_0x0c5973b8(iVar14,0x2cc9d54c,uVar8,iVar22,iVar19,iVar17,uVar26);
        piVar10 = piRam201120cc;
      }
      else {
        func_0x0c5973b8(iVar14,0x2cc9d54c,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20),iVar19,iVar17
                        ,uVar8,iVar22);
        piVar10 = piRam201120cc;
      }
      goto LAB_0c7c25b2;
    }
LAB_0c7c2694:
    func_0x0c5974f0(iVar22);
    iVar22 = func_0x0c596fa0(piRam201120cc[2]);
    func_0x0c596670(iVar6,iVar22 + 0x48);
    iVar14 = iVar22 + 0x50;
    iVar22 = 400 - iVar22;
  }
  func_0x0c595e38(iVar7,0,iVar14);
  func_0x0c596248(iVar7,0x150,iVar22);
  func_0x0c596568(iVar7,0);
  func_0x0c596f60(iVar7,0xff,0);
  func_0x0c595d88(iVar7,8,0);
  if (*(int *)(iVar6 + 0x38) != 0) {
    func_0x0c5974f0();
    iVar22 = func_0x0c596fa0(*(undefined4 *)(iVar6 + 0x38));
    func_0x0c597290(*(undefined4 *)(iVar6 + 0x38),1,0x10,(0x38 - iVar22) / 2);
  }
  if (*(int *)(iVar6 + 0x40) != 0) {
    func_0x0c5974f0();
    iVar22 = func_0x0c596fa0(*(undefined4 *)(iVar6 + 0x40));
    func_0x0c597290(*(undefined4 *)(iVar6 + 0x40),3,0xfffffff0,(0x38 - iVar22) / 2);
  }
LAB_0c7c2136:
  FUN_0c8899d8(iVar7);
  *(undefined1 *)((int)piRam201120cc + 0x89) = 1;
  return uVar5;
}


