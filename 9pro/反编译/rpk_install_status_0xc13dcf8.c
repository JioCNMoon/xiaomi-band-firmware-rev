// rpk_install_status @ 0xc13dcf8  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c13e10a */
/* WARNING: Restarted to delay deadcode elimination for space: register */

int rpk_install_status(undefined4 param_1,undefined4 param_2,int param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  bool bVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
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
  uStack_80 = uStack_90;
  iStack_7c = iStack_8c;
  uStack_78 = uStack_88;
  uStack_74 = uStack_84;
  uVar7 = uStack_90 - *(uint *)(param_3 + 0x700);
  iVar4 = (iStack_8c - *(int *)(param_3 + 0x704)) - (uint)(uStack_90 < *(uint *)(param_3 + 0x700));
  uVar5 = *(uint *)(param_3 + 0x708);
  if ((int)((0x863 - iVar4) - (uint)(0x7bd05af5 < uVar7)) < 0 ==
      (SBORROW4(0x863,iVar4) != SBORROW4(0x863 - iVar4,(uint)(0x7bd05af5 < uVar7)))) {
    if ((int)((iVar4 + 0x864) - (uint)(uVar7 < 0x842fa50b)) < 0 ==
        (SBORROW4(iVar4,-0x864) != SBORROW4(iVar4 + 0x864,(uint)(uVar7 < 0x842fa50b)))) {
      uVar8 = (uint)((ulonglong)uVar7 * 1000000);
      uVar9 = uVar8 + uStack_88;
      uStack_bc = uVar9 - uVar5;
      iVar4 = ((iVar4 * 1000000 + (int)((ulonglong)uVar7 * 1000000 >> 0x20) +
               ((int)uStack_88 >> 0x1f) + (uint)CARRY4(uVar8,uStack_88)) - ((int)uVar5 >> 0x1f)) -
              (uint)(uVar9 < uVar5);
    }
    else {
      iVar4 = -0x80000000;
      uStack_bc = 0;
    }
  }
  else {
    iVar4 = 0x7fffffff;
    uStack_bc = 0xffffffff;
  }
  uVar16 = CONCAT44(iVar4,uStack_bc);
  *(uint *)(param_3 + 0x6b8) = uStack_bc;
  *(int *)(param_3 + 0x6bc) = iVar4;
  uVar5 = *(uint *)(param_3 + 0x698);
  iVar6 = *(int *)(param_3 + 0x69c);
  if (iVar4 < (int)(uint)(uStack_bc == 0)) {
    lVar19 = CONCAT44(iVar6 * 1000000 + (int)((ulonglong)uVar5 * 1000000 >> 0x20),
                      (int)((ulonglong)uVar5 * 1000000));
  }
  else {
    if ((int)((0x863 - iVar6) - (uint)(0x7bd05af5 < uVar5)) < 0 ==
        (SBORROW4(0x863,iVar6) != SBORROW4(0x863 - iVar6,(uint)(0x7bd05af5 < uVar5)))) {
      uVar1 = (ulonglong)uVar5 * 1000000;
      iVar12 = iVar6 * 1000000 + (int)(uVar1 >> 0x20);
      uVar17 = uVar16;
    }
    else {
      if ((int)(uint)(999999 < uStack_bc) <= -iVar4) {
        lVar19 = 0x7fffffffffffffff;
        goto LAB_0c13dda4;
      }
      uVar17 = func_0x0c486984(uStack_bc,iVar4,1000000,0);
      uVar1 = (ulonglong)uVar5;
      iVar12 = iVar6;
    }
    lVar19 = func_0x0c486984((int)uVar1,iVar12,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
  }
LAB_0c13dda4:
  *(longlong *)(param_3 + 0x6c0) = lVar19;
  uVar7 = *(uint *)(param_3 + 0x6a0);
  iVar12 = *(int *)(param_3 + 0x6a4);
  if (iVar4 < (int)(uint)(uStack_bc == 0)) {
    lVar20 = CONCAT44(iVar12 * 1000000 + (int)((ulonglong)uVar7 * 1000000 >> 0x20),
                      (int)((ulonglong)uVar7 * 1000000));
  }
  else {
    if ((int)((0x863 - iVar12) - (uint)(0x7bd05af5 < uVar7)) < 0 ==
        (SBORROW4(0x863,iVar12) != SBORROW4(0x863 - iVar12,(uint)(0x7bd05af5 < uVar7)))) {
      uVar1 = (ulonglong)uVar7 * 1000000;
      iVar4 = iVar12 * 1000000 + (int)(uVar1 >> 0x20);
    }
    else {
      if ((int)(uint)(999999 < uStack_bc) <= -iVar4) {
        lVar20 = 0x7fffffffffffffff;
        goto LAB_0c13ddc4;
      }
      uVar16 = func_0x0c486984(uStack_bc,iVar4,1000000,0);
      uVar1 = (ulonglong)uVar7;
      iVar4 = iVar12;
    }
    lVar20 = func_0x0c486984((int)uVar1,iVar4,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
  }
LAB_0c13ddc4:
  *(longlong *)(param_3 + 0x6c8) = lVar20;
  if (*(int *)(param_3 + 0x684) == iStack_8c && *(uint *)(param_3 + 0x680) == uStack_90) {
    bVar15 = false;
  }
  else {
    iVar13 = *(int *)(param_3 + 0x800);
    uVar8 = uVar5 + uVar7;
    *(uint *)(param_3 + 0x680) = uStack_90;
    iVar6 = iVar6 + iVar12 + (uint)CARRY4(uVar5,uVar7);
    iVar4 = iVar13 % 6 + 0x1e;
    *(int *)(param_3 + 0x684) = iStack_8c;
    *(uint *)(param_3 + 0x680 + iVar4 * 8) = uVar8;
    iVar12 = param_3 + (iVar13 % 6) * 0x10;
    *(int *)(param_3 + 0x680 + iVar4 * 8 + 4) = iVar6;
    *(uint *)(iVar12 + 0x7a0) = uStack_80;
    *(int *)(iVar12 + 0x7a4) = iStack_7c;
    *(uint *)(iVar12 + 0x7a8) = uStack_78;
    *(undefined4 *)(iVar12 + 0x7ac) = uStack_74;
    iVar4 = iVar13 + 1;
    *(int *)(param_3 + 0x800) = iVar4;
    if (iVar4 == 1) {
      *(longlong *)(param_3 + 0x6a8) = lVar19 + lVar20;
    }
    else {
      uVar5 = uStack_78;
      if (5 < iVar4) {
        uVar5 = iVar4 / 6;
      }
      if (iVar4 == 5 || iVar13 + -4 < 0 != SBORROW4(iVar4,5)) {
        iVar4 = 0;
      }
      else {
        iVar4 = iVar4 + uVar5 * -6;
      }
      iVar10 = param_3 + 0x680;
      iVar13 = iVar10 + (iVar4 + 0x12) * 0x10;
      uVar5 = *(uint *)(iVar10 + (iVar4 + 0x12) * 0x10);
      uVar7 = uStack_90 - uVar5;
      iVar12 = (iStack_8c - *(int *)(iVar13 + 4)) - (uint)(uStack_90 < uVar5);
      if ((int)((0x20c49b - iVar12) - (uint)(0xa5e353f6 < uVar7)) < 0 ==
          (SBORROW4(0x20c49b,iVar12) != SBORROW4(0x20c49b - iVar12,(uint)(0xa5e353f6 < uVar7)))) {
        if ((int)((iVar12 + 0x20c49c) - (uint)(uVar7 < 0x5a1cac0a)) < 0 ==
            (SBORROW4(iVar12,-0x20c49c) != SBORROW4(iVar12 + 0x20c49c,(uint)(uVar7 < 0x5a1cac0a))))
        {
          uVar5 = (int)(uStack_88 - *(int *)(iVar13 + 8)) / 1000;
          uVar9 = (uint)((ulonglong)uVar7 * 1000);
          iVar13 = uVar5 + uVar9;
          iVar12 = iVar12 * 1000 + (int)((ulonglong)uVar7 * 1000 >> 0x20) +
                   ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar9);
          if (iVar13 == 0 && iVar12 == 0) {
            iVar13 = 1;
            iVar12 = 0;
          }
        }
        else {
          iVar13 = 0;
          iVar12 = -0x80000000;
        }
      }
      else {
        iVar13 = -1;
        iVar12 = 0x7fffffff;
      }
      uVar5 = *(uint *)(iVar10 + (iVar4 + 0x1e) * 8);
      uVar7 = uVar8 - uVar5;
      iVar4 = (iVar6 - *(int *)(iVar10 + (iVar4 + 0x1e) * 8 + 4)) - (uint)(uVar8 < uVar5);
      if (-iVar4 < (int)(uint)(0x418937 < uVar7)) {
        uVar16 = func_0x0c48607c();
        uVar17 = func_0x0c48607c(iVar13,iVar12);
        uVar17 = func_0x0c48632c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x408f4000);
        func_0x0c48632c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,
                        (int)((ulonglong)uVar17 >> 0x20));
        uVar16 = func_0x0c486aa4();
      }
      else {
        lVar19 = (ulonglong)uVar7 * 1000;
        uVar16 = func_0x0c486984((int)lVar19,iVar4 * 1000 + (int)((ulonglong)lVar19 >> 0x20),iVar13)
        ;
      }
      *(undefined8 *)(param_3 + 0x6a8) = uVar16;
    }
    bVar15 = true;
  }
  if ((*(uint *)(param_3 + 0x6b4) & 0x10) != 0) {
    return 0;
  }
  if (*(int *)(param_3 + 0x18c) == 0) {
    if (*(int *)(param_3 + 0x188) != 0) {
      func_0x0c125ee4(param_3,1);
      uVar16 = func_0x0c48607c(*(undefined4 *)(param_3 + 0x6a0),*(undefined4 *)(param_3 + 0x6a4));
      uVar17 = func_0x0c48607c(*(undefined4 *)(param_3 + 0x690),*(undefined4 *)(param_3 + 0x694));
      uVar18 = func_0x0c48607c(*(undefined4 *)(param_3 + 0x698),*(undefined4 *)(param_3 + 0x69c));
      uVar3 = func_0x0c48607c(*(undefined4 *)(param_3 + 0x688),*(undefined4 *)(param_3 + 0x68c));
      iVar4 = (**(code **)(param_3 + 0x188))
                        (uVar3,param_2,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar17,
                         (int)((ulonglong)uVar17 >> 0x20),(int)uVar16,
                         (int)((ulonglong)uVar16 >> 0x20),*(undefined4 *)(param_3 + 0x1cc));
      goto LAB_0c13e080;
    }
  }
  else {
    func_0x0c125ee4(param_3,1);
    iVar4 = (**(code **)(param_3 + 0x18c))
                      (*(undefined4 *)(param_3 + 0x1cc),*(code **)(param_3 + 0x18c),
                       *(undefined4 *)(param_3 + 0x688),*(undefined4 *)(param_3 + 0x68c),
                       *(undefined4 *)(param_3 + 0x698),*(undefined4 *)(param_3 + 0x69c),
                       *(undefined4 *)(param_3 + 0x690),*(undefined4 *)(param_3 + 0x694),
                       *(undefined4 *)(param_3 + 0x6a0),*(undefined4 *)(param_3 + 0x6a4));
LAB_0c13e080:
    func_0x0c125ee4(param_3,0);
    if (iVar4 != 0x10000001) {
      if (iVar4 != 0) {
        FUN_0c12f298(param_3,0x2c65790e);
        return iVar4;
      }
      return 0;
    }
  }
  if (!bVar15) {
    return 0;
  }
  lVar19 = func_0x0c486984(*(undefined4 *)(param_3 + 0x6b8),*(undefined4 *)(param_3 + 0x6bc),1000000
                           ,0);
  if (-1 < *(int *)(param_3 + 0x6b4) << 0x18) {
    if (*(int *)(param_3 + 0xbc0) != 0 || *(int *)(param_3 + 0xbc4) != 0) {
      FUN_0c1386ec(*(undefined4 *)(param_3 + 0x130),0x2c65791f);
    }
    FUN_0c1386ec(*(undefined4 *)(param_3 + 0x130),0x2c65794d);
    *(uint *)(param_3 + 0x6b4) = *(uint *)(param_3 + 0x6b4) | 0x80;
  }
  uVar5 = *(uint *)(param_3 + 0x6b4);
  if (((int)(uVar5 << 0x1a) < 0) &&
     ((int)(uint)(*(int *)(param_3 + 0x6c8) == 0) <= *(int *)(param_3 + 0x6cc))) {
    uVar7 = *(uint *)(param_3 + 0x690);
    iVar4 = *(int *)(param_3 + 0x694);
    uVar16 = *(undefined8 *)(param_3 + 0x690);
    lVar20 = func_0x0c486984(uVar7,iVar4);
    if (iVar4 < (int)(uint)(uVar7 < 0x2711)) {
      if (iVar4 < (int)(uint)(uVar7 == 0)) goto LAB_0c13e1c4;
      lVar21 = (ulonglong)*(uint *)(param_3 + 0x6a0) * 100;
      uVar3 = (undefined4)lVar21;
      iVar4 = *(int *)(param_3 + 0x6a4) * 100 + (int)((ulonglong)lVar21 >> 0x20);
    }
    else {
      uVar16 = func_0x0c486984(uVar7,iVar4,100,0);
      uVar3 = *(undefined4 *)(param_3 + 0x6a0);
      iVar4 = *(int *)(param_3 + 0x6a4);
    }
    func_0x0c486984(uVar3,iVar4,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
  }
  else {
    lVar20 = 0;
  }
LAB_0c13e1c4:
  iVar4 = (int)((ulonglong)lVar20 >> 0x20);
  if ((uVar5 & 0x40) == 0) {
    lVar21 = 0;
  }
  else if (*(int *)(param_3 + 0x6c4) < (int)(uint)(*(int *)(param_3 + 0x6c0) == 0)) {
    lVar21 = 0;
  }
  else {
    uVar5 = *(uint *)(param_3 + 0x688);
    iVar6 = *(int *)(param_3 + 0x68c);
    uVar16 = *(undefined8 *)(param_3 + 0x688);
    lVar21 = func_0x0c486984(uVar5,iVar6);
    if (iVar6 < (int)(uint)(uVar5 < 0x2711)) {
      if (iVar6 < (int)(uint)(uVar5 == 0)) goto LAB_0c13e220;
      lVar2 = (ulonglong)*(uint *)(param_3 + 0x698) * 100;
      uVar3 = (undefined4)lVar2;
      iVar6 = *(int *)(param_3 + 0x69c) * 100 + (int)((ulonglong)lVar2 >> 0x20);
    }
    else {
      uVar16 = func_0x0c486984(uVar5,iVar6,100,0);
      uVar3 = *(undefined4 *)(param_3 + 0x698);
      iVar6 = *(int *)(param_3 + 0x69c);
    }
    func_0x0c486984(uVar3,iVar6,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
  }
LAB_0c13e220:
  iStack_c4 = (int)((ulonglong)lVar21 >> 0x20);
  uVar5 = (uint)lVar21;
  bVar15 = (uint)lVar20 < uVar5;
  iVar6 = (iVar4 - iStack_c4) - (uint)bVar15;
  if (iVar6 < 0 != (SBORROW4(iVar4,iStack_c4) != SBORROW4(iVar4 - iStack_c4,(uint)bVar15))) {
    lVar20 = lVar21;
  }
  iVar4 = (int)((ulonglong)lVar20 >> 0x20);
  if (iVar4 < (int)(uint)((int)lVar20 == 0)) {
    lVar21 = 0;
  }
  else {
    lVar21 = lVar20 - lVar19;
  }
  main_list_item_click_cb(auStack_b4,iVar4,(int)lVar21,(int)((ulonglong)lVar21 >> 0x20));
  main_list_item_click_cb(auStack_a8,iVar4,(int)lVar20,iVar4);
  main_list_item_click_cb(auStack_9c,extraout_r1,(int)lVar19,(int)((ulonglong)lVar19 >> 0x20));
  uVar7 = *(uint *)(param_3 + 0x6a0);
  bVar15 = (*(uint *)(param_3 + 0x6b4) & 0x20) == 0;
  if (bVar15) {
    iVar6 = *(int *)(param_3 + 0x6a4);
    uVar5 = uVar7;
  }
  uVar8 = *(uint *)(param_3 + 0x698);
  if (!bVar15) {
    uVar5 = *(uint *)(param_3 + 0x690);
    iVar6 = *(int *)(param_3 + 0x694);
  }
  iVar4 = *(int *)(param_3 + 0x69c);
  uVar9 = uVar8;
  if ((*(uint *)(param_3 + 0x6b4) & 0x40) != 0) {
    iVar4 = *(int *)(param_3 + 0x68c);
    uVar9 = *(uint *)(param_3 + 0x688);
  }
  uVar11 = uVar5 + uVar9;
  iVar6 = iVar6 + iVar4 + (uint)CARRY4(uVar5,uVar9);
  uVar16 = CONCAT44(iVar6,uVar11);
  uVar5 = uVar8 + uVar7;
  iVar4 = *(int *)(param_3 + 0x69c) + *(int *)(param_3 + 0x6a4) + (uint)CARRY4(uVar8,uVar7);
  if (iVar6 < (int)(uint)(uVar11 < 0x2711)) {
    if (iVar6 < (int)(uint)(uVar11 == 0)) {
      uVar16 = 0;
      goto LAB_0c13e2e2;
    }
    uVar1 = (ulonglong)uVar5;
    uVar5 = (uint)(uVar1 * 100);
    iVar4 = iVar4 * 100 + (int)(uVar1 * 100 >> 0x20);
  }
  else {
    uVar16 = func_0x0c486984(uVar11,iVar6,100,0);
  }
  uVar16 = func_0x0c486984(uVar5,iVar4,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
LAB_0c13e2e2:
  uVar14 = *(undefined4 *)(param_3 + 0x130);
  uVar3 = server_sent_cb(uVar11,iVar6,auStack_6c);
  server_sent_cb(*(undefined4 *)(param_3 + 0x698),*(undefined4 *)(param_3 + 0x69c),&uStack_80);
  server_sent_cb(*(undefined4 *)(param_3 + 0x6a0),*(undefined4 *)(param_3 + 0x6a4),
                 (int)&uStack_78 + 2);
  server_sent_cb(*(undefined4 *)(param_3 + 0x6c0),*(undefined4 *)(param_3 + 0x6c4),auStack_62);
  server_sent_cb(*(undefined4 *)(param_3 + 0x6c8),*(undefined4 *)(param_3 + 0x6cc),auStack_58);
  server_sent_cb(*(undefined4 *)(param_3 + 0x6a8),*(undefined4 *)(param_3 + 0x6ac),auStack_4e);
  FUN_0c1386ec(uVar14,0x2c6579ef,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar3);
  func_0x0c06a2d0(*(undefined4 *)(param_3 + 0x130));
  return 0;
}


