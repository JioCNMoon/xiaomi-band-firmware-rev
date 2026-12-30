// FUN_0c583cc8 @ 0xc583cc8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c583cc8(undefined *param_1)

{
  uint *puVar1;
  int *piVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined4 unaff_r8;
  int unaff_r10;
  undefined4 *unaff_r11;
  int iVar16;
  int *piVar17;
  int *piVar18;
  bool bVar19;
  undefined8 uVar20;
  undefined8 uStack_a0;
  uint uStack_98;
  undefined4 uStack_94;
  int iStack_90;
  uint uStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  undefined1 auStack_74 [4];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  uint uStack_60;
  int iStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [36];
  
  uStack_70._3_1_ = (undefined1)((uint)uStack_70 >> 0x18);
  piVar17 = (int *)&uStack_a0;
  unique0x10000665 = auStack_74._3_2_;
  uVar20 = func_0x0c4c81d8();
  uVar14 = (uint)uVar20;
  if (uVar14 == 0) {
    do {
      uVar4 = (undefined4)((ulonglong)uVar20 >> 0x20);
      uVar12 = (uVar14 & 0xff) - 1;
      puVar11 = &UNK_0c583ff0;
      piVar18 = (int *)&uStack_a0;
      piVar2 = (int *)&uStack_a0;
      switch(uVar12) {
      case 0:
        while( true ) {
          piVar17 = piVar2;
          if (puVar11 == (undefined *)0x1) {
            func_0x0c4c8980(auStack_48,0,0x40);
            FUN_0c12a83c(auStack_48,0x2cb5c644,uVar14,iStack_90);
            iVar6 = FUN_0c130b48(auStack_48);
            if (iVar6 != 0) {
              FUN_0c643dc0(auStack_48);
            }
          }
          else {
            *piVar17 = (int)auStack_48;
            piVar17[1] = (int)puVar11;
            FUN_0c130d20(4,uVar4,param_1,unaff_r8);
          }
code_r0x0c643ffe:
          iVar6 = FUN_0c21e734(&stack0x00000120,&iStack_90);
          uVar4 = 0x2cc11f0c;
          if (iVar6 == unaff_r10) break;
          uVar12 = uStack_8c & 0xff;
FUN_0c644010:
          puVar11 = param_1;
          piVar17[1] = uVar12;
          uVar20 = CONCAT44(uVar4,6);
          *piVar17 = iStack_90;
          param_1 = puVar11;
          piVar18 = piVar17;
FUN_0c64401a:
          FUN_0c130d20((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),puVar11,unaff_r8);
          puVar11 = (undefined *)(uStack_8c & 0xff);
          uVar4 = 0x2cc11f2c;
          piVar2 = piVar18;
        }
        FUN_0c221d24(&stack0x00000120,0x2cc11f0c);
        FUN_0c130d20(6,0x2cc11f58,0x2cb9da58,0x2cd49c60);
        *unaff_r11 = 0;
        iVar6 = FUN_0c222af8();
        FUN_0c221d24(&stack0xfffffff8);
        if (iVar6 < 0) {
          *unaff_r11 = 0x2cb9fe18;
          FUN_0c130d20(6,0x2cc11e30,0x2cb9da58,0x2cd49c74);
        }
        else {
          *unaff_r11 = 0x2cb9fe18;
          FUN_0c130d20(6,0x2cc11f84,0x2cb9da58,0x2cd49c74);
          FUN_0c643dc0(0x2cb9fe18);
        }
        binary_parse_get_animation(0x2cc11fa8);
        FUN_0c9fe3bc(0x2cc11fa8);
        *unaff_r11 = 0x2cc11fa8;
        FUN_0c130d20(6,0x2cc11f84,0x2cb9da58,0x2cd49c74);
        return iVar6;
      case 1:
      case 5:
      case 6:
      case 7:
        func_0x0c4c8980(unaff_r11 + (int)param_1 * -0x10 + 4);
        iVar6 = -((int)param_1 * 4 + 7U & 0xfffffff8);
        piVar17 = (int *)((int)unaff_r11 + iVar6 + (int)param_1 * -0x40);
        func_0x0c4c8980((int)unaff_r11 + iVar6 + (int)param_1 * -0x40 + 0x10);
        unaff_r10 = -0xfff;
        unaff_r8 = 0x2cd49c60;
        param_1 = (undefined *)0x2cb9da58;
        goto code_r0x0c643ffe;
      case 2:
      case 3:
        goto FUN_0c644010;
      case 4:
        goto FUN_0c64401a;
      default:
        uVar20 = func_0x0c4c94c0(param_1);
        uVar14 = 1;
      }
    } while( true );
  }
  iStack_90 = func_0x0c4c86e0(param_1,0);
  uStack_8c = func_0x0c4c86e0(param_1,1);
  iStack_88 = func_0x0c4c86e0(param_1,2);
  uVar4 = func_0x0c4c86e0(param_1,3);
  uVar5 = func_0x0c4c86e0(param_1,4);
  iVar6 = func_0x0c4c86e0(param_1,5);
  iVar7 = func_0x0c4c86e0(param_1,6);
  iVar8 = func_0x0c4c86e0(param_1,7);
  iStack_7c = func_0x0c4c86e0(param_1,8);
  iStack_80 = FUN_0c57a5d4();
  iStack_84 = FUN_0c57a5fc();
  if (*(int *)(iStack_84 + 4) == 0) {
    uVar14 = 0;
    iVar15 = 0;
  }
  else {
    uVar14 = 0;
    iVar16 = *(int *)(iStack_84 + 8);
    iVar15 = 0;
    iVar10 = *(int *)(iStack_84 + 4) * 0x4a8 + iVar16;
    do {
      puVar1 = (uint *)(iVar16 + 4);
      iVar16 = iVar16 + 0x4a8;
      bVar19 = CARRY4(*puVar1,uVar14);
      uVar14 = *puVar1 + uVar14;
      iVar15 = iVar15 + (uint)bVar19;
    } while (iVar16 != iVar10);
  }
  if ((iStack_90 != 0) && (uStack_8c != 0)) {
    FUN_0c582aa4(iStack_90,uVar14);
  }
  uVar9 = FUN_0c125c38(0x2cbdfd80);
  if (iStack_88 != 0) {
    FUN_0c582c68(iStack_88,uVar9);
  }
  func_0x0c4c8420(uVar4,0xa2);
  func_0x0c4c89c0(uVar4,0);
  func_0x0c4c7c60(uVar4,0);
  func_0x0c4c80a0(uVar4,0);
  func_0x0c4c93c0(uVar4,0);
  func_0x0c4c8248(uVar4,0);
  func_0x0c4c7b20(uVar4,1);
  func_0x0c4c93b0(uVar4,0,0);
  func_0x0c4c9188(uVar4,0,4,0x36);
  iVar10 = iStack_84;
  FUN_0c582780(uVar4,iStack_84,1);
  func_0x0c4c8420(uVar5,0xa2);
  func_0x0c4c89c0(uVar5,0);
  func_0x0c4c7c60(uVar5,0);
  func_0x0c4c80a0(uVar5,0);
  func_0x0c4c93c0(uVar5,0);
  func_0x0c4c8248(uVar5,0);
  func_0x0c4c7b20(uVar5,1);
  func_0x0c4c93b0(uVar5,0,0);
  func_0x0c4c9188(uVar5,0,0xa6,0x36);
  FUN_0c582780(uVar5,iVar10,0);
  uStack_68 = CONCAT13(uStack_68._3_1_,0x202020);
  func_0x0c4c8cb8(iVar6,uStack_68,0);
  func_0x0c4c8500(iVar6,5,0);
  func_0x0c4c89c0(iVar6,0);
  func_0x0c4c7c60(iVar6,0);
  func_0x0c4c80a0(iVar6,0);
  func_0x0c4c93c0(iVar6,0);
  func_0x0c4c9160(iVar6,0);
  func_0x0c4c8628(iVar6,0x148,0x10);
  func_0x0c4c9188(iVar6,2,0,0x71);
  func_0x0c4c91b0(iVar6,2);
  if (iVar15 == 0 && uVar14 == 0) {
    func_0x0c4c83f8(iVar6,0xff);
    func_0x0c4c9160(iVar7,0);
    func_0x0c4c8830(iVar7,1,0);
    uStack_6c = CONCAT13(uStack_6c._3_1_,0x524e71);
    func_0x0c4c8a70(iVar7,uStack_6c,0);
    uVar4 = Keyboard(0x2010cebc);
    func_0x0c4c8e78(iVar7,uVar4,0);
    func_0x0c4c9188(iVar7,1,6,0x85);
    if (iVar7 == 0) {
      func_0x0c4c9160(iVar8,0,0);
      func_0x0c4c8830(iVar8,3,0);
    }
    else {
      func_0x0c4c9490(iVar7,0x2cb2de68);
      func_0x0c4c9160(iVar8,0);
      func_0x0c4c8830(iVar8,3,0);
    }
    uStack_70 = CONCAT13(uStack_70._3_1_,0x524e71);
    func_0x0c4c8a70(iVar8,uStack_70,0);
    uVar4 = Keyboard(0x2010cebc);
    func_0x0c4c8e78(iVar8,uVar4,0);
    func_0x0c4c9188(iVar8,3,0xfffffffa,0x85);
    iVar6 = iStack_7c;
    if (iVar8 == 0) {
      func_0x0c4c9160(iStack_7c,0,0);
    }
    else {
      func_0x0c4c9490(iVar8,0x2cb2de68);
      iVar6 = iStack_7c;
      func_0x0c4c9160(iStack_7c,0);
    }
    auStack_74 = (undefined1  [4])CONCAT13(auStack_74[3],0x524e71);
    func_0x0c4c8a70(iVar6,auStack_74,0);
    uVar4 = Keyboard(0x2010cebc);
    func_0x0c4c8e78(iVar6,uVar4,0);
    goto LAB_0c583fc2;
  }
  func_0x0c4c83f8(iVar6,0);
  if ((iVar6 != 0) && (iStack_80 != 0)) {
    FUN_0c586f00(iVar6,iStack_80);
  }
  func_0x0c4c9160(iVar7,0);
  func_0x0c4c8830(iVar7,1,0);
  uStack_6c = CONCAT13(uStack_6c._3_1_,0x524e71);
  func_0x0c4c8a70(iVar7,uStack_6c,0);
  uVar4 = Keyboard(0x2010cebc);
  func_0x0c4c8e78(iVar7,uVar4,0);
  func_0x0c4c9188(iVar7,1,6,0x85);
  if (iVar7 == 0) {
LAB_0c5840d0:
    func_0x0c4c9160(iVar8,0);
    func_0x0c4c8830(iVar8,3,0);
  }
  else {
    if (*(uint *)(iStack_80 + 4) != 0) {
      iStack_5c = 0;
      uStack_60 = *(uint *)(iStack_80 + 4);
      func_0x0c4c8980(&uStack_54,0,0x2c);
      FUN_0c134a70(&uStack_60,&uStack_54);
      func_0x0c4c8d60(iVar7,0x2cbe5ea4,uStack_4c,uStack_50);
      goto LAB_0c5840d0;
    }
    func_0x0c4c9490(iVar7,0x2cb2de68);
    func_0x0c4c9160(iVar8,0,0);
    func_0x0c4c8830(iVar8,3,0);
  }
  uVar3 = (undefined1)uStack_70;
  uStack_70 = CONCAT13(uStack_70._3_1_,0x524e71);
  func_0x0c4c8a70(iVar8,CONCAT13(uStack_70._3_1_,0x524e71),0);
  uStack_70._0_1_ = uVar3;
  uVar3 = (undefined1)uStack_70;
  uVar4 = Keyboard(0x2010cebc);
  uStack_70._0_1_ = uVar3;
  uVar3 = (undefined1)uStack_70;
  func_0x0c4c8e78(iVar8,uVar4,0);
  uStack_70._0_1_ = uVar3;
  auStack_74[3] = (undefined1)uStack_70;
  func_0x0c4c9188(iVar8,3,0xfffffffa,0x85);
  if (iVar8 == 0) {
LAB_0c584150:
    iVar6 = iStack_7c;
    func_0x0c4c9160(iStack_7c,0);
    auStack_74 = (undefined1  [4])CONCAT22((short)(CONCAT13(auStack_74[3],0x520000) >> 0x10),0x4e71)
    ;
    func_0x0c4c8a70(iVar6,auStack_74,0);
    uVar4 = Keyboard(0x2010cebc);
    func_0x0c4c8e78(iVar6,uVar4,0);
  }
  else {
    if (*(uint *)(iStack_80 + 8) != 0) {
      iStack_5c = 0;
      uStack_60 = *(uint *)(iStack_80 + 8);
      func_0x0c4c8980(&uStack_54,0,0x2c);
      FUN_0c134a70(&uStack_60,&uStack_54);
      func_0x0c4c8d60(iVar8,0x2cbe5ea4,uStack_4c,uStack_50);
      goto LAB_0c584150;
    }
    func_0x0c4c9490(iVar8,0x2cb2de68);
    iVar6 = iStack_7c;
    func_0x0c4c9160(iStack_7c,0,0);
    auStack_74 = (undefined1  [4])CONCAT13(auStack_74[3],0x524e71);
    func_0x0c4c8a70(iVar6,auStack_74,0);
    uVar4 = Keyboard(0x2010cebc);
    func_0x0c4c8e78(iVar6,uVar4,0);
  }
  iVar6 = iStack_7c;
  func_0x0c4c91b0(iStack_7c,1);
  uVar14 = *(uint *)(iStack_80 + 4);
  uStack_60 = *(uint *)(iStack_80 + 8);
  iStack_5c = 0;
  if (((iVar6 == 0) || (iVar7 == 0)) || (iVar8 == 0)) {
    uStack_a0._0_4_ = iStack_7c;
    uStack_a0._4_4_ = iVar7;
    uStack_98 = iVar8;
    iVar6 = FUN_0c130d20(4,_FUN_0c5843c8,0x2cbdf948,0x2cd3b3a4);
    return iVar6;
  }
  func_0x0c4c8980(&uStack_54,0,0x2c);
  FUN_0c134a70(&uStack_60,&uStack_54);
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_54 = 0;
  uStack_a0 = FUN_0c134b3c(&uStack_54);
  iVar15 = (int)((ulonglong)uStack_a0 >> 0x20);
  uVar12 = (uint)uStack_a0;
  uStack_94 = 0;
  uStack_98 = uVar14;
  FUN_0c130d20(6,0x2cbdfdec,0x2cbdf948,0x2cd3b3a4);
  iVar6 = iStack_7c;
  if ((int)(uint)(uVar12 < uVar14) <= iVar15) {
    func_0x0c4c91b0(iStack_7c,1);
    func_0x0c4c9490(iVar6,0x2cb8c080);
    iVar6 = func_0x0c4c8100(iVar6);
    uVar13 = uVar12 - uVar14;
    iVar15 = iVar15 - (uint)(uVar12 < uVar14);
    iVar15 = FUN_0c67e758(uVar13 * 0x148,
                          (iVar15 + ((iVar15 + (iVar15 * 4 | uVar13 >> 0x1e) +
                                               (uint)CARRY4(uVar13 * 4,uVar13)) * 8 |
                                    uVar13 * 5 >> 0x1d) + (uint)CARRY4(uVar13 * 0x28,uVar13)) * 8 |
                          uVar13 * 0x29 >> 0x1d,uStack_60 - uVar14,
                          iStack_5c - (uint)(uStack_60 < uVar14));
    iVar15 = iVar15 - iVar6 / 2;
    uStack_a0._0_4_ = iVar6;
    uStack_a0._4_4_ = iVar6 + iVar15;
    FUN_0c130d20(6,0x2cbdfe20,0x2cbdf948,0x2cd3b3a4);
    func_0x0c4c7cf0(iVar7);
    iVar10 = func_0x0c4c9448(iVar7,0,8);
    iStack_64 = iVar10;
    uStack_a0._4_4_ = func_0x0c4c8100(iVar7);
    iVar7 = iVar10 + uStack_a0._4_4_;
    uStack_a0._0_4_ = iVar10;
    FUN_0c130d20(6,0x2cbdfe58,0x2cbdf948,0x2cd3b3a4);
    if (iVar7 <= iVar15) {
      uStack_a0._0_4_ = func_0x0c4c9448(iVar8,0,8);
      iStack_64 = (int)uStack_a0;
      FUN_0c130d20(6,0x2cbdfe84,0x2cbdf948,0x2cd3b3a4);
      iStack_64 = func_0x0c4c9448(iVar8,0,8);
      if (iVar6 + iVar15 <= iStack_64) {
        iVar6 = func_0x0c4c9188(iStack_7c,1,iVar15,0x85);
        return iVar6;
      }
    }
  }
LAB_0c583fc2:
  iVar6 = func_0x0c4c8960(iStack_7c,1);
  return iVar6;
}


