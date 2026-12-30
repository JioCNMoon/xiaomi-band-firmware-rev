// FUN_0c1e1e3c @ 0xc1e1e3c  (thumb)

int * FUN_0c1e1e3c(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5,int *param_6)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  int *unaff_r8;
  uint unaff_r10;
  int *unaff_r11;
  uint in_r12;
  uint *puVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  undefined4 auStack_a0 [2];
  int iStack_98;
  int iStack_94;
  undefined4 uStack_90;
  undefined1 auStack_88 [4];
  undefined4 uStack_84;
  int aiStack_7c [2];
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  undefined1 *puStack_68;
  undefined8 uStack_50;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  puVar12 = (uint *)&uStack_50;
  if (param_5 == 0) {
    if (*(uint *)(*(int *)(param_1 + 0x10) + 0x2c) < 0x32) {
      FUN_0c124180(0x2cb3a3ec,0xca6,0);
      return unaff_r11;
    }
    piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + 0xc4);
    uVar15 = CONCAT44(0xfffffff9,piVar1);
    *piVar1 = *piVar1 + 1;
    if (param_4 == 3) {
      return piVar1;
    }
  }
  else {
    iVar6 = *param_6;
    if (param_4 == 3) {
      if (param_6[1] != -8) {
        uStack_50._0_4_ = 0;
        piVar1 = (int *)FUN_0c1bdc28();
        return piVar1;
      }
      iVar2 = *(int *)(param_1 + 0x10);
      iVar4 = *(int *)(iVar6 + 0xc);
      if ((*(byte *)(iVar6 + 0xb) & 0xc0) != 0xc0) {
        uVar8 = *(uint *)(iVar6 + 8) & 0x3fffffff;
        iVar4 = *(int *)(*(int *)(iVar2 + 0x34) + (*(int *)(iVar2 + 0x24) - 1U & uVar8) * 4);
        iVar7 = *(int *)(*(int *)(iVar2 + 0x38) + iVar4 * 4);
        while (iVar6 != iVar7) {
          if (iVar4 == 0) {
            piVar1 = (int *)0xc1e1f81;
            uVar15 = FUN_0c124180(0x2cb3a3ec,0xb02,0);
            puVar5 = (uint *)((ulonglong)uVar15 >> 0x20);
            uVar9 = *puVar5;
            uVar10 = puVar5[1];
            puVar11 = (undefined1 *)puVar5[2];
            if (uVar8 == 0) goto LAB_0c1e1fdc;
            puVar12 = auStack_a0;
            puVar11 = auStack_88;
            auStack_a0[0] = 2;
            uStack_84 = (int)uVar15;
            uStack_74 = uVar8;
            uStack_70 = uVar9;
            uStack_6c = uVar10;
            puStack_68 = (undefined1 *)puVar5[2];
            uVar16 = FUN_0c1e1988();
            iVar6 = (int)(uVar16 >> 0x20);
            piVar1 = (int *)uVar16;
            if (iVar6 == 6) {
              return piVar1;
            }
            if ((uint)uStack_50 == 1) {
              uVar8 = uStack_50._4_4_[1];
              if (uVar8 != 0) {
                if (uVar8 + 0xb < 0x12) goto LAB_0c1e1fb6;
                if (0xfffffff4 < uVar8) {
                  *(int *)*uStack_50._4_4_ = *(int *)*uStack_50._4_4_ + 1;
                }
              }
              auStack_a0[0] = 1;
              iVar4 = FUN_0c1cf2b0(uStack_84,aiStack_7c);
              if (iVar4 == 0) {
                iStack_94 = 0;
                if (aiStack_7c[0] < 0) {
                  uVar15 = FUN_0c67ddb8();
                  uVar8 = (uint)((ulonglong)uVar15 >> 0x20);
                  aiStack_7c[0] = (int)uVar15;
                  uVar9 = uVar8 & 0x7fffffff;
                  if (uVar9 < 0x7ff00000 || 0x7ff00000 - uVar9 < (uint)(aiStack_7c[0] == 0)) {
                    iStack_94 = uVar8 + 0x8007fff4;
                  }
                  else {
                    iStack_94 = -0xc;
                    aiStack_7c[0] = 0;
                  }
                }
                uStack_90 = 0x4000;
                auStack_a0[0] = 0x32;
                iStack_98 = aiStack_7c[0];
                iVar6 = FUN_0c1df45c(uStack_84,0x32,piVar1,iVar6);
                if (-1 < iVar6) {
                  return piVar1;
                }
              }
            }
            else {
              if ((int)(uint)uStack_50 < 1) {
                return piVar1;
              }
LAB_0c1e1fb6:
              unaff_r11 = uStack_50._4_4_ + -2;
              uVar8 = 0;
              unaff_r10 = (int)(uint)uStack_50 >> 0x1f;
              uVar9 = 0;
              param_3 = (uint)uStack_50;
              while( true ) {
                uVar10 = (uint)(uVar16 >> 0x20);
                unaff_r8 = (int *)uVar16;
                piVar1 = (int *)unaff_r11[2];
                in_r12 = unaff_r11[3];
                unaff_r11 = unaff_r11 + 2;
LAB_0c1e1fdc:
                uVar16 = CONCAT44(uVar10,unaff_r8);
                uVar3 = *(undefined4 *)(puVar11 + 4);
                if (0xfffffff4 < in_r12) {
                  *piVar1 = *piVar1 + 1;
                }
                puVar12[2] = (uint)piVar1;
                puVar12[3] = in_r12;
                *puVar12 = uVar8;
                puVar12[1] = uVar9;
                puVar12[4] = 0x4000;
                iVar6 = FUN_0c1df9b0(uVar3);
                if (iVar6 < 0) break;
                bVar13 = 0xfffffffe < uVar8;
                uVar8 = uVar8 + 1;
                uVar9 = uVar9 + bVar13;
                if (unaff_r10 == uVar9 && param_3 == uVar8) {
                  return unaff_r8;
                }
              }
            }
            piVar1 = (int *)uVar16;
            if ((0xfffffff4ffffffff < uVar16) &&
               (iVar6 = *piVar1, *piVar1 = iVar6 + -1, iVar6 + -1 < 1)) {
              FUN_0c1b81e0(*(undefined4 *)(*(int *)(puVar11 + 4) + 0x10),*(int *)(puVar11 + 4),
                           piVar1,(int)(uVar16 >> 0x20));
            }
            return (int *)0x0;
          }
          iVar4 = *(int *)(iVar7 + 0xc);
          iVar7 = *(int *)(*(int *)(iVar2 + 0x38) + iVar4 * 4);
        }
      }
      uVar15 = FUN_0c1d4e28(param_1,iVar4,1);
      uStack_50._0_4_ = 0x2cc8c9e0;
      piVar1 = (int *)FUN_0c1d2620(param_1,0x2cb3b354,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      return piVar1;
    }
    uStack_50._0_4_ = 0;
    uVar15 = FUN_0c1bdc28();
    if ((int)((ulonglong)uVar15 >> 0x20) == 6) {
      return (int *)uVar15;
    }
  }
  uStack_50._0_4_ = 5;
  uVar14 = FUN_0c1e1988(param_1,5,param_3,param_4);
  iVar6 = (int)((ulonglong)uVar14 >> 0x20);
  piVar1 = (int *)uVar14;
  if (iVar6 == 6) {
    return piVar1;
  }
  uStack_50 = uVar15;
  FUN_0c1cbb74(param_1,iVar6,piVar1,iVar6);
  uStack_38 = 0;
  uStack_34 = 3;
  uStack_40 = 0;
  uStack_3c = 3;
  uStack_30 = 0x2700;
  uStack_48 = *(uint *)((int)uVar15 + 4) & 0x7fffffff;
  uStack_50._0_4_ = 0x32;
  uStack_44 = 0;
  FUN_0c1c86a8(param_1,0x32,piVar1,iVar6);
  return piVar1;
}


