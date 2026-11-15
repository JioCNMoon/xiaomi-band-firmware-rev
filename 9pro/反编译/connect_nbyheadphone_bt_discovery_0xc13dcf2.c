// connect_nbyheadphone_bt_discovery @ 0xc13dcf2  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c13e10a */
/* WARNING: Restarted to delay deadcode elimination for space: register */

int connect_nbyheadphone_bt_discovery(undefined4 param_1,undefined4 param_2)

{
  ulonglong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r1;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  int iStack_c8;
  int iStack_c4;
  uint uStack_bc;
  undefined1 auStack_b4 [12];
  undefined1 auStack_a8 [12];
  undefined1 auStack_9c [12];
  uint uStack_90;
  int iStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  uint uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_6c [10];
  undefined1 auStack_62 [10];
  undefined1 auStack_58 [10];
  undefined1 auStack_4e [18];
  
  FUN_0c1309d0(&uStack_90);
  iVar6 = iRam000006a7;
  uVar8 = uRam000006a3;
  uStack_80 = uStack_90;
  iStack_7c = iStack_8c;
  uStack_78 = uStack_88;
  uStack_74 = uStack_84;
  uVar9 = uStack_90 - uRam0000070b;
  iVar5 = (iStack_8c - iRam0000070f) - (uint)(uStack_90 < uRam0000070b);
  if ((int)((0x863 - iVar5) - (uint)(0x7bd05af5 < uVar9)) < 0 ==
      (SBORROW4(0x863,iVar5) != SBORROW4(0x863 - iVar5,(uint)(0x7bd05af5 < uVar9)))) {
    if ((int)((iVar5 + 0x864) - (uint)(uVar9 < 0x842fa50b)) < 0 ==
        (SBORROW4(iVar5,-0x864) != SBORROW4(iVar5 + 0x864,(uint)(uVar9 < 0x842fa50b)))) {
      uVar10 = (uint)((ulonglong)uVar9 * 1000000);
      uVar11 = uVar10 + uStack_88;
      uStack_bc = uVar11 - uRam00000713;
      iVar5 = ((iVar5 * 1000000 + (int)((ulonglong)uVar9 * 1000000 >> 0x20) +
               ((int)uStack_88 >> 0x1f) + (uint)CARRY4(uVar10,uStack_88)) -
              ((int)uRam00000713 >> 0x1f)) - (uint)(uVar11 < uRam00000713);
    }
    else {
      iVar5 = -0x80000000;
      uStack_bc = 0;
    }
  }
  else {
    iVar5 = 0x7fffffff;
    uStack_bc = 0xffffffff;
  }
  uVar14 = CONCAT44(iVar5,uStack_bc);
  uRam000006c3 = uStack_bc;
  iRam000006c7 = iVar5;
  if (iVar5 < (int)(uint)(uStack_bc == 0)) {
    lVar18 = CONCAT44(iRam000006a7 * 1000000 + (int)((ulonglong)uRam000006a3 * 1000000 >> 0x20),
                      (int)((ulonglong)uRam000006a3 * 1000000));
  }
  else {
    if ((int)((0x863 - iRam000006a7) - (uint)(0x7bd05af5 < uRam000006a3)) < 0 ==
        (SBORROW4(0x863,iRam000006a7) !=
        SBORROW4(0x863 - iRam000006a7,(uint)(0x7bd05af5 < uRam000006a3)))) {
      uVar1 = (ulonglong)uRam000006a3 * 1000000;
      iVar7 = iRam000006a7 * 1000000 + (int)(uVar1 >> 0x20);
      uVar15 = uVar14;
    }
    else {
      if ((int)(uint)(999999 < uStack_bc) <= -iVar5) {
        lVar18 = 0x7fffffffffffffff;
        goto LAB_0c13dda4;
      }
      uVar15 = func_0x0c486984(uStack_bc,iVar5,1000000,0);
      uVar1 = (ulonglong)uVar8;
      iVar7 = iVar6;
    }
    lVar18 = func_0x0c486984((int)uVar1,iVar7,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
  }
LAB_0c13dda4:
  iVar7 = iRam000006af;
  uVar9 = uRam000006ab;
  iRam000006cf = (int)((ulonglong)lVar18 >> 0x20);
  iStack_c8 = (int)lVar18;
  iRam000006cb = iStack_c8;
  if (iVar5 < (int)(uint)(uStack_bc == 0)) {
    lVar17 = CONCAT44(iRam000006af * 1000000 + (int)((ulonglong)uRam000006ab * 1000000 >> 0x20),
                      (int)((ulonglong)uRam000006ab * 1000000));
  }
  else {
    if ((int)((0x863 - iRam000006af) - (uint)(0x7bd05af5 < uRam000006ab)) < 0 ==
        (SBORROW4(0x863,iRam000006af) !=
        SBORROW4(0x863 - iRam000006af,(uint)(0x7bd05af5 < uRam000006ab)))) {
      uVar1 = (ulonglong)uRam000006ab * 1000000;
      iVar5 = iRam000006af * 1000000 + (int)(uVar1 >> 0x20);
    }
    else {
      if ((int)(uint)(999999 < uStack_bc) <= -iVar5) {
        lVar17 = 0x7fffffffffffffff;
        goto LAB_0c13ddc4;
      }
      uVar14 = func_0x0c486984(uStack_bc,iVar5,1000000,0);
      uVar1 = (ulonglong)uVar9;
      iVar5 = iVar7;
    }
    lVar17 = func_0x0c486984((int)uVar1,iVar5,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  }
LAB_0c13ddc4:
  if (iRam0000068f == iStack_8c && uRam0000068b == uStack_90) {
    bVar13 = false;
  }
  else {
    uVar10 = uVar8 + uVar9;
    uRam0000068b = uStack_90;
    iVar6 = iVar6 + iVar7 + (uint)CARRY4(uVar8,uVar9);
    iVar7 = iRam0000080b % 6 + 0x1e;
    iRam0000068f = iStack_8c;
    lRam000006d3 = lVar17;
    *(uint *)(iVar7 * 8 + 0x68b) = uVar10;
    iVar5 = (iRam0000080b % 6) * 0x10;
    *(int *)(iVar7 * 8 + 0x68f) = iVar6;
    *(uint *)(iVar5 + 0x7ab) = uStack_80;
    *(int *)(iVar5 + 0x7af) = iStack_7c;
    *(uint *)(iVar5 + 0x7b3) = uStack_78;
    *(undefined4 *)(iVar5 + 0x7b7) = uStack_74;
    iVar5 = iRam0000080b + 1;
    if (iVar5 == 1) {
      lRam000006b3 = lVar18 + lVar17;
      iRam0000080b = iVar5;
    }
    else {
      uVar8 = uStack_78;
      if (5 < iVar5) {
        uVar8 = iVar5 / 6;
      }
      if (iVar5 == 5 || iRam0000080b + -4 < 0 != SBORROW4(iVar5,5)) {
        iVar7 = 0;
      }
      else {
        iVar7 = iVar5 + uVar8 * -6;
      }
      iVar12 = (iVar7 + 0x12) * 0x10;
      uVar8 = *(uint *)((iVar7 + 0x12) * 0x10 + 0x68b);
      uVar9 = uStack_90 - uVar8;
      iVar4 = (iStack_8c - *(int *)(iVar12 + 0x68f)) - (uint)(uStack_90 < uVar8);
      if ((int)((0x20c49b - iVar4) - (uint)(0xa5e353f6 < uVar9)) < 0 ==
          (SBORROW4(0x20c49b,iVar4) != SBORROW4(0x20c49b - iVar4,(uint)(0xa5e353f6 < uVar9)))) {
        if ((int)((iVar4 + 0x20c49c) - (uint)(uVar9 < 0x5a1cac0a)) < 0 ==
            (SBORROW4(iVar4,-0x20c49c) != SBORROW4(iVar4 + 0x20c49c,(uint)(uVar9 < 0x5a1cac0a)))) {
          uVar8 = (int)(uStack_88 - *(int *)(iVar12 + 0x693)) / 1000;
          uVar11 = (uint)((ulonglong)uVar9 * 1000);
          iVar12 = uVar8 + uVar11;
          iVar4 = iVar4 * 1000 + (int)((ulonglong)uVar9 * 1000 >> 0x20) +
                  ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar8,uVar11);
          if (iVar12 == 0 && iVar4 == 0) {
            iVar12 = 1;
            iVar4 = 0;
          }
        }
        else {
          iVar12 = 0;
          iVar4 = -0x80000000;
        }
      }
      else {
        iVar12 = -1;
        iVar4 = 0x7fffffff;
      }
      uVar8 = *(uint *)((iVar7 + 0x1e) * 8 + 0x68b);
      uVar9 = uVar10 - uVar8;
      iVar6 = (iVar6 - *(int *)((iVar7 + 0x1e) * 8 + 0x68f)) - (uint)(uVar10 < uVar8);
      if (-iVar6 < (int)(uint)(0x418937 < uVar9)) {
        iRam0000080b = iVar5;
        uVar14 = func_0x0c48607c();
        uVar15 = func_0x0c48607c(iVar12,iVar4);
        uVar15 = func_0x0c48632c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x408f4000);
        func_0x0c48632c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                        (int)((ulonglong)uVar15 >> 0x20));
        lRam000006b3 = func_0x0c486aa4();
      }
      else {
        lVar18 = (ulonglong)uVar9 * 1000;
        iRam0000080b = iVar5;
        lRam000006b3 = func_0x0c486984((int)lVar18,iVar6 * 1000 + (int)((ulonglong)lVar18 >> 0x20),
                                       iVar12);
      }
    }
    bVar13 = true;
    lVar17 = lRam000006d3;
  }
  lRam000006d3 = lVar17;
  if ((uRam000006bf & 0x10) == 0) {
    if (pcRam00000197 == (code *)0x0) {
      if (pcRam00000193 != (code *)0x0) {
        func_0x0c125ee4(0xb,1);
        uVar14 = func_0x0c48607c(uRam000006ab,iRam000006af);
        uVar15 = func_0x0c48607c(uRam0000069b,iRam0000069f);
        uVar16 = func_0x0c48607c(uRam000006a3,iRam000006a7);
        uVar2 = func_0x0c48607c(uRam00000693,iRam00000697);
        iVar6 = (*pcRam00000193)(uVar2,param_2,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                                 (int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                                 (int)((ulonglong)uVar14 >> 0x20),uRam000001d7);
        goto LAB_0c13e080;
      }
    }
    else {
      func_0x0c125ee4(0xb,1);
      iVar6 = (*pcRam00000197)(uRam000001d7,pcRam00000197,uRam00000693,iRam00000697,uRam000006a3,
                               iRam000006a7,uRam0000069b,iRam0000069f,uRam000006ab,iRam000006af);
LAB_0c13e080:
      func_0x0c125ee4(0xb,0);
      if (iVar6 != 0x10000001) {
        lVar18 = lRam000006b3;
        lVar17 = lRam000006d3;
        if (iVar6 != 0) {
          FUN_0c12f298(0xb,0x2c65790e);
          lVar18 = lRam000006b3;
          lVar17 = lRam000006d3;
        }
        goto LAB_0c13e096;
      }
    }
    if (bVar13) {
      lVar17 = func_0x0c486984(uRam000006c3,iRam000006c7,1000000,0);
      lVar18 = lRam000006d3;
      if (-1 < (int)(uRam000006bf << 0x18)) {
        if (iRam00000bcb != 0 || iRam00000bcf != 0) {
          FUN_0c1386ec(uRam0000013b,0x2c65791f);
        }
        FUN_0c1386ec(uRam0000013b,0x2c65794d);
        uRam000006bf = uRam000006bf | 0x80;
        lVar18 = lRam000006d3;
      }
      uVar9 = uRam000006bf;
      iVar6 = iRam0000069f;
      uVar8 = uRam0000069b;
      lRam000006d3._4_4_ = (int)((ulonglong)lVar18 >> 0x20);
      lRam000006d3._0_4_ = (int)lVar18;
      uVar14 = CONCAT44(iRam0000069f,uRam0000069b);
      lRam000006d3 = lVar18;
      if (((int)(uRam000006bf << 0x1a) < 0) &&
         ((int)(uint)((int)lRam000006d3 == 0) <= lRam000006d3._4_4_)) {
        lVar18 = func_0x0c486984(uRam0000069b,iRam0000069f);
        if (iVar6 < (int)(uint)(uVar8 < 0x2711)) {
          if (iVar6 < (int)(uint)(uVar8 == 0)) goto LAB_0c13e1c4;
          uVar8 = (uint)((ulonglong)uRam000006ab * 100);
          iVar6 = iRam000006af * 100 + (int)((ulonglong)uRam000006ab * 100 >> 0x20);
        }
        else {
          uVar14 = func_0x0c486984(uVar8,iVar6,100,0);
          uVar8 = uRam000006ab;
          iVar6 = iRam000006af;
        }
        func_0x0c486984(uVar8,iVar6,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
      }
      else {
        lVar18 = 0;
      }
LAB_0c13e1c4:
      iVar6 = iRam00000697;
      uVar8 = uRam00000693;
      uVar14 = CONCAT44(iRam00000697,uRam00000693);
      iVar5 = (int)((ulonglong)lVar18 >> 0x20);
      if ((uVar9 & 0x40) == 0) {
        lVar19 = 0;
      }
      else if (iRam000006cf < (int)(uint)(iRam000006cb == 0)) {
        lVar19 = 0;
      }
      else {
        lVar19 = func_0x0c486984(uRam00000693,iRam00000697);
        if (iVar6 < (int)(uint)(uVar8 < 0x2711)) {
          if (iVar6 < (int)(uint)(uVar8 == 0)) goto LAB_0c13e220;
          uVar8 = (uint)((ulonglong)uRam000006a3 * 100);
          iVar6 = iRam000006a7 * 100 + (int)((ulonglong)uRam000006a3 * 100 >> 0x20);
        }
        else {
          uVar14 = func_0x0c486984(uVar8,iVar6,100,0);
          uVar8 = uRam000006a3;
          iVar6 = iRam000006a7;
        }
        func_0x0c486984(uVar8,iVar6,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
      }
LAB_0c13e220:
      iStack_c4 = (int)((ulonglong)lVar19 >> 0x20);
      bVar13 = (uint)lVar18 < (uint)lVar19;
      if ((int)((iVar5 - iStack_c4) - (uint)bVar13) < 0 !=
          (SBORROW4(iVar5,iStack_c4) != SBORROW4(iVar5 - iStack_c4,(uint)bVar13))) {
        lVar18 = lVar19;
      }
      iVar6 = (int)((ulonglong)lVar18 >> 0x20);
      if (iVar6 < (int)(uint)((int)lVar18 == 0)) {
        lVar19 = 0;
      }
      else {
        lVar19 = lVar18 - lVar17;
      }
      main_list_item_click_cb(auStack_b4,iVar6,(int)lVar19,(int)((ulonglong)lVar19 >> 0x20));
      main_list_item_click_cb(auStack_a8,iVar6,(int)lVar18,iVar6);
      main_list_item_click_cb(auStack_9c,extraout_r1,(int)lVar17,(int)((ulonglong)lVar17 >> 0x20));
      iVar6 = iRam000006af;
      uVar8 = uRam000006ab;
      if ((uRam000006bf & 0x20) != 0) {
        iVar6 = iRam0000069f;
        uVar8 = uRam0000069b;
      }
      iVar5 = iRam000006a7;
      uVar9 = uRam000006a3;
      if ((uRam000006bf & 0x40) != 0) {
        iVar5 = iRam00000697;
        uVar9 = uRam00000693;
      }
      uVar10 = uVar8 + uVar9;
      iVar6 = iVar6 + iVar5 + (uint)CARRY4(uVar8,uVar9);
      uVar14 = CONCAT44(iVar6,uVar10);
      uVar8 = uRam000006a3 + uRam000006ab;
      iVar5 = iRam000006a7 + iRam000006af + (uint)CARRY4(uRam000006a3,uRam000006ab);
      if (iVar6 < (int)(uint)(uVar10 < 0x2711)) {
        if ((int)(uint)(uVar10 == 0) <= iVar6) {
          uVar1 = (ulonglong)uVar8;
          uVar8 = (uint)(uVar1 * 100);
          iVar5 = iVar5 * 100 + (int)(uVar1 * 100 >> 0x20);
          goto LAB_0c13e2da;
        }
        uVar14 = 0;
      }
      else {
        uVar14 = func_0x0c486984(uVar10,iVar6,100,0);
LAB_0c13e2da:
        uVar14 = func_0x0c486984(uVar8,iVar5,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
      }
      uVar2 = uRam0000013b;
      uVar3 = server_sent_cb(uVar10,iVar6,auStack_6c);
      server_sent_cb(uRam000006a3,iRam000006a7,&uStack_80);
      server_sent_cb(uRam000006ab,iRam000006af,(int)&uStack_78 + 2);
      server_sent_cb(iRam000006cb,iRam000006cf,auStack_62);
      server_sent_cb((int)lRam000006d3,lRam000006d3._4_4_,auStack_58);
      server_sent_cb((undefined4)lRam000006b3,lRam000006b3._4_4_,auStack_4e);
      FUN_0c1386ec(uVar2,0x2c6579ef,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar3);
      func_0x0c06a2d0(uRam0000013b);
    }
  }
  iVar6 = 0;
  lVar18 = lRam000006b3;
  lVar17 = lRam000006d3;
LAB_0c13e096:
  lRam000006d3._4_4_ = (int)((ulonglong)lVar17 >> 0x20);
  lRam000006d3._0_4_ = (int)lVar17;
  lRam000006b3._4_4_ = (undefined4)((ulonglong)lVar18 >> 0x20);
  lRam000006b3._0_4_ = (undefined4)lVar18;
  return iVar6;
}


