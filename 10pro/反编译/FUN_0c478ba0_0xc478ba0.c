// FUN_0c478ba0 @ 0xc478ba0  (thumb)

int FUN_0c478ba0(void)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  longlong lVar20;
  undefined8 uVar21;
  int iVar22;
  undefined4 uVar23;
  int iStack_e8;
  undefined8 uStack_d8;
  uint uStack_cc;
  uint uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  uint uStack_b4;
  undefined4 uStack_a0;
  int iStack_9c;
  byte bStack_98;
  uint uStack_8c;
  int iStack_88;
  uint uStack_70;
  int iStack_6c;
  int aiStack_68 [2];
  undefined1 auStack_60 [20];
  undefined4 uStack_4c;
  
  FUN_0c478258(0);
  uStack_d8 = FUN_0c131664(0);
  FUN_0c1349ac(&uStack_d8,&uStack_cc);
  uVar15 = uStack_c8 + iStack_c4 * 0x3c;
  lVar20 = CONCAT44(iStack_c4,uStack_c0);
  iVar14 = (int)uVar15 >> 0x1f;
  FUN_0c130d20(6,0x2cba2f94,0x2cba48a8,0x2cd2301c,uStack_b8,iStack_bc,uStack_c0,iStack_c4,uStack_c8,
               uStack_cc,uStack_b4);
  if (iRam20111450 == 0x2011144c) {
    iStack_e8 = 0;
  }
  else {
    iStack_e8 = 0;
    iVar6 = *(int *)(iRam20111450 + 4);
    iVar11 = iRam20111450;
    iVar22 = iStack_bc;
    do {
      iVar2 = iVar6;
      uVar18 = *(uint *)(iVar11 + -0x30);
      uVar17 = *(uint *)(iVar11 + -0x2c);
      uVar12 = ((uVar18 & 0xfffffff) + (uVar18 >> 0x1c | (uVar17 & 0xffffff) << 4) +
                (uVar17 >> 0x18) + ((int)uVar17 >> 0x1f & 0xdU)) % 0xf +
               ((int)uVar17 >> 0x1f & 0xfffffff2U);
      lVar20 = (ulonglong)(uVar18 - uVar12) * 0xeeeeeeef;
      uVar10 = (uint)lVar20;
      uVar5 = (int)((ulonglong)lVar20 >> 0x20) +
              ((uVar17 - ((int)uVar12 >> 0x1f)) - (uint)(uVar18 < uVar12)) * -0x11111111 +
              (uVar18 - uVar12) * -0x11111112;
      uVar16 = uVar5 & 0x80000000;
      lVar20 = *(longlong *)(iVar11 + -0x38);
      uVar8 = uVar10 & 3;
      if ((int)uVar16 < 0) {
        uVar16 = uVar8 - 1 | 0xfffffffc;
        uVar8 = uVar16 + 1;
        uVar16 = -(uint)(uVar16 != 0xffffffff);
      }
      lVar1 = (ulonglong)uVar8 * 0xf + CONCAT44(uVar16 * 0xf,uVar12);
      if ((int)uVar5 < 0) {
        bVar19 = 0xfffffffc < uVar10;
        uVar10 = uVar10 + 3;
        uVar5 = uVar5 + bVar19;
      }
      uVar16 = uVar10 >> 2 | uVar5 << 0x1e;
      iVar6 = (int)uVar5 >> 2;
      FUN_0c130d20(6,0x2cba2fc4,0x2cba48a8,0x2cd2301c,*(undefined1 *)(iVar11 + -0x28),iVar22,lVar20,
                   uVar18,uVar17,uVar16,iVar6,(int)lVar1,
                   ((int)uVar12 >> 0x1f) + (int)((ulonglong)lVar1 >> 0x20),
                   *(undefined4 *)(iVar11 + -0xc),*(undefined1 *)(iVar11 + -0x18),
                   *(undefined4 *)(iVar11 + -0x14));
      if (*(char *)(iVar11 + -0x28) != '\0') {
        uVar5 = *(uint *)(iVar11 + -0x30);
        iVar13 = *(int *)(iVar11 + -0x2c);
        if (((int)((iVar13 - iVar14) - (uint)(uVar5 < uVar15)) < 0 ==
             (SBORROW4(iVar13,iVar14) != SBORROW4(iVar13 - iVar14,(uint)(uVar5 < uVar15)))) &&
           (iVar9 = iVar14 + (uint)(0xfffffff5 < uVar15), bVar19 = uVar15 + 10 < uVar5,
           (int)((iVar9 - iVar13) - (uint)bVar19) < 0 ==
           (SBORROW4(iVar9,iVar13) != SBORROW4(iVar9 - iVar13,(uint)bVar19)))) {
          func_0x0c4c8980(&uStack_a0,0,0x38);
          iVar7 = FUN_0c478930((longlong *)(iVar11 + -0x38),&uStack_a0);
          uVar10 = (uint)bStack_98;
          uVar16 = *(uint *)(iVar11 + -0xc);
          uVar18 = *(uint *)(iVar11 + -0x30);
          uVar17 = *(uint *)(iVar11 + -0x2c);
          lVar20 = (longlong)(int)uVar15;
          uVar5 = uStack_70;
          iVar13 = iStack_6c;
          iVar9 = iStack_88;
          uVar8 = uStack_8c;
          FUN_0c130d20(6,0x2cba3020,0x2cba48a8,0x2cd2301c,iVar7,iVar22,uVar15,iVar14,uVar18,uVar17,
                       uVar16,iVar6,uStack_70,iStack_6c,iStack_88,uStack_8c,uVar10);
          if (iVar7 != 0) {
            uVar18 = *(uint *)(iVar11 + -0x30);
            uVar17 = *(uint *)(iVar11 + -0x2c);
            uVar23 = (undefined4)((ulonglong)lVar20 >> 0x20);
            lVar20 = CONCAT44(uVar23,iStack_88);
            uVar12 = uStack_70;
            iVar22 = iStack_6c;
            uVar16 = uVar15;
            iVar6 = iVar14;
            FUN_0c130d20(6,0x2cba30b0,0x2cba48a8,0x2cd2301c,uStack_70,iStack_6c,iStack_88,uVar23,
                         uVar18,uVar17,uVar15,iVar14,uVar5,iVar13,iVar9,uVar8,uVar10);
            if (((uStack_70 == 0 && iStack_6c == 0) || (iStack_88 == 0)) ||
               ((iVar7 = *(int *)(iVar11 + -0x2c), bVar19 = uVar15 < *(uint *)(iVar11 + -0x30),
                (int)((iVar14 - iVar7) - (uint)bVar19) < 0 !=
                (SBORROW4(iVar14,iVar7) != SBORROW4(iVar14 - iVar7,(uint)bVar19)) &&
                (iVar11 = iStack_6c + (uint)(0xfffffda7 < uStack_70),
                bVar19 = uStack_70 + 600 < (uint)uStack_d8,
                (int)((iVar11 - uStack_d8._4_4_) - (uint)bVar19) < 0 !=
                (SBORROW4(iVar11,uStack_d8._4_4_) != SBORROW4(iVar11 - uStack_d8._4_4_,(uint)bVar19)
                ))))) {
              iVar11 = FUN_0c477854(&uStack_a0);
              if (iVar11 == 0) {
                FUN_0c130d20(6,0x2cba2c84,0x2cba2854,0x2cd22c90,iStack_9c,uStack_a0,lVar20,uVar18,
                             uVar17,uVar16,iVar6,uVar5,iVar13,iVar9,uVar8,uVar10);
              }
              else {
                iVar4 = *(int *)(*(int *)(iVar11 + 0x34) + 4);
                iVar7 = *(int *)(iVar11 + 0x34);
                while (iVar3 = iVar4, iVar11 + 0x30 != iVar7) {
                  *(undefined4 *)(iVar7 + -0xc) = 0;
                  *(undefined4 *)(iVar7 + -8) = 0;
                  *(undefined4 *)(iVar7 + -0x24) = 0;
                  iVar4 = *(int *)(iVar3 + 4);
                  iVar7 = iVar3;
                }
                FUN_0c130d20(6,0x2cba2cb4,0x2cba48a8,0x2cd22c90,uVar12,iVar22,lVar20,uVar18,uVar17,
                             uVar16,iVar6,uVar5,iVar13,iVar9,uVar8,uVar10);
              }
              iVar11 = iStack_e8 * 0x3c;
              lVar20 = CONCAT44(iVar11,uStack_a0);
              uVar18 = uStack_8c;
              FUN_0c130d20(4,0x2cba30fc,0x2cba48a8,0x2cd2301c,iStack_e8,iStack_9c,uStack_a0,iVar11,
                           uStack_8c,uVar17,uVar16,iVar6);
              if (iStack_e8 == 0) {
                aiStack_68[0] = iStack_e8;
                uVar23 = (undefined4)((ulonglong)lVar20 >> 0x20);
                lVar20 = CONCAT44(uVar23,uStack_a0);
                iVar22 = iStack_9c;
                FUN_0c130d20(6,0x2cba3138,0x2cba48a8,0x2cd2301c,uStack_4c,iStack_9c,uStack_a0,uVar23
                             ,uVar18);
                func_0x0c4c89d0(auStack_60,&uStack_a0,0x38);
                FUN_0c477818(aiStack_68);
              }
              else {
                uVar21 = FUN_0c477768(&uStack_a0,iVar11);
                iVar22 = (int)((ulonglong)uVar21 >> 0x20);
                FUN_0c130d20(6,0x2cba3164,0x2cba48a8,0x2cd2301c,uVar21,lVar20,uVar18);
              }
              iStack_e8 = iStack_e8 + 1;
            }
          }
        }
      }
      iVar6 = *(int *)(iVar2 + 4);
      iVar11 = iVar2;
      iStack_bc = iVar22;
      uStack_c8 = uVar18;
      uStack_cc = uVar17;
      uStack_b4 = uVar16;
    } while (iVar2 != 0x2011144c);
  }
  FUN_0c130d20(4,0x2cba318c,0x2cba48a8,0x2cd2301c,iStack_e8,iStack_bc,lVar20,uStack_c8,uStack_cc,
               uStack_b4);
  return iStack_e8;
}


