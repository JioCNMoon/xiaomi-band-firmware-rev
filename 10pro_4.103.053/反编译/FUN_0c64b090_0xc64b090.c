// FUN_0c64b090 @ 0xc64b090  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c64b0be */
/* WARNING: Restarted to delay deadcode elimination for space: register */

int FUN_0c64b090(int param_1,int param_2,int param_3,int param_4,undefined1 *param_5,
                undefined8 *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined8 in_d0;
  undefined8 uVar16;
  undefined8 in_d1;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined4 uStack_54;
  
  uVar13 = (undefined4)((ulonglong)in_d0 >> 0x20);
  uVar14 = (undefined4)in_d0;
  uVar1 = FUN_0ca9d338(param_3);
  FUN_0caa4688(uVar14,uVar13,uVar1);
  uVar1 = FUN_0ca9d338(param_1);
  FUN_0ca9f9f0(uVar1,uVar13,uVar14);
  uVar1 = FUN_0ca9d338(param_4);
  uVar15 = (undefined4)in_d1;
  FUN_0caa4688(uVar15,uVar13,uVar1);
  uVar1 = FUN_0ca9d338(param_2);
  uVar16 = FUN_0ca9f9f0(uVar1,uVar13,uVar15);
  uVar18 = FUN_0ca9d09c();
  uVar6 = (uint)((ulonglong)uVar18 >> 0x20);
  uVar1 = (undefined4)uVar18;
  uStack_54 = (undefined4)((ulonglong)in_d1 >> 0x20);
  uVar16 = FUN_0ca9d09c(uVar15,uStack_54,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
  uVar7 = (uint)((ulonglong)uVar16 >> 0x20);
  uVar2 = (undefined4)uVar16;
  uVar16 = FUN_0ca9d40c(uVar1,uVar6,uVar1,uVar6);
  uVar18 = FUN_0ca9d40c(uVar2,uVar7,uVar2,uVar7);
  uVar16 = FUN_0ca9d0a0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar18,
                        (int)((ulonglong)uVar18 >> 0x20));
  iVar5 = iRam20106ae8;
  uVar12 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uVar18 = FUN_0ca9d338(iRam20106ae8 * iRam20106ae8);
  uVar8 = (undefined4)((ulonglong)uVar18 >> 0x20);
  iVar3 = FUN_0ca9d904((int)uVar16,uVar12,(int)uVar18,uVar8);
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  iVar4 = FUN_0ca9d904((int)uVar16,uVar12,(int)uVar18,uVar8);
  uVar8 = uRam20106aa4;
  uVar12 = uRam20106aa0;
  if (iVar4 == 0) {
    return iVar3;
  }
  uVar16 = FUN_0ca9d09c(uVar14,uVar13,uRam20106a98,uRam20106a9c);
  iVar4 = FUN_0ca9d8dc((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0);
  if (iVar4 != 0) {
    uVar16 = FUN_0ca9d09c(uVar15,uStack_54,uVar12,uVar8);
    iVar4 = FUN_0ca9d8dc((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0);
    if (iVar4 != 0) {
      return iVar3;
    }
  }
  uVar10 = (undefined4)((ulonglong)uRam20106aa8 >> 0x20);
  uVar17 = (undefined4)uRam20106aa8;
  uVar16 = FUN_0ca9d09c(uVar14,uVar13,uVar17,uVar10);
  uVar13 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uVar12 = (undefined4)uVar16;
  uVar16 = FUN_0ca9d09c(uVar15,uStack_54,uRam20106ab0,uRam20106ab4);
  uVar14 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uVar8 = (undefined4)uVar16;
  iVar4 = FUN_0ca9d8dc(uVar12,uVar13,0,0);
  if (iVar4 == 0) {
    uVar16 = FUN_0ca9d338(param_3 + iVar5);
    uVar16 = FUN_0ca9d09c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar17,uVar10);
    uVar16 = norflash_calib_magic_word_valid_4
                       ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar12,uVar13);
    uVar15 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar4 = FUN_0ca9d918((int)uVar16,uVar15,0,0);
    if (iVar4 == 0) {
LAB_0c64b268:
      uVar11 = 4;
      uVar16 = 0x7ff0000000000000;
    }
    else {
      iVar4 = FUN_0ca9d904((int)uVar16,uVar15,0,0x3ff00000);
      uVar11 = 0;
      if (iVar4 == 0) goto LAB_0c64b268;
    }
    uVar18 = FUN_0ca9d338(param_1 - iVar5);
    uVar18 = FUN_0ca9d09c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar17,uVar10);
    uVar18 = norflash_calib_magic_word_valid_4
                       ((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar12,uVar13);
    uVar9 = (undefined4)((ulonglong)uVar18 >> 0x20);
    uVar15 = (undefined4)uVar18;
    iVar4 = FUN_0ca9d918(uVar15,uVar9,0,0);
    if ((iVar4 == 0) || (iVar4 = FUN_0ca9d904(uVar15,uVar9,0,0x3ff00000), iVar4 == 0)) {
      iVar4 = FUN_0ca9d8dc(uVar8,uVar14,0,0);
      if (iVar4 == 0) goto LAB_0c64b2ba;
LAB_0c64b33c:
      uVar18 = uVar16;
      uVar12 = (undefined4)((ulonglong)uVar18 >> 0x20);
      if (param_5 == (undefined1 *)0x0) goto LAB_0c64b368;
      iVar5 = FUN_0ca9d940((int)uVar18,uVar12,0xffffffff,0x7fefffff);
      if ((iVar5 == 0) &&
         (iVar5 = FUN_0ca9d904((int)uVar18,uVar12,0xffffffff,0x7fefffff), iVar5 == 0))
      goto LAB_0c64b394;
    }
    else {
      iVar4 = FUN_0ca9d8f0(uVar15,uVar9,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
      if (iVar4 == 0) {
        iVar4 = FUN_0ca9d8dc(uVar8,uVar14,0,0);
        if (iVar4 == 0) goto LAB_0c64b2ba;
joined_r0x0c64b43e:
        uVar18 = uVar16;
        if (param_5 == (undefined1 *)0x0) goto LAB_0c64b368;
      }
      else {
        iVar4 = FUN_0ca9d8dc(uVar8,uVar14,0,0);
        if (iVar4 == 0) {
          uVar11 = 1;
          uVar16 = uVar18;
LAB_0c64b2ba:
          uVar18 = FUN_0ca9d338(param_4 + iVar5);
          uVar18 = FUN_0ca9d09c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar17,uVar10);
          uVar18 = norflash_calib_magic_word_valid_4
                             ((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar12,uVar13);
          uVar9 = (undefined4)((ulonglong)uVar18 >> 0x20);
          uVar15 = (undefined4)uVar18;
          iVar4 = FUN_0ca9d918(uVar15,uVar9,0,0);
          if (iVar4 != 0) {
            iVar4 = FUN_0ca9d904(uVar15,uVar9,0,0x3ff00000);
            if (iVar4 == 0) {
              iVar4 = FUN_0ca9d8dc(uVar8,uVar14,0,0);
              if (iVar4 != 0) goto LAB_0c64b33c;
            }
            else {
              iVar4 = FUN_0ca9d8f0(uVar15,uVar9,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
              if (iVar4 == 0) {
                iVar4 = FUN_0ca9d8dc(uVar8,uVar14,0,0);
                if (iVar4 != 0) goto joined_r0x0c64b43e;
              }
              else {
                iVar4 = FUN_0ca9d8dc(uVar8,uVar14,0,0);
                if (iVar4 != 0) {
                  if (param_5 == (undefined1 *)0x0) goto LAB_0c64b368;
                  uVar11 = 2;
                  goto LAB_0c64b362;
                }
                uVar11 = 2;
                uVar16 = uVar18;
              }
            }
          }
          uVar18 = FUN_0ca9d338(param_2 - iVar5);
          uVar18 = FUN_0ca9d09c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar17,uVar10);
          uVar18 = norflash_calib_magic_word_valid_4
                             ((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar12,uVar13);
          uVar8 = (undefined4)((ulonglong)uVar18 >> 0x20);
          uVar12 = (undefined4)uVar18;
          iVar5 = FUN_0ca9d918(uVar12,uVar8,0,0);
          if ((iVar5 == 0) || (iVar5 = FUN_0ca9d904(uVar12,uVar8,0,0x3ff00000), iVar5 == 0))
          goto LAB_0c64b33c;
          iVar5 = FUN_0ca9d8f0(uVar12,uVar8,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
          if (iVar5 == 0) goto joined_r0x0c64b43e;
          if (param_5 == (undefined1 *)0x0) goto LAB_0c64b368;
          uVar11 = 3;
        }
        else {
          if (param_5 == (undefined1 *)0x0) goto LAB_0c64b368;
          uVar11 = 1;
        }
      }
    }
LAB_0c64b362:
    *param_5 = uVar11;
  }
  else {
    iVar4 = FUN_0ca9d8dc(uVar8,uVar14,0,0);
    if (iVar4 == 0) {
      uVar11 = 4;
      uVar16 = 0x7ff0000000000000;
      goto LAB_0c64b2ba;
    }
    if (param_5 != (undefined1 *)0x0) {
LAB_0c64b394:
      iVar5 = FUN_0ca9d92c(uVar1,uVar6 & 0x7fffffff,uVar2,uVar7 & 0x7fffffff);
      if (iVar5 == 0) {
        iVar5 = FUN_0ca9d92c(uVar2,uVar7,0,0);
        if (iVar5 == 0) {
          *param_5 = 2;
        }
        else {
          *param_5 = 3;
        }
      }
      else {
        iVar5 = FUN_0ca9d92c(uVar1,uVar6,0,0);
        if (iVar5 == 0) {
          *param_5 = 0;
        }
        else {
          *param_5 = 1;
        }
      }
    }
    uVar18 = 0x7ff0000000000000;
  }
LAB_0c64b368:
  if (param_6 != (undefined8 *)0x0) {
    *param_6 = uVar18;
  }
  return iVar3;
}


