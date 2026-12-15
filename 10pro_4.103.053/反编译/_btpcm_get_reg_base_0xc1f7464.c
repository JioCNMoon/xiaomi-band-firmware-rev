// _btpcm_get_reg_base @ 0xc1f7464  (thumb)

undefined4 _btpcm_get_reg_base(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined4 uStack_9c;
  float fStack_98;
  undefined4 uStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  
  iVar3 = (int)puRam200ff900;
  if (puRam200ff900 != (uint *)0x0) {
    FUN_0ca57f88(*(undefined4 *)((int)puRam200ff900 + 0x28));
    FUN_0ca57f88(*(undefined4 *)(iVar3 + 0x70));
    FUN_0ca57f88(iVar3);
    puRam200ff900 = (uint *)0x0;
  }
  uStack_90 = 8;
  iVar3 = FUN_0ca27b7c(*param_1,0xac4,&uStack_90);
  fVar2 = fStack_88;
  fVar1 = fStack_8c;
  if (iVar3 < 0) {
    FUN_0ca4ef40(3,0,0x2cbd5c40);
    FUN_0ca4ef40(3,0,0x2cbd5c68);
    return 0;
  }
  uVar16 = (uint)fStack_8c & 0xffff;
  uVar10 = (uint)fStack_8c >> 0x10;
  uVar11 = (uint)fStack_88 & 0xffff;
  uVar12 = (uint)fStack_88 >> 0x10;
  uVar17 = uVar10;
  uVar15 = uVar11;
  uVar13 = uVar12;
  FUN_0ca4ef40(6,0,0x2cbd5ca4,uVar16,uVar10,uVar11,uVar12);
  puVar4 = (uint *)FUN_0ca58054(0x78);
  if (puVar4 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2cbd5cd4);
    return 0;
  }
  FUN_0ca4ef40(6,0,0x2cbd5cfc,0x2cd7bd18,uVar17,uVar15,uVar13);
  uVar5 = FUN_0ca284b8(0x2cd7bd18,0x401);
  *puVar4 = uVar5;
  if ((int)uVar5 < 0) {
    puVar8 = (uint *)FUN_0ca40254();
    uVar17 = *puVar8;
    FUN_0ca4ef40(3,0,0x2cbd5d2c,0x2cd7bd18,uVar17);
    piVar7 = (int *)FUN_0ca40254();
    if (*piVar7 < 1) {
LAB_0c1f76b0:
      FUN_0ca4ef40(6,0,0x2cbd5f98);
      uStack_9c = 4;
      iVar3 = FUN_0ca27b7c(*param_1,0xac1,&uStack_9c);
      if (iVar3 < 0) {
        FUN_0ca4ef40(3,0,0x2cbd5ff4,iVar3,uVar17,uVar15,uVar13);
      }
      else {
        uVar10 = (uint)(0.0 < fStack_98) * (int)fStack_98;
        puVar4[0x1b] = uVar10;
        FUN_0ca4ef40(6,0,0x2cbd5fcc,uVar10,uVar17,uVar15,uVar13);
      }
      if (puVar4[0x1b] == 0) {
        puVar4[0x1b] = 1000;
      }
      uStack_90 = 0x30;
      iVar3 = FUN_0ca27b7c(*param_1,0xac2,&uStack_90);
      if (-1 < iVar3) {
        puVar4[0xf] = (uint)(0.0 < fStack_8c) * (int)fStack_8c;
        puVar4[0x10] = (uint)(0.0 < fStack_88) * (int)fStack_88;
        puVar4[0x11] = (uint)(0.0 < fStack_84) * (int)fStack_84;
        puVar4[0x12] = (uint)(0.0 < fStack_80) * (int)fStack_80;
        puVar4[0x13] = (uint)(0.0 < fStack_7c) * (int)fStack_7c;
        puVar4[0x14] = (uint)(0.0 < fStack_78) * (int)fStack_78;
        puVar4[0x15] = (uint)(0.0 < fStack_74) * (int)fStack_74;
        puVar4[0x16] = (uint)(0.0 < fStack_70) * (int)fStack_70;
        puVar4[0x17] = (uint)(0.0 < fStack_6c) * (int)fStack_6c;
        puVar4[0x18] = (uint)(0.0 < fStack_68) * (int)fStack_68;
        puVar4[0x19] = (uint)(0.0 < fStack_64) * (int)fStack_64;
        puVar4[0x1a] = (uint)(0.0 < fStack_60) * (int)fStack_60;
        FUN_0ca9d35c(fStack_60);
        FUN_0ca9d35c(fStack_64);
        FUN_0ca9d35c(fStack_68);
        FUN_0ca9d35c(fStack_6c);
        FUN_0ca9d35c(fStack_70);
        FUN_0ca9d35c(fStack_74);
        FUN_0ca9d35c(fStack_78);
        FUN_0ca9d35c(fStack_7c);
        FUN_0ca9d35c(fStack_80);
        FUN_0ca9d35c(fStack_84);
        FUN_0ca9d35c(fStack_88);
        FUN_0ca9d35c(fStack_8c);
        FUN_0ca4ef40(6,0,0x2cbd6024);
        puRam200ff900 = puVar4;
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2cbd6078);
      puRam200ff900 = puVar4;
      return 0;
    }
    iVar3 = -*piVar7;
    goto LAB_0c1f78bc;
  }
  iVar3 = FUN_0ca27b7c(uVar5,0x2801,puVar4 + 1);
  if (iVar3 < 0) {
    FUN_0ca4ef40(3,0,0x2cbd5d50,iVar3);
  }
  else {
    iVar3 = FUN_0ca27b7c(*puVar4,0x2802,puVar4 + 3);
    if (iVar3 < 0) {
      FUN_0ca4ef40(3,0,0x2cbd5d7c,iVar3);
    }
    else {
      uVar13 = *(byte *)((int)puVar4 + 0x17) - 0x10 & 0xff;
      if ((uVar13 < 0x11) && ((int)((0x10101U >> uVar13) << 0x1f) < 0)) {
        uVar5 = (uint)(ushort)puVar4[5];
        uVar13 = (uint)(ushort)puVar4[2];
        if ((uVar5 == 0) || (uVar13 == 0)) {
          FUN_0ca4ef40(3,0,0x2cbd5da8,uVar5,uVar13);
        }
        else {
          puVar4[0xc] = uVar13 * uVar5;
          uVar5 = puVar4[7];
          if (uVar13 <= uVar5) {
            uVar5 = uVar5 / uVar13;
            uVar13 = FUN_0ca58054(uVar5 << 2);
            puVar4[10] = uVar13;
            if (uVar13 == 0) {
              FUN_0ca4ef40(3,0,0x2cbd5e00,uVar5);
            }
            else {
              uVar18 = 0;
              do {
                uVar17 = *puVar4;
                uVar6 = FUN_0ca1be78(0,puVar4[0xc],1,9,uVar17,uVar15,uVar18 * puVar4[0xc],0);
                *(undefined4 *)(uVar13 + uVar18 * 4) = uVar6;
                uVar13 = puVar4[10];
                if (*(int *)(uVar13 + uVar18 * 4) == -1) {
                  *(undefined4 *)(uVar13 + uVar18 * 4) = 0;
                  piVar7 = (int *)FUN_0ca40254();
                  uVar17 = -*piVar7;
                  FUN_0ca4ef40(3,0,0x2cbd5e24,uVar18,uVar17);
                  uVar14 = puVar4[0xb];
                  break;
                }
                uVar18 = uVar18 + 1;
                uVar14 = puVar4[0xb] + 1;
                puVar4[0xb] = uVar14;
              } while (uVar18 < uVar5);
              if (uVar14 != 0) {
                FUN_0ca4ef40(6,0,0x2cbd5e74,puVar4[0xc],uVar14,puVar4[7]);
                uVar13 = (uint)*(ushort *)((int)puVar4 + 6);
                puVar4[0xd] = (uint)fVar1;
                puVar4[0xe] = (uint)fVar2;
                uVar5 = (uint)(ushort)puVar4[2];
                if ((uVar16 + uVar11 <= uVar13) && (uVar10 + uVar12 <= uVar5)) {
                  uVar15 = puVar4[4];
                  uVar17 = (uint)(ushort)puVar4[5];
                  FUN_0ca4ef40(6,0,0x2cbd5efc,*(undefined1 *)((int)puVar4 + 0x17),uVar17,uVar15,
                               uVar13,uVar5,uVar16,uVar10,uVar11,uVar12);
                  goto LAB_0c1f76b0;
                }
                FUN_0ca4ef40(3,0,0x2cbd5eb8,uVar16,uVar11,uVar13,uVar10,uVar12,uVar5);
                uVar13 = uVar11;
                goto LAB_0c1f7878;
              }
              FUN_0ca4ef40(3,0,0x2cbd5e44,puVar4[0xc],uVar17);
            }
            iVar3 = -0xc;
            goto LAB_0c1f787c;
          }
          FUN_0ca4ef40(3,0,0x2cbd5dd0,uVar5,uVar13);
        }
LAB_0c1f7878:
        iVar3 = -0x16;
        uVar17 = uVar13;
      }
      else {
        FUN_0ca4ef40(3,0,0x2cbd5c00);
        iVar3 = -0x8a;
      }
    }
  }
LAB_0c1f787c:
  uVar15 = puVar4[10];
  if (uVar15 != 0) {
    uVar13 = puVar4[0xb];
    if (uVar13 != 0) {
      uVar10 = 0;
      do {
        while (iVar9 = *(int *)(uVar15 + uVar10 * 4), iVar9 == 0) {
          uVar10 = uVar10 + 1;
          if (uVar13 <= uVar10) goto LAB_0c1f789c;
        }
        FUN_0ca1c120(iVar9,puVar4[0xc]);
        uVar13 = puVar4[0xb];
        uVar10 = uVar10 + 1;
        uVar15 = puVar4[10];
      } while (uVar10 < uVar13);
    }
LAB_0c1f789c:
    FUN_0ca57f88(uVar15);
    puVar4[10] = 0;
  }
  puVar4[0xb] = 0;
  puVar4[0xc] = 0;
  if (-1 < (int)*puVar4) {
    FUN_0ca2661c();
    *puVar4 = 0xffffffff;
  }
LAB_0c1f78bc:
  FUN_0ca4ef40(3,0,0x2cbd5f64,iVar3,uVar17);
  FUN_0ca57f88(puVar4);
  return 0;
}


