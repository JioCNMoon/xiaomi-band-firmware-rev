// FUN_0c28553c @ 0xc28553c  (thumb)

undefined4 FUN_0c28553c(int param_1,undefined4 *param_2,int *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  int iVar20;
  int iVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined2 auStack_40 [2];
  undefined1 auStack_3c [4];
  byte bStack_38;
  byte bStack_37;
  byte bStack_36;
  byte bStack_35;
  byte bStack_34;
  byte bStack_33;
  byte bStack_32;
  byte bStack_31;
  byte bStack_30;
  byte bStack_2f;
  byte bStack_2e;
  byte bStack_2d;
  byte bStack_2c;
  byte bStack_2b;
  byte bStack_2a;
  byte bStack_29;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar16 = FUN_0ca4eea8(0x2cbe6584,param_2[1],4);
  if (iVar16 != 0) {
    *(undefined4 *)*param_2 = param_2[1];
    return 1;
  }
  iVar16 = FUN_0c285274(param_1,param_2[1]);
  if (iVar16 != 0) {
    *(int *)*param_2 = iVar16;
    return 3;
  }
  uVar22 = param_2[1];
  uVar24 = param_2[2];
  uVar23 = param_2[3];
  uVar17 = func_0x0c5975d8(uVar22);
  FUN_0c200b68(uVar22,uVar17,&bStack_38);
  puVar18 = (undefined4 *)ps_record_2(1,0x1c);
  if (puVar18 == (undefined4 *)0x0) {
    *param_3 = 0;
    return 0;
  }
  *puVar18 = uVar24;
  puVar18[2] = uVar23;
  puVar18[1] = param_1;
  puVar19 = (undefined4 *)ps_record_2(1,0x50);
  puVar18[4] = puVar19;
  if (puVar19 == (undefined4 *)0x0) {
    FUN_0ca57f88(puVar18);
    *param_3 = 0;
    return 0;
  }
  uVar1 = *(undefined1 *)((bStack_34 >> 4) + 0x2cd93d68);
  uVar2 = *(undefined1 *)((bStack_34 & 0xf) + 0x2cd93d68);
  uVar3 = *(undefined1 *)((bStack_33 >> 4) + 0x2cd93d68);
  uVar4 = *(undefined1 *)((bStack_33 & 0xf) + 0x2cd93d68);
  uVar5 = *(undefined1 *)((bStack_32 >> 4) + 0x2cd93d68);
  uVar6 = *(undefined1 *)((bStack_32 & 0xf) + 0x2cd93d68);
  uVar7 = *(undefined1 *)((bStack_31 >> 4) + 0x2cd93d68);
  uVar8 = *(undefined1 *)((bStack_31 & 0xf) + 0x2cd93d68);
  uVar9 = *(undefined1 *)((bStack_30 >> 4) + 0x2cd93d68);
  uVar10 = *(undefined1 *)((bStack_30 & 0xf) + 0x2cd93d68);
  uVar11 = *(undefined1 *)((bStack_2f >> 4) + 0x2cd93d68);
  uVar12 = *(undefined1 *)((bStack_2f & 0xf) + 0x2cd93d68);
  uVar13 = *(undefined1 *)((bStack_2e >> 4) + 0x2cd93d68);
  uVar14 = *(undefined1 *)((bStack_2e & 0xf) + 0x2cd93d68);
  uVar15 = *(undefined1 *)((bStack_2d >> 4) + 0x2cd93d68);
  puVar19[1] = CONCAT13(*(undefined1 *)((bStack_35 & 0xf) + 0x2cd93d68),
                        CONCAT12(*(undefined1 *)((bStack_35 >> 4) + 0x2cd93d68),
                                 CONCAT11(*(undefined1 *)((bStack_36 & 0xf) + 0x2cd93d68),
                                          *(undefined1 *)((bStack_36 >> 4) + 0x2cd93d68))));
  puVar19[2] = CONCAT13(uVar4,CONCAT12(uVar3,CONCAT11(uVar2,uVar1)));
  uVar1 = *(undefined1 *)((bStack_2c >> 4) + 0x2cd93d68);
  puVar19[3] = CONCAT13(uVar8,CONCAT12(uVar7,CONCAT11(uVar6,uVar5)));
  puVar19[4] = CONCAT13(uVar12,CONCAT12(uVar11,CONCAT11(uVar10,uVar9)));
  uVar2 = *(undefined1 *)((bStack_2d & 0xf) + 0x2cd93d68);
  *(undefined1 *)(puVar19 + 8) = 0;
  uVar3 = *(undefined1 *)((bStack_2c & 0xf) + 0x2cd93d68);
  uVar4 = *(undefined1 *)((bStack_2a >> 4) + 0x2cd93d68);
  puVar19[5] = CONCAT13(uVar2,CONCAT12(uVar15,CONCAT11(uVar14,uVar13)));
  uVar2 = *(undefined1 *)((bStack_2a & 0xf) + 0x2cd93d68);
  uVar5 = *(undefined1 *)((bStack_38 >> 4) + 0x2cd93d68);
  uVar6 = *(undefined1 *)((bStack_38 & 0xf) + 0x2cd93d68);
  puVar19[6] = CONCAT13(*(undefined1 *)((bStack_2b & 0xf) + 0x2cd93d68),
                        CONCAT12(*(undefined1 *)((bStack_2b >> 4) + 0x2cd93d68),
                                 CONCAT11(uVar3,uVar1)));
  puVar19[7] = CONCAT13(*(undefined1 *)((bStack_29 & 0xf) + 0x2cd93d68),
                        CONCAT12(*(undefined1 *)((bStack_29 >> 4) + 0x2cd93d68),
                                 CONCAT11(uVar2,uVar4)));
  *puVar19 = CONCAT13(*(undefined1 *)((bStack_37 & 0xf) + 0x2cd93d68),
                      CONCAT12(*(undefined1 *)((bStack_37 >> 4) + 0x2cd93d68),CONCAT11(uVar6,uVar5))
                     );
  iVar16 = FUN_0c284918(param_1 + 0xc,puVar19);
  if (iVar16 == 0) {
    iVar21 = puVar18[4];
    iVar16 = *(int *)(iVar21 + 0x38) + 1;
    *(int *)(iVar21 + 0x38) = iVar16;
    iVar16 = norflash_calib_magic_word_valid_3(*(undefined4 *)(iVar21 + 0x3c),iVar16 * 4);
    *(int *)(iVar21 + 0x3c) = iVar16;
    *(undefined4 **)(iVar16 + (*(int *)(iVar21 + 0x38) + 0x3fffffff) * 4) = puVar18;
    uVar17 = *(undefined4 *)(param_1 + 4);
    auStack_40[0] = 0x2f;
    iVar16 = FUN_0ca53f70(uVar17,0);
    if (iVar16 != 0) {
      iVar16 = FUN_0ca4e878(uVar17);
      if (iVar16 == 0) goto LAB_0c28592a;
      iVar20 = FUN_0ca4ebcc(iVar16,auStack_40,auStack_3c);
      if (iVar20 == 0) {
        FUN_0ca57f88(iVar16);
        goto LAB_0c28592a;
      }
      while (iVar20 = FUN_0ca4ebcc(0,auStack_40,auStack_3c), iVar20 != 0) {
        *(undefined1 *)(iVar20 + -1) = 0x2f;
        iVar20 = FUN_0ca53f70(iVar16,0);
        if (iVar20 != 0) {
          FUN_0ca27f7c(iVar16,0x1ff);
        }
      }
      iVar20 = FUN_0ca53f70(iVar16,0);
      if (iVar20 == 0) {
        FUN_0ca57f88(iVar16);
      }
      else {
        iVar20 = FUN_0ca27f7c(iVar16,0x1ff);
        FUN_0ca57f88(iVar16);
        if (iVar20 != 0) goto LAB_0c28592a;
      }
    }
    iVar16 = FUN_0ca46914(puVar18[4] + 0x24,0x2cc2c19c,*(undefined4 *)(param_1 + 4));
    if (iVar16 < 0) {
      *(undefined4 *)(puVar18[4] + 0x24) = 0;
    }
    else {
      FUN_0c2844d0(puVar18 + 3);
      FUN_0c2845b8(puVar18[3],uVar22);
      FUN_0c2848a8(puVar18[3],puVar18);
      iVar16 = FUN_0c284610(puVar18[3],1,*(undefined4 *)(puVar18[4] + 0x24));
      if (iVar16 == 0) {
        FUN_0c284768(*(undefined4 *)(param_1 + 8),puVar18[3],0xc284ea1);
        iVar16 = puVar18[4];
        goto LAB_0c285812;
      }
    }
LAB_0c28592a:
    FUN_0ca4ef40(3,0,0x2cbe658c,uVar22);
    FUN_0c284c20(param_1 + 0xc,iVar21);
    FUN_0ca57f88(*(undefined4 *)(puVar18[4] + 0x24));
    FUN_0ca57f88(puVar18[4]);
    FUN_0c284530(puVar18[3]);
    FUN_0ca57f88(puVar18);
    *param_3 = 0;
    return 0;
  }
  iVar21 = *(int *)(iVar16 + 0x38) + 1;
  *(int *)(iVar16 + 0x38) = iVar21;
  iVar21 = norflash_calib_magic_word_valid_3(*(undefined4 *)(iVar16 + 0x3c),iVar21 * 4);
  *(int *)(iVar16 + 0x3c) = iVar21;
  *(undefined4 **)(iVar21 + (*(int *)(iVar16 + 0x38) + 0x3fffffff) * 4) = puVar18;
  FUN_0ca57f88(puVar18[4]);
  puVar18[4] = iVar16;
LAB_0c285812:
  *param_3 = iVar16;
  return 2;
}


