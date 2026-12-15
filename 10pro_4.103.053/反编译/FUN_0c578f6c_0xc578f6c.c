// FUN_0c578f6c @ 0xc578f6c  (thumb)

undefined4 FUN_0c578f6c(undefined4 param_1,int param_2,int *param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint *puVar4;
  uint *puVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint *puVar10;
  undefined4 extraout_r1;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined1 *puVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  undefined1 *puVar18;
  undefined4 uVar19;
  longlong lVar20;
  int iStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined4 uStack_54;
  int *piStack_4c;
  int iStack_48;
  uint uStack_44;
  uint **ppuStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  uint *puStack_30;
  int iStack_2c;
  
  iVar11 = *param_3;
  puVar2 = (undefined1 *)param_3[1];
  uVar16 = (int)puVar2 - iVar11;
  if (*(char *)(param_2 + 0x1b) != '\x01') {
    uVar9 = (uint)*(byte *)(param_2 + 0x1a);
    uVar13 = uVar9 * 0x160;
    uVar17 = uVar13 + uVar16;
    if (uVar17 <= uVar16) {
      if (CARRY4(uVar13,uVar16)) {
        param_3[1] = iVar11 + uVar17;
        uVar9 = (uint)*(byte *)(param_2 + 0x1a);
      }
      goto LAB_0c578fce;
    }
    uVar9 = param_3[2] - (int)puVar2;
    if (uVar9 <= uVar13 && uVar13 - uVar9 != 0) {
      if ((int)uVar17 < 0) goto LAB_0c5791c4;
      uVar9 = param_3[2] - iVar11;
      if (uVar9 < 0x3fffffff) {
        uVar9 = uVar9 * 2;
        if (uVar9 < uVar17) {
          uVar9 = uVar17;
        }
      }
      else {
        uVar9 = 0x7fffffff;
      }
      iVar11 = FUN_0c9c1e5c(uVar9);
      puVar2 = (undefined1 *)(iVar11 + uVar16);
      for (puVar14 = puVar2; puVar14 != (undefined1 *)(uVar17 + iVar11); puVar14 = puVar14 + 1) {
        if (puVar14 != (undefined1 *)0x0) {
          *puVar14 = 0;
        }
      }
      puVar6 = (undefined1 *)*param_3;
      puVar18 = (undefined1 *)param_3[1];
      puVar3 = puVar2;
      puVar14 = puVar18;
      if (puVar18 != puVar6) {
        do {
          puVar14 = puVar14 + -1;
          puVar3[-1] = *puVar14;
          puVar3 = puVar3 + -1;
        } while (puVar14 != puVar6);
        puVar2 = puVar2 + ((int)puVar6 - (int)puVar18);
      }
      iVar15 = param_3[2];
      *param_3 = (int)puVar2;
      param_3[1] = (int)(uVar17 + iVar11);
      param_3[2] = iVar11 + uVar9;
      if (puVar6 == (undefined1 *)0x0) {
        uVar9 = (uint)*(byte *)(param_2 + 0x1a);
        puVar2 = puVar2 + uVar16;
      }
      else {
        FUN_0c9c1eac(puVar6,iVar15 - (int)puVar6);
        uVar9 = (uint)*(byte *)(param_2 + 0x1a);
        puVar2 = (undefined1 *)(*param_3 + uVar16);
      }
      goto LAB_0c578fce;
    }
    puVar14 = puVar2 + uVar13;
    if (puVar2 != puVar14) {
      if (puVar2 == (undefined1 *)0x0) {
        if (puVar14 != (undefined1 *)0x1) {
          puVar2 = (undefined1 *)0x1;
          goto LAB_0c578fbe;
        }
      }
      else {
LAB_0c578fbe:
        do {
          puVar3 = puVar2 + 1;
          *puVar2 = 0;
          puVar2 = puVar3;
        } while (puVar14 != puVar3);
        iVar11 = *param_3;
      }
      puVar2 = (undefined1 *)(iVar11 + uVar16);
    }
    param_3[1] = (int)puVar14;
    uVar9 = (uint)*(byte *)(param_2 + 0x1a);
LAB_0c578fce:
    FUN_0c578e9c(puVar2,uVar9,param_2 + 0x20);
    return 0;
  }
  FUN_0c5653b8(&puStack_30,param_2,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14));
  if (puStack_30 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc3391c,0x2cc331a8);
  }
  puVar14 = (undefined1 *)*param_3;
  puVar2 = (undefined1 *)param_3[1];
  uVar13 = (int)puVar2 - (int)puVar14;
  uVar9 = uVar16 + iStack_2c * 0xc + 0x160;
  if (uVar9 <= uVar13) {
    if (uVar9 < uVar13) {
      puVar2 = puVar14 + uVar9;
    }
    if (uVar9 < uVar13) {
      param_3[1] = (int)puVar2;
    }
    goto LAB_0c579026;
  }
  if ((uint)(param_3[2] - (int)puVar2) < uVar9 - uVar13) {
    if ((int)uVar9 < 0) {
LAB_0c5791c4:
      uVar19 = 0xc5791c9;
      FUN_0ca47fd4();
      uVar12 = uRam2ce07f10;
      piStack_4c = param_3;
      iStack_48 = param_2;
      uStack_44 = uVar16;
      ppuStack_40 = &puStack_30;
      uStack_3c = uVar19;
      iVar11 = FUN_0ca284b8(uRam2ce07f10,0x401);
      if (iVar11 < 0) {
        puVar8 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc33930,0x2cc331a8,*puVar8);
        return 0xffffffff;
      }
      iVar15 = FUN_0ca284b8(uRam200eb898,0x426,0x1b6);
      iStack_9c = iVar15;
      if (iVar15 < 0) {
        puVar8 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc33948,0x2cc331a8,*puVar8);
      }
      else {
        uStack_58 = 1;
        uStack_80 = 0x2cdbcc34;
        uStack_54 = 0xffffffff;
        piStack_7c = &iStack_9c;
        uStack_78 = CONCAT22(uStack_78._2_2_,0x4955);
        iStack_60 = 0;
        uStack_5c = 0;
        uStack_68 = 0;
        uStack_64 = 0;
        uStack_6c = 0;
        uStack_74 = FUN_0ca4fa14();
        FUN_0c56197c();
        uStack_70 = FUN_0c561990();
        uStack_6c = CONCAT22(0x160,(undefined2)uStack_6c);
        uStack_78 = CONCAT13(0x15,(undefined3)uStack_78);
        uVar1 = FUN_0c91589c();
        uStack_78._0_3_ = CONCAT12(uVar1,(undefined2)uStack_78);
        iVar7 = FUN_0c5785ec(iVar11,&uStack_80);
        if (iVar7 != -1) {
          FUN_0ca2661c(iVar11);
          if (iStack_60 != 0) {
            FUN_0ca4ef40(3,0,0x2cc33974,0x2cc331a8,uStack_5c,iStack_60);
            FUN_0ca2661c(iVar15);
            return 0xffffffff;
          }
          lVar20 = FUN_0ca27eb8(iStack_9c,extraout_r1,0,0,0);
          if (lVar20 == 0) {
            uStack_98 = uStack_78;
            uStack_94 = uStack_74;
            uStack_90 = uStack_70;
            uStack_8c = uStack_6c;
            uStack_88 = uStack_68;
            uStack_84 = uStack_64;
            iVar11 = FUN_0ca2a76c(iStack_9c,&uStack_98,0x18);
            if (iVar11 == 0x18) {
              FUN_0ca2661c(iVar15);
              iVar11 = FUN_0ca28f60(uRam200eb898,uVar12);
              if (iVar11 < 0) {
                puVar8 = (undefined4 *)FUN_0ca40254();
                FUN_0ca4ef40(3,0,0x2cc339c4,0x2cc331a8,*puVar8);
                return 0xffffffff;
              }
              return 0;
            }
            puVar8 = (undefined4 *)FUN_0ca40254();
            uVar12 = 0x2cc339a8;
          }
          else {
            puVar8 = (undefined4 *)FUN_0ca40254();
            uVar12 = 0x2cc33990;
          }
          FUN_0ca4ef40(3,0,uVar12,0x2cc331a8,*puVar8);
          FUN_0ca2661c(iVar15);
          return 0xffffffff;
        }
        FUN_0ca4ef40(3,0,0x2cc33960,0x2cc331a8);
        FUN_0ca2661c(iVar15);
      }
      FUN_0ca2661c(iVar11);
      return 0xffffffff;
    }
    uVar17 = param_3[2] - (int)puVar14;
    if (uVar17 < 0x3fffffff) {
      uVar17 = uVar17 * 2;
      if (uVar17 < uVar9) {
        uVar17 = uVar9;
      }
    }
    else {
      uVar17 = 0x7fffffff;
    }
    iVar11 = FUN_0c9c1e5c(uVar17);
    puVar14 = (undefined1 *)(iVar11 + uVar13);
    for (puVar2 = puVar14; puVar2 != (undefined1 *)(uVar9 + iVar11); puVar2 = puVar2 + 1) {
      if (puVar2 != (undefined1 *)0x0) {
        *puVar2 = 0;
      }
    }
    puVar6 = (undefined1 *)*param_3;
    puVar18 = (undefined1 *)param_3[1];
    puVar3 = puVar14;
    puVar2 = puVar18;
    if (puVar18 != puVar6) {
      do {
        puVar2 = puVar2 + -1;
        puVar3[-1] = *puVar2;
        puVar3 = puVar3 + -1;
      } while (puVar6 != puVar2);
      puVar14 = puVar14 + ((int)puVar6 - (int)puVar18);
    }
    iVar15 = param_3[2];
    *param_3 = (int)puVar14;
    param_3[1] = (int)(uVar9 + iVar11);
    param_3[2] = uVar17 + iVar11;
    if (puVar6 != (undefined1 *)0x0) {
      FUN_0c9c1eac(puVar6,iVar15 - (int)puVar6);
      puVar14 = (undefined1 *)*param_3;
    }
    goto LAB_0c579026;
  }
  puVar3 = puVar2 + (uVar9 - uVar13);
  if (puVar2 == (undefined1 *)0x0) {
    if (puVar3 != (undefined1 *)0x1) {
      puVar2 = (undefined1 *)0x1;
      goto LAB_0c579116;
    }
  }
  else {
LAB_0c579116:
    do {
      puVar14 = puVar2 + 1;
      *puVar2 = 0;
      puVar2 = puVar14;
    } while (puVar3 != puVar14);
    puVar14 = (undefined1 *)*param_3;
  }
  param_3[1] = (int)puVar3;
LAB_0c579026:
  if (*(char *)(param_2 + 9) == '\0') {
    iStack_38 = 0;
  }
  else {
    iStack_38 = param_2 + 0xb0;
  }
  FUN_0c578cd8(param_1,puVar14 + uVar16,iStack_2c,param_2 + 0x20);
  if (iStack_2c != 0) {
    puVar4 = puStack_30;
    puVar10 = (uint *)(puVar14 + uVar16 + 0x160);
    do {
      puVar5 = puVar4 + 3;
      *puVar10 = *puVar4 & 0xff;
      puVar10[1] = puVar4[1];
      puVar10[2] = puVar4[2];
      puVar4 = puVar5;
      puVar10 = puVar10 + 3;
    } while (puVar5 != puStack_30 + iStack_2c * 3);
  }
  if (puStack_30 != (uint *)0x0) {
    FUN_0c9c1e9c();
    return 0;
  }
  return 0;
}


