//  @ 0xc13de22  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c13e10a */
/* WARNING: Restarted to delay deadcode elimination for space: register */

int FUN_0c13de22(undefined4 param_1,undefined4 param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 extraout_r1;
  int iVar6;
  undefined4 *in_r3;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int unaff_r4;
  int unaff_r5;
  int iVar10;
  uint uVar11;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 *unaff_r9;
  int unaff_r10;
  uint uVar12;
  uint uVar13;
  int unaff_r11;
  uint in_r12;
  int in_lr;
  bool bVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  uVar4 = in_r3[1];
  iVar6 = in_r3[2];
  uVar7 = in_r3[3];
  *unaff_r9 = *in_r3;
  unaff_r9[1] = uVar4;
  unaff_r9[2] = iVar6;
  unaff_r9[3] = uVar7;
  iVar8 = unaff_r11 + 1;
  *(int *)(unaff_r4 + 0x800) = iVar8;
  if (iVar8 == 1) {
    uVar5 = *(uint *)(unaff_r7 + 0x10);
    *(uint *)(in_lr + 0x28) = in_r12 + uVar5;
    *(uint *)(in_lr + 0x2c) = unaff_r5 + unaff_r8 + (uint)CARRY4(in_r12,uVar5);
  }
  else {
    if (5 < iVar8) {
      iVar6 = iVar8 / unaff_r10;
    }
    if (iVar8 == 5 || unaff_r11 + -4 < 0 != SBORROW4(iVar8,5)) {
      iVar8 = 0;
    }
    else {
      iVar8 = iVar8 - unaff_r10 * iVar6;
    }
    iVar10 = unaff_r4 + 0x680;
    iVar9 = iVar10 + (iVar8 + 0x12) * 0x10;
    uVar5 = *(uint *)(iVar10 + (iVar8 + 0x12) * 0x10);
    uVar12 = *(uint *)(unaff_r7 + 0xc) - uVar5;
    iVar6 = (*(int *)(unaff_r7 + 8) - *(int *)(iVar9 + 4)) -
            (uint)(*(uint *)(unaff_r7 + 0xc) < uVar5);
    if ((int)((0x20c49b - iVar6) - (uint)(0xa5e353f6 < uVar12)) < 0 ==
        (SBORROW4(0x20c49b,iVar6) != SBORROW4(0x20c49b - iVar6,(uint)(0xa5e353f6 < uVar12)))) {
      if ((int)((iVar6 + 0x20c49c) - (uint)(uVar12 < 0x5a1cac0a)) < 0 ==
          (SBORROW4(iVar6,-0x20c49c) != SBORROW4(iVar6 + 0x20c49c,(uint)(uVar12 < 0x5a1cac0a)))) {
        uVar5 = (*(int *)(unaff_r7 + 4) - *(int *)(iVar9 + 8)) / 1000;
        uVar13 = (uint)((ulonglong)uVar12 * 1000);
        iVar9 = uVar5 + uVar13;
        iVar6 = iVar6 * 1000 + (int)((ulonglong)uVar12 * 1000 >> 0x20) +
                ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar13);
        if (iVar9 == 0 && iVar6 == 0) {
          iVar9 = 1;
          iVar6 = 0;
        }
      }
      else {
        iVar9 = 0;
        iVar6 = -0x80000000;
      }
    }
    else {
      iVar9 = -1;
      iVar6 = 0x7fffffff;
    }
    uVar5 = *(uint *)(iVar10 + (iVar8 + 0x1e) * 8);
    uVar12 = unaff_r6 - uVar5;
    iVar8 = (*(int *)(unaff_r7 + 0x1c) - *(int *)(iVar10 + (iVar8 + 0x1e) * 8 + 4)) -
            (uint)(unaff_r6 < uVar5);
    if (-iVar8 < (int)(uint)(0x418937 < uVar12)) {
      *(int *)(unaff_r7 + 0x1c) = iVar6;
      uVar15 = func_0x0c48607c();
      uVar16 = func_0x0c48607c(iVar9,*(undefined4 *)(unaff_r7 + 0x1c));
      uVar16 = func_0x0c48632c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x408f4000);
      func_0x0c48632c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                      (int)((ulonglong)uVar16 >> 0x20));
      uVar15 = func_0x0c486aa4();
    }
    else {
      lVar2 = (ulonglong)uVar12 * 1000;
      uVar15 = func_0x0c486984((int)lVar2,iVar8 * 1000 + (int)((ulonglong)lVar2 >> 0x20),iVar9);
    }
    *(undefined8 *)(unaff_r4 + 0x6a8) = uVar15;
  }
  if ((*(uint *)(unaff_r4 + 0x6b4) & 0x10) != 0) {
    return 0;
  }
  if (*(int *)(unaff_r4 + 0x18c) == 0) {
    if (*(int *)(unaff_r4 + 0x188) != 0) {
      func_0x0c125ee4();
      uVar15 = func_0x0c48607c(*(undefined4 *)(unaff_r4 + 0x6a0),*(undefined4 *)(unaff_r4 + 0x6a4));
      uVar16 = func_0x0c48607c(*(undefined4 *)(unaff_r4 + 0x690),*(undefined4 *)(unaff_r4 + 0x694));
      uVar17 = func_0x0c48607c(*(undefined4 *)(unaff_r4 + 0x698),*(undefined4 *)(unaff_r4 + 0x69c));
      uVar4 = func_0x0c48607c(*(undefined4 *)(unaff_r4 + 0x688),*(undefined4 *)(unaff_r4 + 0x68c));
      iVar6 = (**(code **)(unaff_r4 + 0x188))
                        (uVar4,param_2,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar16,
                         (int)((ulonglong)uVar16 >> 0x20),(int)uVar15,
                         (int)((ulonglong)uVar15 >> 0x20),*(undefined4 *)(unaff_r4 + 0x1cc));
      goto LAB_0c13e080;
    }
  }
  else {
    func_0x0c125ee4();
    iVar6 = (**(code **)(unaff_r4 + 0x18c))
                      (*(undefined4 *)(unaff_r4 + 0x1cc),*(code **)(unaff_r4 + 0x18c),
                       *(undefined4 *)(unaff_r4 + 0x688),*(undefined4 *)(unaff_r4 + 0x68c));
LAB_0c13e080:
    func_0x0c125ee4();
    if (iVar6 != 0x10000001) {
      if (iVar6 != 0) {
        FUN_0c12f298();
        return iVar6;
      }
      return 0;
    }
  }
  uVar15 = func_0x0c486984(*(undefined4 *)(unaff_r4 + 0x6b8),*(undefined4 *)(unaff_r4 + 0x6bc),
                           1000000,0);
  uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
  iVar6 = *(int *)(unaff_r4 + 0x6b4);
  *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
  *(int *)(unaff_r7 + 0x10) = (int)uVar15;
  *(int *)(unaff_r7 + 8) = (int)uVar15;
  *(undefined4 *)(unaff_r7 + 4) = uVar4;
  if (-1 < iVar6 << 0x18) {
    if (*(int *)(unaff_r4 + 0xbc0) != 0 || *(int *)(unaff_r4 + 0xbc4) != 0) {
      FUN_0c1386ec(*(undefined4 *)(unaff_r4 + 0x130),0x2c65791f);
    }
    FUN_0c1386ec(*(undefined4 *)(unaff_r4 + 0x130),0x2c65794d);
    *(uint *)(unaff_r4 + 0x6b4) = *(uint *)(unaff_r4 + 0x6b4) | 0x80;
  }
  uVar5 = *(uint *)(unaff_r4 + 0x6b4);
  if (((int)(uVar5 << 0x1a) < 0) &&
     ((int)(uint)(*(int *)(unaff_r4 + 0x6c8) == 0) <= *(int *)(unaff_r4 + 0x6cc))) {
    uVar12 = *(uint *)(unaff_r4 + 0x690);
    iVar6 = *(int *)(unaff_r4 + 0x694);
    uVar16 = *(undefined8 *)(unaff_r4 + 0x690);
    uVar15 = func_0x0c486984(uVar12,iVar6);
    if (iVar6 < (int)(uint)(uVar12 < 0x2711)) {
      if (iVar6 < (int)(uint)(uVar12 == 0)) {
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
        goto LAB_0c13e1c4;
      }
      lVar2 = (ulonglong)*(uint *)(unaff_r4 + 0x6a0) * 100;
      uVar4 = (undefined4)lVar2;
      iVar6 = *(int *)(unaff_r4 + 0x6a4) * 100 + (int)((ulonglong)lVar2 >> 0x20);
    }
    else {
      uVar16 = func_0x0c486984(uVar12,iVar6,100,0);
      uVar4 = *(undefined4 *)(unaff_r4 + 0x6a0);
      iVar6 = *(int *)(unaff_r4 + 0x6a4);
    }
    uVar16 = func_0x0c486984(uVar4,iVar6,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
    *(int *)(unaff_r7 + 0x18) = (int)((ulonglong)uVar16 >> 0x20);
    *(int *)(unaff_r7 + 0x1c) = (int)uVar16;
  }
  else {
    uVar15 = 0;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  }
LAB_0c13e1c4:
  iVar6 = (int)((ulonglong)uVar15 >> 0x20);
  if ((uVar5 & 0x40) == 0) {
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    uVar5 = 0;
  }
  else if (*(int *)(unaff_r4 + 0x6c4) < (int)(uint)(*(int *)(unaff_r4 + 0x6c0) == 0)) {
    uVar5 = 0;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
  }
  else {
    uVar12 = *(uint *)(unaff_r4 + 0x688);
    iVar8 = *(int *)(unaff_r4 + 0x68c);
    uVar16 = *(undefined8 *)(unaff_r4 + 0x688);
    uVar17 = func_0x0c486984(uVar12,iVar8);
    uVar5 = (uint)uVar17;
    *(int *)(unaff_r7 + 0x14) = (int)((ulonglong)uVar17 >> 0x20);
    if (iVar8 < (int)(uint)(uVar12 < 0x2711)) {
      if (iVar8 < (int)(uint)(uVar12 == 0)) goto LAB_0c13e220;
      lVar2 = (ulonglong)*(uint *)(unaff_r4 + 0x698) * 100;
      uVar4 = (undefined4)lVar2;
      iVar8 = *(int *)(unaff_r4 + 0x69c) * 100 + (int)((ulonglong)lVar2 >> 0x20);
    }
    else {
      uVar16 = func_0x0c486984(uVar12,iVar8,100,0);
      uVar4 = *(undefined4 *)(unaff_r4 + 0x698);
      iVar8 = *(int *)(unaff_r4 + 0x69c);
    }
    func_0x0c486984(uVar4,iVar8,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
  }
LAB_0c13e220:
  iVar9 = *(int *)(unaff_r7 + 0x14);
  bVar14 = (uint)uVar15 < uVar5;
  iVar8 = (iVar6 - iVar9) - (uint)bVar14;
  if (iVar8 < 0 != (SBORROW4(iVar6,iVar9) != SBORROW4(iVar6 - iVar9,(uint)bVar14))) {
    uVar15 = CONCAT44(iVar9,uVar5);
  }
  iVar6 = (int)((ulonglong)uVar15 >> 0x20);
  uVar12 = (uint)uVar15;
  if (iVar6 < (int)(uint)(uVar12 == 0)) {
    iVar10 = 0;
    iVar9 = iVar10;
  }
  else {
    iVar10 = uVar12 - *(uint *)(unaff_r7 + 8);
    iVar9 = (iVar6 - *(int *)(unaff_r7 + 4)) - (uint)(uVar12 < *(uint *)(unaff_r7 + 8));
  }
  *(int *)(unaff_r7 + 0x14) = iVar6;
  main_list_item_click_cb(unaff_r7 + 0x24,iVar6,iVar10,iVar9);
  main_list_item_click_cb
            (unaff_r7 + 0x30,*(undefined4 *)(unaff_r7 + 0x14),uVar12,
             *(undefined4 *)(unaff_r7 + 0x14));
  main_list_item_click_cb
            (unaff_r7 + 0x3c,extraout_r1,*(undefined4 *)(unaff_r7 + 0x10),
             *(undefined4 *)(unaff_r7 + 0xc));
  uVar12 = *(uint *)(unaff_r4 + 0x6a0);
  bVar14 = (*(uint *)(unaff_r4 + 0x6b4) & 0x20) == 0;
  if (bVar14) {
    iVar8 = *(int *)(unaff_r4 + 0x6a4);
    uVar5 = uVar12;
  }
  uVar13 = *(uint *)(unaff_r4 + 0x698);
  if (!bVar14) {
    uVar5 = *(uint *)(unaff_r4 + 0x690);
    iVar8 = *(int *)(unaff_r4 + 0x694);
  }
  iVar6 = *(int *)(unaff_r4 + 0x69c);
  uVar3 = uVar13;
  if ((*(uint *)(unaff_r4 + 0x6b4) & 0x40) != 0) {
    iVar6 = *(int *)(unaff_r4 + 0x68c);
    uVar3 = *(uint *)(unaff_r4 + 0x688);
  }
  uVar11 = uVar5 + uVar3;
  iVar8 = iVar8 + iVar6 + (uint)CARRY4(uVar5,uVar3);
  uVar15 = CONCAT44(iVar8,uVar11);
  uVar5 = uVar13 + uVar12;
  iVar6 = *(int *)(unaff_r4 + 0x69c) + *(int *)(unaff_r4 + 0x6a4) + (uint)CARRY4(uVar13,uVar12);
  if (iVar8 < (int)(uint)(uVar11 < 0x2711)) {
    if (iVar8 < (int)(uint)(uVar11 == 0)) {
      uVar15 = 0;
      goto LAB_0c13e2e2;
    }
    uVar1 = (ulonglong)uVar5;
    uVar5 = (uint)(uVar1 * 100);
    iVar6 = iVar6 * 100 + (int)(uVar1 * 100 >> 0x20);
  }
  else {
    uVar15 = func_0x0c486984(uVar11,iVar8,100,0);
  }
  uVar15 = func_0x0c486984(uVar5,iVar6,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
LAB_0c13e2e2:
  *(int *)(unaff_r7 + 8) = (int)uVar15;
  uVar7 = *(undefined4 *)(unaff_r4 + 0x130);
  uVar4 = server_sent_cb(uVar11,iVar8,unaff_r7 + 0x6c);
  *(undefined4 *)(unaff_r7 + 0x14) = uVar4;
  uVar4 = server_sent_cb(*(undefined4 *)(unaff_r4 + 0x698),*(undefined4 *)(unaff_r4 + 0x69c),
                         unaff_r7 + 0x58);
  *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
  uVar4 = server_sent_cb(*(undefined4 *)(unaff_r4 + 0x6a0),*(undefined4 *)(unaff_r4 + 0x6a4),
                         unaff_r7 + 0x62);
  *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
  server_sent_cb(*(undefined4 *)(unaff_r4 + 0x6c0),*(undefined4 *)(unaff_r4 + 0x6c4),unaff_r7 + 0x76
                );
  server_sent_cb(*(undefined4 *)(unaff_r4 + 0x6c8),*(undefined4 *)(unaff_r4 + 0x6cc),unaff_r7 + 0x80
                );
  server_sent_cb(*(undefined4 *)(unaff_r4 + 0x6a8),*(undefined4 *)(unaff_r4 + 0x6ac),unaff_r7 + 0x8a
                );
  FUN_0c1386ec(uVar7,0x2c6579ef,*(undefined4 *)(unaff_r7 + 8),(int)((ulonglong)uVar15 >> 0x20));
  func_0x0c06a2d0(*(undefined4 *)(unaff_r4 + 0x130));
  return 0;
}


