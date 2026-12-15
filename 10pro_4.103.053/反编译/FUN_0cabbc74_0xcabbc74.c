// FUN_0cabbc74 @ 0xcabbc74  (thumb)

/* WARNING: Instruction at (ram,0x0cabbdd4) overlaps instruction at (ram,0x0cabbdd2)
    */
/* WARNING: Removing unreachable block (ram,0x0cabbde2) */
/* WARNING: Removing unreachable block (ram,0x0cabbdd6) */
/* WARNING: Removing unreachable block (ram,0x0cabbdea) */

undefined4 * FUN_0cabbc74(int param_1,undefined4 param_2,int *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint3 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 *puVar16;
  uint *puVar17;
  undefined4 *puVar18;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  int unaff_r11;
  undefined4 in_r12;
  uint uVar19;
  undefined4 uVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint uStack_1c;
  
  iVar13 = FUN_0cab2c14();
  if (iVar13 == 0) {
    iVar13 = FUN_0caaf2b4(0x2cd0745c);
    if (iVar13 != 0) {
      FUN_0c1e805c(0x2cd0c1ac,0x2ce46e10,param_1);
    }
    return (undefined4 *)0x2;
  }
  iVar13 = *(int *)(iVar13 + 0x274);
  *(short *)(iVar13 + 0x48) = (short)param_1;
  if (param_4 == 0x10) {
    if ((*(char *)(iVar13 + 0x17) == '\0') ||
       (iVar15 = FUN_0ca4ed90(iVar13 + 0x11,param_2,6), iVar15 != 0)) {
      if ((*(char *)(iVar13 + 0x2f) == '\0') ||
         (iVar15 = FUN_0ca4ed90(iVar13 + 0x29,param_2,6), iVar15 != 0)) {
        iVar13 = FUN_0caaf2b4(0x2cd0745c);
        if (iVar13 == 0) {
          return (undefined4 *)0x2;
        }
        FUN_0c1e805c(0x2cd0c3b8);
        return (undefined4 *)0x2;
      }
      iVar15 = 1;
    }
    puVar18 = (undefined4 *)(iVar13 + iVar15 * 0x18);
    uStack_30 = *puVar18;
    uStack_2c = puVar18[1];
    uStack_28 = puVar18[2];
    uStack_24 = puVar18[3];
    puVar14 = puVar18 + 4;
    uStack_20 = *puVar14;
    uStack_1c = puVar18[5];
    puVar17 = (uint *)(uStack_1c >> 0x18);
    bVar21 = true;
    if (puVar17 == (uint *)0x0) {
      puVar18 = (undefined4 *)0x2cd0745c;
    }
    else {
      uVar19 = 0xcabbcf3;
      puVar18 = (undefined4 *)FUN_0caaf2b4(0x2cd0745c);
      bVar21 = (undefined4 *)0x3 < puVar18;
      bVar23 = SBORROW4((int)puVar18,4);
      if (puVar18 < (undefined4 *)0x5) {
        uVar19 = 0xcabbd01;
        puVar18 = (undefined4 *)FUN_0caaf2b4(0x2cd0745c);
        bVar21 = (undefined4 *)0x3 < puVar18;
        bVar23 = SBORROW4((int)puVar18,4);
        if (puVar18 < (undefined4 *)0x5) {
          func_0x0cbbb388(&uStack_50,param_3,0x10);
          uVar12 = uStack_20;
          uVar11 = uStack_24;
          uVar9 = uStack_28;
          uVar8 = uStack_2c;
          uVar20 = uStack_30;
          puVar16 = (undefined4 *)0x10;
          uVar10 = uStack_24._1_3_;
          uStack_24._1_3_ =
               (uint3)(((uStack_30._1_3_ & 0xff00) >> 8) << 0x10) | (uStack_30._1_3_ >> 0x10) << 8 |
               (uint3)uStack_2c & 0xff;
          uStack_20._0_1_ = (undefined1)((uint)uStack_30 >> 8);
          uStack_30._1_3_ =
               (uint3)(((uVar10 & 0xff00) >> 8) << 0x10) | (uVar10 >> 0x10) << 8 |
               (uint3)uVar12 & 0xff;
          uStack_30._0_1_ = (undefined1)uVar20;
          uStack_2c._0_1_ = (undefined1)((uint)uVar11 >> 8);
          uVar19 = uStack_44 >> 8;
          uVar2 = uStack_44 >> 0x10;
          uVar4 = uStack_44 >> 0x18;
          uVar6 = uStack_44 << 0x18;
          uVar10 = uStack_28._1_3_;
          uStack_28._1_3_ =
               (uint3)(((uStack_2c._1_3_ & 0xff00) >> 8) << 0x10) | (uStack_2c._1_3_ >> 0x10) << 8 |
               (uint3)uStack_28 & 0xff;
          uStack_24._0_1_ = (undefined1)((uint)uVar8 >> 8);
          uStack_44 = uStack_50 << 0x18 | (uStack_50 >> 8 & 0xff) << 0x10 |
                      (uStack_50 >> 0x10 & 0xff) << 8 | uStack_50 >> 0x18;
          uVar1 = uStack_48 >> 8;
          uVar3 = uStack_48 >> 0x10;
          uVar5 = uStack_48 >> 0x18;
          uVar7 = uStack_48 << 0x18;
          uStack_2c._1_3_ =
               (uint3)(((uVar10 & 0xff00) >> 8) << 0x10) | (uVar10 >> 0x10) << 8 |
               (uint3)uVar11 & 0xff;
          uStack_48 = uStack_4c << 0x18 | (uStack_4c >> 8 & 0xff) << 0x10 |
                      (uStack_4c >> 0x10 & 0xff) << 8 | uStack_4c >> 0x18;
          puVar17 = &uStack_40;
          uStack_28._0_1_ = (undefined1)((uint)uVar9 >> 8);
          uStack_50 = uVar6 | (uVar19 & 0xff) << 0x10 | (uVar2 & 0xff) << 8 | uVar4;
          uStack_4c = uVar7 | (uVar1 & 0xff) << 0x10 | (uVar3 & 0xff) << 8 | uVar5;
          puVar14 = (undefined4 *)FUN_0c1e78d4((int)&uStack_30 + 1,&uStack_50);
          if (puVar14 == (undefined4 *)0x0) {
            uVar19 = FUN_0caaf2b4(0x2cd0745c);
            if (4 < uVar19) {
              FUN_0c1e8080(0x2cc88738,&uStack_40);
            }
            uVar19 = uStack_40 >> 8;
            uVar2 = uStack_40 >> 0x10;
            uVar4 = uStack_40 >> 0x18;
            uVar6 = uStack_40 << 0x18;
            uStack_40 = uStack_34 << 0x18 | (uStack_34 >> 8 & 0xff) << 0x10 |
                        (uStack_34 >> 0x10 & 0xff) << 8 | uStack_34 >> 0x18;
            uVar1 = uStack_38 >> 8;
            uVar3 = uStack_38 >> 0x10;
            uVar5 = uStack_38 >> 0x18;
            uVar7 = uStack_38 << 0x18;
            uStack_38 = uStack_3c << 0x18 | (uStack_3c >> 8 & 0xff) << 0x10 |
                        (uStack_3c >> 0x10 & 0xff) << 8 | uStack_3c >> 0x18;
            uStack_3c = uVar7 | (uVar1 & 0xff) << 0x10 | (uVar3 & 0xff) << 8 | uVar5;
            uStack_34 = uVar6 | (uVar19 & 0xff) << 0x10 | (uVar2 & 0xff) << 8 | uVar4;
            uVar19 = FUN_0caaf2b4(0x2cd0745c);
            if (4 < uVar19) {
              FUN_0c1e805c(0x2cd0c174,0x2ce46eac,0xf,0x10);
            }
            iVar13 = FUN_0cab2c14(param_1);
            if (iVar13 != 0) {
              FUN_0cab2fe8(iVar13,0xf,&uStack_40);
              return (undefined4 *)0x0;
            }
            iVar13 = FUN_0caaf2b4(0x2cd0745c);
            if (iVar13 != 0) {
              FUN_0c1e805c(0x2cd0c1ac,0x2ce46eac,param_1);
              return (undefined4 *)0x0;
            }
            return (undefined4 *)0x0;
          }
          uVar20 = 0xcabbdc5;
          puVar18 = (undefined4 *)FUN_0caaf2b4(0x2cd0745c);
          if (puVar18 == (undefined4 *)0x0) {
            return puVar14;
          }
          if ((int)puVar18 < 0) {
            *puVar16 = uVar20;
            puVar16[-1] = unaff_r10;
            puVar16[-2] = unaff_r9;
            puVar16[-3] = param_1;
            puVar16[-4] = puVar18;
            puVar16 = puVar16 + -5;
          }
          if ((int)puVar18 < 1) {
            *(undefined4 *)(param_1 + -4) = 0xcabbdd6;
            *(undefined4 *)(param_1 + -8) = uVar20;
            *(uint **)(param_1 + -0xc) = &uStack_50;
            *(undefined4 *)(param_1 + -0x10) = in_r12;
            *(undefined4 *)(param_1 + -0x14) = unaff_r10;
            *(undefined4 *)(param_1 + -0x18) = unaff_r9;
            *(undefined4 *)(param_1 + -0x1c) = param_2;
            *(int *)(param_1 + -0x20) = param_1;
            *(uint **)(param_1 + -0x24) = puVar17;
            *(undefined4 **)(param_1 + -0x28) = puVar16;
          }
          bVar21 = false;
          uVar19 = (uint)puVar18 & 0x1880000;
          bVar22 = uVar19 == 0;
          bVar23 = false;
        }
        else {
          puVar16 = (undefined4 *)0x10;
          bVar22 = false;
        }
        if (bVar22 || bVar23) {
          return puVar18;
        }
        if (bVar21) {
          bVar21 = false;
          uVar19 = (uint)puVar18 & 0x2440000;
          bVar22 = uVar19 == 0;
        }
      }
      else {
        puVar16 = (undefined4 *)0x10;
        bVar22 = false;
      }
      if (bVar22 || bVar23) {
        *(undefined4 *)(unaff_r11 + -4) = 0xcabbdee;
        *(uint *)(unaff_r11 + -8) = uVar19;
        *(uint **)(unaff_r11 + -0xc) = &uStack_50;
        *(undefined4 *)(unaff_r11 + -0x10) = in_r12;
        *(undefined4 *)(unaff_r11 + -0x14) = unaff_r10;
        *(undefined4 *)(unaff_r11 + -0x18) = unaff_r9;
        *(undefined4 *)(unaff_r11 + -0x1c) = param_2;
        *(int *)(unaff_r11 + -0x20) = param_1;
        *(uint **)(unaff_r11 + -0x24) = puVar17;
        *(undefined4 **)(unaff_r11 + -0x28) = puVar16;
      }
    }
    func_0x0e339dc2(puVar18);
    if (bVar21) {
      *param_3 = unaff_r11;
    }
    return puVar14;
  }
  return (undefined4 *)0x6;
}


