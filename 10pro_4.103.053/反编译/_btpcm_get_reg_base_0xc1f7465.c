// _btpcm_get_reg_base @ 0xc1f7465  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 _btpcm_get_reg_base(undefined4 *param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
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
  int iVar18;
  uint uVar19;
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
  
  piVar1 = _DAT_0c1f7688;
  iVar18 = *_DAT_0c1f7688;
  if (iVar18 != 0) {
    func_0x0ca57f88(*(undefined4 *)(iVar18 + 0x28));
    func_0x0ca57f88(*(undefined4 *)(iVar18 + 0x70));
    func_0x0ca57f88(iVar18);
    *piVar1 = 0;
  }
  uStack_90 = 8;
  iVar18 = func_0x0ca27b7c(*param_1,0xac4,&uStack_90);
  fVar3 = fStack_88;
  fVar2 = fStack_8c;
  if (iVar18 < 0) {
    func_0x0ca4ef40(3,0,_DAT_0c1f7680);
    func_0x0ca4ef40(3,0,_DAT_0c1f7684);
    return 0;
  }
  uVar16 = (uint)fStack_8c & 0xffff;
  uVar10 = (uint)fStack_8c >> 0x10;
  uVar11 = (uint)fStack_88 & 0xffff;
  uVar12 = (uint)fStack_88 >> 0x10;
  uVar17 = uVar10;
  uVar15 = uVar11;
  uVar13 = uVar12;
  func_0x0ca4ef40(6,0,_DAT_0c1f7664,uVar16,uVar10,uVar11,uVar12);
  puVar4 = (uint *)func_0x0ca58054(0x78);
  if (puVar4 == (uint *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c1f79a0);
    return 0;
  }
  func_0x0ca4ef40(6,0,_DAT_0c1f766c,_DAT_0c1f7668,uVar17,uVar15,uVar13);
  uVar5 = func_0x0ca284b8(_DAT_0c1f7668,0x401);
  *puVar4 = uVar5;
  if ((int)uVar5 < 0) {
    puVar8 = (uint *)func_0x0ca40254();
    uVar17 = *puVar8;
    func_0x0ca4ef40(3,0,_DAT_0c1f7980,_DAT_0c1f797c,uVar17);
    piVar7 = (int *)func_0x0ca40254();
    if (*piVar7 < 1) {
LAB_0c1f76b0:
      func_0x0ca4ef40(6,0,_DAT_0c1f7984);
      uStack_9c = 4;
      iVar18 = func_0x0ca27b7c(*param_1,0xac1,&uStack_9c);
      if (iVar18 < 0) {
        func_0x0ca4ef40(3,0,_DAT_0c1f7998,iVar18,uVar17,uVar15,uVar13);
      }
      else {
        uVar10 = (uint)(0.0 < fStack_98) * (int)fStack_98;
        puVar4[0x1b] = uVar10;
        func_0x0ca4ef40(6,0,_DAT_0c1f7988,uVar10,uVar17,uVar15,uVar13);
      }
      if (puVar4[0x1b] == 0) {
        puVar4[0x1b] = 1000;
      }
      uStack_90 = 0x30;
      iVar18 = func_0x0ca27b7c(*param_1,0xac2,&uStack_90);
      if (iVar18 < 0) {
        func_0x0ca4ef40(3,0,_DAT_0c1f799c);
      }
      else {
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
        func_0x0ca9d35c(fStack_60);
        func_0x0ca9d35c(fStack_64);
        func_0x0ca9d35c(fStack_68);
        func_0x0ca9d35c(fStack_6c);
        func_0x0ca9d35c(fStack_70);
        func_0x0ca9d35c(fStack_74);
        func_0x0ca9d35c(fStack_78);
        func_0x0ca9d35c(fStack_7c);
        func_0x0ca9d35c(fStack_80);
        func_0x0ca9d35c(fStack_84);
        func_0x0ca9d35c(fStack_88);
        func_0x0ca9d35c(fStack_8c);
        func_0x0ca4ef40(6,0,_DAT_0c1f798c);
      }
      *piVar1 = (int)puVar4;
      return 0;
    }
    iVar18 = -*piVar7;
    goto LAB_0c1f78bc;
  }
  iVar18 = func_0x0ca27b7c(uVar5,0x2801,puVar4 + 1);
  if (iVar18 < 0) {
    func_0x0ca4ef40(3,0,_DAT_0c1f79a4,iVar18);
  }
  else {
    iVar18 = func_0x0ca27b7c(*puVar4,0x2802,puVar4 + 3);
    if (iVar18 < 0) {
      func_0x0ca4ef40(3,0,_DAT_0c1f79ac,iVar18);
    }
    else {
      uVar13 = *(byte *)((int)puVar4 + 0x17) - 0x10 & 0xff;
      if ((uVar13 < 0x11) && ((int)((_DAT_0c1f7670 >> uVar13) << 0x1f) < 0)) {
        uVar5 = (uint)(ushort)puVar4[5];
        uVar13 = (uint)(ushort)puVar4[2];
        if ((uVar5 == 0) || (uVar13 == 0)) {
          func_0x0ca4ef40(3,0,_DAT_0c1f7990,uVar5,uVar13);
        }
        else {
          puVar4[0xc] = uVar13 * uVar5;
          uVar5 = puVar4[7];
          if (uVar13 <= uVar5) {
            uVar5 = uVar5 / uVar13;
            uVar13 = func_0x0ca58054(uVar5 << 2);
            puVar4[10] = uVar13;
            if (uVar13 == 0) {
              func_0x0ca4ef40(3,0,_DAT_0c1f79bc,uVar5);
            }
            else {
              uVar19 = 0;
              do {
                uVar17 = *puVar4;
                uVar6 = func_0x0ca1be78(0,puVar4[0xc],1,9,uVar17,uVar15,uVar19 * puVar4[0xc],0);
                *(undefined4 *)(uVar13 + uVar19 * 4) = uVar6;
                uVar13 = puVar4[10];
                if (*(int *)(uVar13 + uVar19 * 4) == -1) {
                  *(undefined4 *)(uVar13 + uVar19 * 4) = 0;
                  piVar7 = (int *)func_0x0ca40254();
                  uVar17 = -*piVar7;
                  func_0x0ca4ef40(3,0,_DAT_0c1f7674,uVar19,uVar17);
                  uVar14 = puVar4[0xb];
                  break;
                }
                uVar19 = uVar19 + 1;
                uVar14 = puVar4[0xb] + 1;
                puVar4[0xb] = uVar14;
              } while (uVar19 < uVar5);
              if (uVar14 != 0) {
                func_0x0ca4ef40(6,0,_DAT_0c1f7678,puVar4[0xc],uVar14,puVar4[7]);
                uVar13 = (uint)*(ushort *)((int)puVar4 + 6);
                puVar4[0xd] = (uint)fVar2;
                puVar4[0xe] = (uint)fVar3;
                uVar5 = (uint)(ushort)puVar4[2];
                if ((uVar16 + uVar11 <= uVar13) && (uVar10 + uVar12 <= uVar5)) {
                  uVar15 = puVar4[4];
                  uVar17 = (uint)(ushort)puVar4[5];
                  func_0x0ca4ef40(6,0,_DAT_0c1f767c,*(undefined1 *)((int)puVar4 + 0x17),uVar17,
                                  uVar15,uVar13,uVar5,uVar16,uVar10,uVar11,uVar12);
                  goto LAB_0c1f76b0;
                }
                func_0x0ca4ef40(3,0,_DAT_0c1f79b4,uVar16,uVar11,uVar13,uVar10,uVar12,uVar5);
                uVar13 = uVar11;
                goto LAB_0c1f7878;
              }
              func_0x0ca4ef40(3,0,_DAT_0c1f79b8,puVar4[0xc],uVar17);
            }
            iVar18 = -0xc;
            goto LAB_0c1f787c;
          }
          func_0x0ca4ef40(3,0,_DAT_0c1f79b0,uVar5,uVar13);
        }
LAB_0c1f7878:
        iVar18 = -0x16;
        uVar17 = uVar13;
      }
      else {
        func_0x0ca4ef40(3,0,_DAT_0c1f79a8);
        iVar18 = -0x8a;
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
        while (iVar9 = *(int *)(uVar15 + uVar10 * 4), iVar9 != 0) {
          func_0x0ca1c120(iVar9,puVar4[0xc]);
          uVar13 = puVar4[0xb];
          uVar10 = uVar10 + 1;
          uVar15 = puVar4[10];
          if (uVar13 <= uVar10) goto LAB_0c1f789c;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar13);
    }
LAB_0c1f789c:
    func_0x0ca57f88(uVar15);
    puVar4[10] = 0;
  }
  puVar4[0xb] = 0;
  puVar4[0xc] = 0;
  if (-1 < (int)*puVar4) {
    func_0x0ca2661c();
    *puVar4 = 0xffffffff;
  }
LAB_0c1f78bc:
  func_0x0ca4ef40(3,0,_DAT_0c1f7994,iVar18,uVar17);
  func_0x0ca57f88(puVar4);
  return 0;
}


