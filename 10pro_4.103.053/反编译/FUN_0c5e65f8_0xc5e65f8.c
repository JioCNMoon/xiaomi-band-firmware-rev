// FUN_0c5e65f8 @ 0xc5e65f8  (thumb)

uint FUN_0c5e65f8(uint param_1,int param_2,int param_3,uint *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  char cVar22;
  byte bVar23;
  longlong lVar24;
  uint *puStack_e4;
  uint uStack_e0;
  uint uStack_dc;
  uint *puStack_d8;
  uint uStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  uint *puStack_c4;
  uint uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  
  cVar22 = cRam20104db8;
  if (param_4 == (uint *)0x0) {
    return param_1;
  }
  bVar23 = *(byte *)(param_1 + 0x1b0);
  uVar4 = (uint)bVar23;
  if (uVar4 == 0) {
    return 0;
  }
  if (cRam201041cb == '\0') {
    return uVar4;
  }
  if (cRam201041c7 == -1) {
    return uVar4;
  }
  if (param_2 == 0x2ce0a778) {
    FUN_0ca4ef40(6,0,0x2cc3e8dc,0x2cc3e42c,param_4[2],(char)*param_4,*(char *)((int)param_4 + 0x11))
    ;
    uStack_3c = 0;
    iStack_38 = 0;
    uStack_40 = 0;
    uStack_34 = 0;
    FUN_0ca61a5c(1,&uStack_40);
    iVar15 = iRam20104da8;
    uVar4 = iStack_38 * 0x431bde83;
    uVar6 = iStack_38 / 1000000;
    iVar5 = uStack_40 * 1000 + uVar6;
    iVar9 = ((uStack_3c +
             ((((uStack_3c << 5 | uStack_40 >> 0x1b) - uStack_3c) -
              (uint)(uStack_40 * 0x20 < uStack_40)) * 4 | uStack_40 * 0x1f >> 0x1e) +
             (uint)CARRY4(uStack_40 * 0x7c,uStack_40)) * 8 | uStack_40 * 0x7d >> 0x1d) +
            ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_40 * 1000,uVar6);
    cVar22 = (char)*param_4;
    if (cVar22 == '\x04') {
      if (cRam20104dac == '\0') {
        *(uint *)(iRam20104da8 + 0x1b4) = param_4[2];
        FUN_0c5e55b8(iVar15,param_4);
        FUN_0c54f0a8(param_1,0x2cdbc2ac,0,0,0);
        FUN_0c54f0a8(param_1,0x2cd93e0c,0x19,400000,0);
      }
      else {
        FUN_0ca4ef40(3,0,0x2cc3e6c8,0x2cc3e42c,param_4[2],*(undefined4 *)(iRam20104da8 + 0x1b8));
      }
      cRam20104dac = 1;
      cRam20104db8 = 1;
      cRam20104dad = 0;
      FUN_0caffd7c(*(undefined4 *)(param_1 + 0x180),iVar9,2,0,iVar5,iVar9);
      uStack_40 = 0;
      uStack_3c = 0;
      iStack_38 = 0;
      uStack_34 = 0;
      FUN_0ca61a5c(1,&uStack_40);
      uVar4 = iStack_38 / 1000000;
      iVar15 = uStack_40 * 1000 + uVar4;
      FUN_0c5a24ac(param_1,0,0x2cc3e6f0,iVar15,iVar15,
                   ((uStack_3c +
                    ((((uStack_3c << 5 | uStack_40 >> 0x1b) - uStack_3c) -
                     (uint)(uStack_40 * 0x20 < uStack_40)) * 4 | uStack_40 * 0x1f >> 0x1e) +
                    (uint)CARRY4(uStack_40 * 0x7c,uStack_40)) * 8 | uStack_40 * 0x7d >> 0x1d) +
                   ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_40 * 1000,uVar4),iVar5,iVar9,0,
                   0xbff00000,0,0xbff00000,0,0xbff00000,0,0,0,0xbff00000,0,0xbff00000,0,0xbff00000,
                   0xffffffff,2);
      uVar4 = FUN_0cafff90(*(undefined4 *)(param_1 + 0x180),iVar9,2,0,iVar5,iVar9);
      return uVar4;
    }
    if (cVar22 != '\x06') {
      if (cVar22 == '\x05') {
        if (cRam20104dac == '\x01') {
          cRam20104dac = '\x02';
        }
        *(uint *)(iRam20104da8 + 0x1b8) = param_4[2];
        uStack_40 = 0;
        uStack_3c = 0;
        iStack_38 = 0;
        uStack_34 = 0;
        FUN_0ca61a5c(1,&uStack_40);
        uVar4 = iStack_38 / 1000000;
        iVar15 = uStack_40 * 1000 + uVar4;
        FUN_0c5a24ac(param_1,0,0x2cc3e5e8,iVar15,iVar15,
                     ((uStack_3c +
                      ((((uStack_3c << 5 | uStack_40 >> 0x1b) - uStack_3c) -
                       (uint)(uStack_40 * 0x20 < uStack_40)) * 4 | uStack_40 * 0x1f >> 0x1e) +
                      (uint)CARRY4(uStack_40 * 0x7c,uStack_40)) * 8 | uStack_40 * 0x7d >> 0x1d) +
                     ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_40 * 1000,uVar4),0,
                     0xbff0000000000000,0xbff0000000000000,0xbff0000000000000,0,0xbff0000000000000,
                     0xbff0000000000000,0xbff0000000000000,0xffffffff,0);
        uVar4 = FUN_0cafff90(*(undefined4 *)(param_1 + 0x180),iVar9,0,0,iVar5,iVar9);
        uStack_3c = CONCAT31(uStack_3c._1_3_,*(char *)((int)param_4 + 0x11));
        if (*(char *)((int)param_4 + 0x11) == '\x01') {
          uVar6 = (uint)uRam2ce0a76c;
          uStack_40 = CONCAT31(uStack_40._1_3_,4);
          uVar4 = FUN_0c287554(*(undefined4 *)(iRam20104da8 + 0x18c),&uStack_40,uVar6);
          if (uVar4 != uVar6) {
            puVar2 = (undefined4 *)FUN_0ca40254();
            uVar4 = FUN_0ca4ef40(3,0,0x2cc3e724,0x2cc3e42c,0xffffffff,*puVar2);
          }
        }
      }
      return uVar4;
    }
    uStack_40 = 0;
    uStack_3c = 0;
    iStack_38 = 0;
    uStack_34 = 0;
    FUN_0ca61a5c(1,&uStack_40);
    uVar4 = iStack_38 / 1000000;
    iVar15 = uStack_40 * 1000 + uVar4;
    FUN_0c5a24ac(param_1,0,0x2cc3e6f0,iVar15,iVar15,
                 ((uStack_3c +
                  ((((uStack_3c << 5 | uStack_40 >> 0x1b) - uStack_3c) -
                   (uint)(uStack_40 * 0x20 < uStack_40)) * 4 | uStack_40 * 0x1f >> 0x1e) +
                  (uint)CARRY4(uStack_40 * 0x7c,uStack_40)) * 8 | uStack_40 * 0x7d >> 0x1d) +
                 ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_40 * 1000,uVar4),0,0,0,0xbff00000,0,
                 0xbff00000,0,0xbff00000,0,0,0,0xbff00000,0,0xbff00000,0,0xbff00000,0xffffffff,1);
    uVar4 = FUN_0cafff90(*(undefined4 *)(param_1 + 0x180),iVar9,1,0,iVar5,iVar9);
    return uVar4;
  }
  if (param_2 == 0x2cd80e50) {
    uVar4 = FUN_0c5e4fa8(param_1,param_4[3],*param_4,param_4[1],param_4[2],param_4[3]);
    return uVar4;
  }
  if (param_2 == iRam2cdbc564) {
    if (param_3 != 0) {
      if (param_3 == 1) {
        if (*(int *)(param_1 + 0x44) == 0) {
          return uVar4;
        }
        uVar4 = *(uint *)(param_1 + 0x48);
        uVar17 = *(uint *)(param_1 + 0x4c);
        iVar15 = *(int *)(param_1 + 0x50);
        uVar6 = uVar17 + 1;
        if (uVar17 < iVar15 + uVar4) {
          bVar23 = uVar6 - iVar15 == uVar4;
LAB_0c5e75b2:
          uVar17 = (uint)bVar23 | (uint)*(byte *)(param_1 + 0x164) << 1;
          if (uVar17 == 2) {
            *(byte *)(param_1 + 0x164) = bVar23;
            FUN_0ca4ef40(4,0,0x2cc342cc,*(undefined4 *)(param_1 + 0x178),1,
                         *(undefined4 *)(param_1 + 0x160));
            uVar4 = *(uint *)(param_1 + 0x48);
            iVar15 = *(int *)(param_1 + 0x4c);
            iVar9 = *(int *)(param_1 + 0x44);
            goto LAB_0c5e75e6;
          }
          if (uVar17 == 3) {
LAB_0c5e77f0:
            *(int *)(param_1 + 0x160) = *(int *)(param_1 + 0x160) + 1;
          }
          else if (uVar17 == 1) goto LAB_0c5e7740;
          *(byte *)(param_1 + 0x164) = bVar23;
          *(uint *)(param_1 + 0x4c) = uVar6;
          puVar10 = (uint *)(*(int *)(param_1 + 0x44) + (uVar6 - uVar4 * (uVar6 / uVar4)) * 0x28);
        }
        else {
          if (uVar17 == 0xffffffff) {
            bVar23 = uVar4 + iVar15 == 0;
            goto LAB_0c5e75b2;
          }
          *(uint *)(param_1 + 0x50) = uVar6 - uVar4;
          if (((uint)*(byte *)(param_1 + 0x164) << 1 | 1) == 3) goto LAB_0c5e77f0;
LAB_0c5e7740:
          *(byte *)(param_1 + 0x164) = bVar23;
          *(undefined4 *)(param_1 + 0x160) = 1;
          FUN_0ca4ef40(4,0,0x2cc35168,*(undefined4 *)(param_1 + 0x178),1);
          uVar4 = *(uint *)(param_1 + 0x48);
          iVar15 = *(int *)(param_1 + 0x4c);
          iVar9 = *(int *)(param_1 + 0x44);
LAB_0c5e75e6:
          uVar17 = iVar15 + 1;
          uVar6 = uVar17 / uVar4;
          *(uint *)(param_1 + 0x4c) = uVar17;
          puVar10 = (uint *)(iVar9 + (uVar17 - uVar4 * uVar6) * 0x28);
          if (puVar10 == (uint *)0x0) goto LAB_0c5e760e;
        }
        uVar4 = param_4[1];
        uVar6 = param_4[2];
        uVar17 = param_4[3];
        *puVar10 = *param_4;
        puVar10[1] = uVar4;
        puVar10[2] = uVar6;
        puVar10[3] = uVar17;
        uVar4 = param_4[5];
        uVar6 = param_4[6];
        uVar17 = param_4[7];
        puVar10[4] = param_4[4];
        puVar10[5] = uVar4;
        puVar10[6] = uVar6;
        puVar10[7] = uVar17;
        uVar6 = param_4[8];
        uVar4 = param_4[9];
        puVar10[8] = uVar6;
        puVar10[9] = uVar4;
LAB_0c5e760e:
        *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) + 1;
        return uVar6;
      }
      if (param_3 != 2) {
        return uVar4;
      }
      iVar15 = *(int *)(param_1 + 0x58);
      if (iVar15 == 0) {
        return uVar4;
      }
      uVar4 = *(uint *)(param_1 + 0x5c);
      uVar6 = *(uint *)(param_1 + 0x60);
      iVar9 = *(int *)(param_1 + 100);
      if (uVar6 < iVar9 + uVar4) {
        bVar23 = (uVar6 + 1) - iVar9 == uVar4;
LAB_0c5e6934:
        uVar17 = (uint)bVar23 | (uint)*(byte *)(param_1 + 0x16c) << 1;
        if (uVar17 == 2) {
          *(byte *)(param_1 + 0x16c) = bVar23;
          FUN_0ca4ef40(4,0,0x2cc342cc,*(undefined4 *)(param_1 + 0x178),2,
                       *(undefined4 *)(param_1 + 0x168));
          uVar4 = *(uint *)(param_1 + 0x5c);
          uVar6 = *(uint *)(param_1 + 0x60);
          iVar15 = *(int *)(param_1 + 0x58);
          goto LAB_0c5e6964;
        }
        if (uVar17 == 3) {
LAB_0c5e7806:
          *(byte *)(param_1 + 0x16c) = bVar23;
          *(int *)(param_1 + 0x168) = *(int *)(param_1 + 0x168) + 1;
          goto LAB_0c5e6964;
        }
        if (uVar17 != 1) {
          *(byte *)(param_1 + 0x16c) = bVar23;
          goto LAB_0c5e6964;
        }
      }
      else {
        if (uVar6 == 0xffffffff) {
          bVar23 = uVar4 + iVar9 == 0;
          goto LAB_0c5e6934;
        }
        *(uint *)(param_1 + 100) = (uVar6 + 1) - uVar4;
        if (((uint)*(byte *)(param_1 + 0x16c) << 1 | 1) == 3) goto LAB_0c5e7806;
      }
      *(byte *)(param_1 + 0x16c) = bVar23;
      *(undefined4 *)(param_1 + 0x168) = 1;
      FUN_0ca4ef40(4,0,0x2cc35168,*(undefined4 *)(param_1 + 0x178),2);
      uVar4 = *(uint *)(param_1 + 0x5c);
      uVar6 = *(uint *)(param_1 + 0x60);
      iVar15 = *(int *)(param_1 + 0x58);
LAB_0c5e6964:
      uVar6 = uVar6 + 1;
      uVar17 = uVar6 / uVar4;
      *(uint *)(param_1 + 0x60) = uVar6;
      puVar10 = (uint *)(iVar15 + (uVar6 - uVar4 * uVar17) * 0x28);
      if (puVar10 != (uint *)0x0) {
        uVar4 = param_4[1];
        uVar6 = param_4[2];
        uVar17 = param_4[3];
        *puVar10 = *param_4;
        puVar10[1] = uVar4;
        puVar10[2] = uVar6;
        puVar10[3] = uVar17;
        uVar4 = param_4[5];
        uVar6 = param_4[6];
        uVar17 = param_4[7];
        puVar10[4] = param_4[4];
        puVar10[5] = uVar4;
        puVar10[6] = uVar6;
        puVar10[7] = uVar17;
        uVar17 = param_4[8];
        uVar4 = param_4[9];
        puVar10[8] = uVar17;
        puVar10[9] = uVar4;
      }
      *(int *)(param_1 + 0x11c) = *(int *)(param_1 + 0x11c) + 1;
      return uVar17;
    }
    if (cRam20104db8 == '\0') {
      return uVar4;
    }
    puStack_e4 = *(uint **)(param_1 + 0x30);
    iVar15 = param_1 + 0x28;
    if (puStack_e4 == (uint *)0x0) goto LAB_0c5e66ea;
    uVar4 = *(uint *)(param_1 + 0x34);
    uVar17 = *(uint *)(param_1 + 0x38);
    iVar9 = *(int *)(param_1 + 0x3c);
    uVar6 = uVar17 + 1;
    if (uVar17 < iVar9 + uVar4) {
      cVar22 = uVar6 - iVar9 == uVar4;
LAB_0c5e6696:
      uVar17 = (uint)(byte)cVar22 | (uint)*(byte *)(param_1 + 0x15c) << 1;
      if (uVar17 == 2) {
        *(char *)(param_1 + 0x15c) = cVar22;
        FUN_0ca4ef40(4,0,0x2cc342cc,*(undefined4 *)(param_1 + 0x178),0,
                     *(undefined4 *)(param_1 + 0x158));
        goto LAB_0c5e7638;
      }
      if (uVar17 == 3) {
LAB_0c5e771a:
        *(int *)(param_1 + 0x158) = *(int *)(param_1 + 0x158) + 1;
      }
      else if (uVar17 == 1) goto LAB_0c5e767c;
      *(char *)(param_1 + 0x15c) = cVar22;
      *(uint *)(param_1 + 0x38) = uVar6;
      puVar10 = puStack_e4 + (uVar6 - uVar4 * (uVar6 / uVar4)) * 10;
LAB_0c5e66ca:
      uVar4 = param_4[1];
      uVar6 = param_4[2];
      uVar17 = param_4[3];
      *puVar10 = *param_4;
      puVar10[1] = uVar4;
      puVar10[2] = uVar6;
      puVar10[3] = uVar17;
      uVar4 = param_4[5];
      uVar6 = param_4[6];
      uVar17 = param_4[7];
      puVar10[4] = param_4[4];
      puVar10[5] = uVar4;
      puVar10[6] = uVar6;
      puVar10[7] = uVar17;
      uVar4 = param_4[9];
      puVar10[8] = param_4[8];
      puVar10[9] = uVar4;
      puStack_e4 = *(uint **)(param_1 + 0x30);
    }
    else {
      if (uVar17 == 0xffffffff) {
        cVar22 = uVar4 + iVar9 == 0;
        goto LAB_0c5e6696;
      }
      *(uint *)(param_1 + 0x3c) = uVar6 - uVar4;
      if (((uint)*(byte *)(param_1 + 0x15c) << 1 | 1) == 3) goto LAB_0c5e771a;
LAB_0c5e767c:
      *(char *)(param_1 + 0x15c) = cVar22;
      *(undefined4 *)(param_1 + 0x158) = 1;
      FUN_0ca4ef40(4,0,0x2cc35168,*(undefined4 *)(param_1 + 0x178),0);
LAB_0c5e7638:
      uVar4 = *(int *)(param_1 + 0x38) + 1;
      puStack_e4 = *(uint **)(param_1 + 0x30);
      *(uint *)(param_1 + 0x38) = uVar4;
      puVar10 = puStack_e4 +
                (uVar4 - *(uint *)(param_1 + 0x34) * (uVar4 / *(uint *)(param_1 + 0x34))) * 10;
      if (puVar10 != (uint *)0x0) goto LAB_0c5e66ca;
    }
    *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + 1;
LAB_0c5e66ea:
    if (puStack_e4 != (uint *)0x0) {
      uVar6 = *(uint *)(param_1 + 0x38);
      iVar9 = *(int *)(param_1 + 0x3c);
      uVar4 = iVar9 + *(int *)(param_1 + 0x34);
      if ((uVar4 <= uVar6) && (uVar6 != 0xffffffff)) {
        iVar9 = (uVar6 + 1) - *(int *)(param_1 + 0x34);
        *(int *)(param_1 + 0x3c) = iVar9;
      }
      if (uVar6 - iVar9 == -1) {
        return uVar4;
      }
    }
    puStack_c4 = *(uint **)(param_1 + 0x44);
    if (puStack_c4 != (uint *)0x0) {
      uVar6 = *(uint *)(param_1 + 0x4c);
      iVar9 = *(int *)(param_1 + 0x50);
      uVar4 = iVar9 + *(int *)(param_1 + 0x48);
      if ((uVar4 <= uVar6) && (uVar6 != 0xffffffff)) {
        iVar9 = (uVar6 + 1) - *(int *)(param_1 + 0x48);
        *(int *)(param_1 + 0x50) = iVar9;
      }
      if (uVar6 - iVar9 == -1) {
        return uVar4;
      }
    }
    puStack_d8 = *(uint **)(param_1 + 0x58);
    if (puStack_d8 != (uint *)0x0) {
      uVar6 = *(uint *)(param_1 + 0x60);
      iVar9 = *(int *)(param_1 + 100);
      uVar4 = iVar9 + *(int *)(param_1 + 0x5c);
      if ((uVar4 <= uVar6) && (uVar6 != 0xffffffff)) {
        iVar9 = (uVar6 + 1) - *(int *)(param_1 + 0x5c);
        *(int *)(param_1 + 100) = iVar9;
      }
      if (uVar6 - iVar9 == -1) {
        return uVar4;
      }
    }
    if (*(int *)(param_1 + 0x6c) != 0) {
      uVar6 = *(uint *)(param_1 + 0x74);
      iVar9 = *(int *)(param_1 + 0x78);
      uVar4 = iVar9 + *(int *)(param_1 + 0x70);
      if ((uVar4 <= uVar6) && (uVar4 = uVar6 + 1, uVar4 != 0)) {
        iVar9 = (uVar6 + 1) - *(int *)(param_1 + 0x70);
        *(int *)(param_1 + 0x78) = iVar9;
      }
      if (uVar6 - iVar9 == -1) {
        return uVar4;
      }
    }
    uStack_d0 = *(uint *)(param_1 + 0x3c);
    uStack_e0 = *(uint *)(param_1 + 0x34);
    uStack_dc = *(uint *)(param_1 + 0x38);
    if ((uStack_d0 + uStack_e0 <= uStack_dc) && (uStack_dc != 0xffffffff)) {
      uStack_d0 = (uStack_dc + 1) - uStack_e0;
      *(uint *)(param_1 + 0x3c) = uStack_d0;
    }
    puVar10 = puStack_e4;
    if (uStack_dc - uStack_d0 != -1) {
      puVar10 = puStack_e4 + (uStack_d0 - uStack_e0 * (uStack_d0 / uStack_e0)) * 10;
    }
    if (puStack_c4 != (uint *)0x0) {
      uVar19 = *(uint *)(param_1 + 0x48);
      uVar21 = *(uint *)(param_1 + 0x4c);
      uVar17 = uVar21 + 1;
      uVar11 = uVar17 - uVar19;
      uVar4 = *(uint *)(param_1 + 0x50);
      uVar8 = uVar19 - 1;
      uVar16 = 0;
      uVar6 = uVar17;
      if (uVar21 != 0xffffffff) {
        do {
          uVar20 = uVar19 + uVar4;
          if (uVar21 < uVar20) {
            uVar18 = uVar21 - uVar4;
          }
          else {
            *(uint *)(param_1 + 0x50) = uVar11;
            uVar20 = uVar17;
            uVar4 = uVar11;
            uVar18 = uVar8;
          }
          if (uVar18 == 0xffffffff) {
LAB_0c5e689e:
            if ((int)uVar16 < 2) {
              return uVar6;
            }
            *(uint *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + (uVar16 - 1);
            return uVar6;
          }
          if ((uVar16 == 0) && (*(char *)(param_1 + 0xe0) != '\0')) {
            uVar16 = *(byte *)(param_1 + 0xe1) ^ 1;
          }
          if ((uVar21 < uVar20) ||
             (*(uint *)(param_1 + 0x50) = uVar11, uVar4 = uVar11, puVar12 = puStack_c4,
             uVar18 = uVar8, uVar20 = uVar17, uVar8 != 0xffffffff)) {
            puVar12 = puStack_c4 + (uVar4 - uVar19 * (uVar4 / uVar19)) * 10;
          }
          uVar6 = *puVar10;
          uVar14 = puVar10[1];
          if (uVar14 < puVar12[1] || puVar12[1] - uVar14 < (uint)(uVar6 <= *puVar12))
          goto LAB_0c5e6b2a;
          uVar4 = puVar12[1];
          uVar6 = puVar12[2];
          uVar14 = puVar12[3];
          *(uint *)(param_1 + 0xb8) = *puVar12;
          *(uint *)(param_1 + 0xbc) = uVar4;
          *(uint *)(param_1 + 0xc0) = uVar6;
          *(uint *)(param_1 + 0xc4) = uVar14;
          uVar4 = puVar12[5];
          uVar6 = puVar12[6];
          uVar14 = puVar12[7];
          *(uint *)(param_1 + 200) = puVar12[4];
          *(uint *)(param_1 + 0xcc) = uVar4;
          *(uint *)(param_1 + 0xd0) = uVar6;
          *(uint *)(param_1 + 0xd4) = uVar14;
          uVar6 = puVar12[8];
          uVar4 = puVar12[9];
          *(uint *)(param_1 + 0xd8) = uVar6;
          *(uint *)(param_1 + 0xdc) = uVar4;
          *(undefined2 *)(param_1 + 0xe0) = 1;
          if (uVar21 < uVar20) {
            uVar4 = *(uint *)(param_1 + 0x50);
          }
          else {
            *(uint *)(param_1 + 0x50) = uVar11;
            uVar4 = uVar11;
            uVar18 = uVar8;
          }
          if (uVar18 != 0xffffffff) {
            uVar4 = uVar4 + 1;
            *(uint *)(param_1 + 0x50) = uVar4;
          }
          uVar16 = uVar16 + 1;
        } while( true );
      }
      while( true ) {
        if (uVar4 == 0) {
          uVar6 = 0;
          goto LAB_0c5e689e;
        }
        if ((uVar16 == 0) && (*(char *)(param_1 + 0xe0) != '\0')) {
          uVar16 = *(byte *)(param_1 + 0xe1) ^ 1;
        }
        iVar9 = uVar4 - uVar19 * (uVar4 / uVar19);
        uVar6 = *puVar10;
        uVar14 = puVar10[1];
        puVar12 = puStack_c4 + iVar9 * 10;
        if (uVar14 < puVar12[1] || puVar12[1] - uVar14 < (uint)(uVar6 <= puStack_c4[iVar9 * 10]))
        break;
        uVar4 = puVar12[1];
        uVar6 = puVar12[2];
        uVar17 = puVar12[3];
        *(uint *)(param_1 + 0xb8) = *puVar12;
        *(uint *)(param_1 + 0xbc) = uVar4;
        *(uint *)(param_1 + 0xc0) = uVar6;
        *(uint *)(param_1 + 0xc4) = uVar17;
        uVar4 = puVar12[5];
        uVar6 = puVar12[6];
        uVar17 = puVar12[7];
        *(uint *)(param_1 + 200) = puVar12[4];
        *(uint *)(param_1 + 0xcc) = uVar4;
        *(uint *)(param_1 + 0xd0) = uVar6;
        *(uint *)(param_1 + 0xd4) = uVar17;
        uVar4 = puVar12[9];
        *(uint *)(param_1 + 0xd8) = puVar12[8];
        *(uint *)(param_1 + 0xdc) = uVar4;
        uVar4 = *(int *)(param_1 + 0x50) + 1;
        uVar16 = uVar16 + 1;
        *(undefined2 *)(param_1 + 0xe0) = 1;
        *(uint *)(param_1 + 0x50) = uVar4;
      }
      if (1 < (int)uVar16) {
        *(uint *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + (uVar16 - 1);
        uVar6 = *puVar10;
        uVar14 = puVar10[1];
      }
      goto LAB_0c5e6d68;
    }
    if (puStack_d8 != (uint *)0x0) {
      uVar19 = *(uint *)(param_1 + 0x5c);
      uVar8 = *(uint *)(param_1 + 0x60);
      uVar4 = *(uint *)(param_1 + 100);
      uVar6 = uVar8 + 1;
      uVar16 = uVar6 - uVar19;
      uVar17 = uVar8 + 1;
      uVar11 = uVar19 - 1;
      if (uVar17 == 0) {
        puStack_c4 = (uint *)0x0;
        do {
          if (uVar4 == 0) {
LAB_0c5e6d28:
            if ((int)puStack_c4 < 2) {
              return uVar17;
            }
            *(uint *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + ((int)puStack_c4 - 1U);
            return uVar17;
          }
          if ((puStack_c4 == (uint *)0x0) && (*(char *)(param_1 + 0x118) != '\0')) {
            puStack_c4 = (uint *)(*(byte *)(param_1 + 0x119) ^ 1);
          }
          iVar9 = uVar4 - uVar19 * (uVar4 / uVar19);
          uVar14 = *puVar10;
          puVar12 = puStack_d8 + iVar9 * 10;
          uVar17 = puVar10[1];
          if (uVar17 < puVar12[1] || puVar12[1] - uVar17 < (uint)(uVar14 <= puStack_d8[iVar9 * 10]))
          goto LAB_0c5e734a;
          uVar4 = puVar12[1];
          uVar6 = puVar12[2];
          uVar17 = puVar12[3];
          *(uint *)(param_1 + 0xf0) = *puVar12;
          *(uint *)(param_1 + 0xf4) = uVar4;
          *(uint *)(param_1 + 0xf8) = uVar6;
          *(uint *)(param_1 + 0xfc) = uVar17;
          uVar4 = puVar12[5];
          uVar6 = puVar12[6];
          uVar17 = puVar12[7];
          *(uint *)(param_1 + 0x100) = puVar12[4];
          *(uint *)(param_1 + 0x104) = uVar4;
          *(uint *)(param_1 + 0x108) = uVar6;
          *(uint *)(param_1 + 0x10c) = uVar17;
          uVar17 = puVar12[8];
          uVar4 = puVar12[9];
          *(uint *)(param_1 + 0x110) = uVar17;
          *(uint *)(param_1 + 0x114) = uVar4;
          *(undefined2 *)(param_1 + 0x118) = 1;
          uVar4 = *(int *)(param_1 + 100) + 1;
          puStack_c4 = (uint *)((int)puStack_c4 + 1);
          *(uint *)(param_1 + 100) = uVar4;
        } while( true );
      }
      puStack_c4 = (uint *)0x0;
      uVar21 = uVar16;
      while( true ) {
        uVar20 = uVar19 + uVar4;
        uVar14 = uVar16;
        if (uVar8 < uVar20) {
          uVar21 = uVar8 - uVar4;
          uVar14 = uVar4;
        }
        if (uVar20 <= uVar8) {
          *(uint *)(param_1 + 100) = uVar14;
          uVar20 = uVar6;
          uVar21 = uVar11;
        }
        if (uVar21 == 0xffffffff) goto LAB_0c5e6d28;
        if ((puStack_c4 == (uint *)0x0) && (*(char *)(param_1 + 0x118) != '\0')) {
          puStack_c4 = (uint *)(*(byte *)(param_1 + 0x119) ^ 1);
        }
        if ((uVar8 < uVar20) ||
           (*(uint *)(param_1 + 100) = uVar16, uVar20 = uVar6, uVar14 = uVar16, puVar12 = puStack_d8
           , uVar21 = uVar11, uVar11 != 0xffffffff)) {
          puVar12 = puStack_d8 + (uVar14 - uVar19 * (uVar14 / uVar19)) * 10;
        }
        uVar14 = *puVar10;
        uVar17 = puVar10[1];
        if (uVar17 < puVar12[1] || puVar12[1] - uVar17 < (uint)(uVar14 <= *puVar12)) break;
        uVar4 = puVar12[1];
        uVar17 = puVar12[2];
        uVar14 = puVar12[3];
        *(uint *)(param_1 + 0xf0) = *puVar12;
        *(uint *)(param_1 + 0xf4) = uVar4;
        *(uint *)(param_1 + 0xf8) = uVar17;
        *(uint *)(param_1 + 0xfc) = uVar14;
        uVar4 = puVar12[5];
        uVar17 = puVar12[6];
        uVar14 = puVar12[7];
        *(uint *)(param_1 + 0x100) = puVar12[4];
        *(uint *)(param_1 + 0x104) = uVar4;
        *(uint *)(param_1 + 0x108) = uVar17;
        *(uint *)(param_1 + 0x10c) = uVar14;
        uVar17 = puVar12[8];
        uVar4 = puVar12[9];
        *(uint *)(param_1 + 0x110) = uVar17;
        *(uint *)(param_1 + 0x114) = uVar4;
        *(undefined2 *)(param_1 + 0x118) = 1;
        if (uVar8 < uVar20) {
          uVar4 = *(uint *)(param_1 + 100);
          uVar14 = uVar21;
        }
        else {
          *(uint *)(param_1 + 100) = uVar16;
          uVar4 = uVar16;
          uVar14 = uVar11;
        }
        if (uVar14 != 0xffffffff) {
          uVar4 = uVar4 + 1;
          *(uint *)(param_1 + 100) = uVar4;
        }
        puStack_c4 = (uint *)((int)puStack_c4 + 1);
      }
      if (1 < (int)puStack_c4) {
        *(uint *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + ((int)puStack_c4 - 1U);
        if (uVar8 < uVar20) {
          uVar14 = *puVar10;
          uVar17 = puVar10[1];
LAB_0c5e7192:
          uVar6 = uVar8 - *(uint *)(param_1 + 100);
          uVar4 = *(uint *)(param_1 + 100);
          goto LAB_0c5e719a;
        }
        if (uVar8 != 0xffffffff) goto LAB_0c5e74ce;
        uVar4 = *(uint *)(param_1 + 100);
        uVar14 = *puVar10;
        uVar17 = puVar10[1];
        goto LAB_0c5e7364;
      }
      if (uVar8 < uVar20) goto LAB_0c5e7192;
LAB_0c5e74ce:
      *(uint *)(param_1 + 100) = uVar16;
      uVar14 = *puVar10;
      uVar17 = puVar10[1];
      uVar6 = uVar11;
      uVar4 = uVar16;
      goto LAB_0c5e719a;
    }
    uVar4 = FUN_0c5dbc98(iVar15,puVar10);
    if (uVar4 == 0) goto LAB_0c5e6fc4;
    goto LAB_0c5e6dda;
  }
  if (param_2 == 0x2cdbc2ac) {
    if ((char)param_4[1] == '\x01') {
      return uVar4;
    }
    if (*(int *)(iRam20104da8 + 400) != 0) {
      iStack_2c = *(int *)(iRam20104da8 + 0x188);
      uStack_30 = *(uint *)(iRam20104da8 + 400);
      uStack_28 = CONCAT13((char)param_4[6],(undefined3)uStack_28);
      FUN_0ca4ef40(3,0,0x2cc3e73c,0x2cc3e42c);
      iVar15 = iRam20104da8;
      if ((iRam20104da8 == 0) || (*(uint *)(iRam20104da8 + 400) == 0)) {
        uStack_30 = *(uint *)(iRam20104da8 + 400);
        uVar4 = FUN_0ca4ef40(3,0,0x2cc3e75c,0x2cc3e42c);
        return uVar4;
      }
      uVar4 = *(uint *)(iRam20104da8 + 0x188);
      if ((int)uVar4 < 0) {
        if ((*(uint *)(iRam20104da8 + 0x220) == 0) || (*(int *)(iRam20104da8 + 0x224) == 0)) {
          uStack_30 = *(uint *)(iRam20104da8 + 0x220);
          iStack_2c = *(int *)(iRam20104da8 + 0x224);
          FUN_0ca4ef40(3,0,0x2cc3e4dc,0x2cc3e42c);
        }
        else {
          FUN_0c5e41f8(&stack0xffffffe0);
          FUN_0c561320(*(undefined4 *)(iVar15 + 0x224));
          *(undefined1 *)(iVar15 + 0x228) = 1;
        }
        uStack_30 = *(uint *)(iRam20104da8 + 0x188);
        if ((int)uStack_30 < 0) {
          uVar4 = FUN_0ca4ef40(3,0,0x2cc3e76c,0x2cc3e42c);
          return uVar4;
        }
        FUN_0ca4ef40(3,0,0x2cc3e790,0x2cc3e42c);
        uVar4 = *(uint *)(iRam20104da8 + 0x188);
      }
      if ((int)uVar4 < 1) {
        return uVar4;
      }
      uStack_30 = 2;
      lVar24 = FUN_0ca27eb8(uVar4,2,0,0);
      if ((lVar24 == 0) &&
         (iVar15 = FUN_0ca2a76c(*(undefined4 *)(iRam20104da8 + 0x188),&stack0xffffffdc), iVar15 != 4
         )) {
        puVar10 = (uint *)FUN_0ca40254();
        uStack_30 = *puVar10;
        FUN_0ca4ef40(3,0,0x2cc3e7ac,0x2cc3e42c);
      }
      iVar15 = FUN_0ca2a76c(*(undefined4 *)(iRam20104da8 + 0x188),(int)&uStack_28 + 3,1);
      if (iVar15 == 1) {
        uVar4 = FUN_0ca2ac70(*(undefined4 *)(iRam20104da8 + 0x188));
      }
      else {
        puVar10 = (uint *)FUN_0ca40254();
        uStack_30 = *puVar10;
        FUN_0ca4ef40(3,0,0x2cc3e7bc,0x2cc3e42c);
        uVar4 = FUN_0ca2ac70(*(undefined4 *)(iRam20104da8 + 0x188));
      }
      return uVar4;
    }
    return uVar4;
  }
  if (param_2 == 0x2cdbc2e4) {
    if (cRam20104db8 == '\0') {
      return uVar4;
    }
    if ((short)param_4[2] != 1) {
      return uVar4;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x180);
    uStack_30 = 0;
    iStack_2c = 0;
    uStack_28 = 0;
    FUN_0ca61a5c(1,&uStack_30);
    uStack_40 = 2;
    uVar4 = (int)uStack_28 / 1000000;
    iVar15 = iStack_2c +
             ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
              (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
             (uint)CARRY4(uStack_30 * 0x7c,uStack_30);
    FUN_0caffebc(uVar3,iVar15,uStack_30 * 1000 + uVar4,
                 (iVar15 * 8 | uStack_30 * 0x7d >> 0x1d) +
                 ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000,uVar4));
    uStack_3c = (uint)*(byte *)(param_1 + 0x1bc);
    iStack_2c = CONCAT31(iStack_2c._1_3_,*(byte *)(param_1 + 0x1bc));
    uStack_40 = *(uint *)(iRam20104da8 + 0x1b8);
    FUN_0ca4ef40(3,0,0x2cc3e4fc,0x2cc3e42c);
    uStack_30 = CONCAT31(uStack_30._1_3_,2);
    uStack_3c = *(undefined4 *)(iRam20104da8 + 0x1b4);
    uStack_40 = *(uint *)(iRam20104da8 + 400);
    FUN_0ca4ef40(3,0,0x2cc3e514,0x2cc3e42c);
    uVar6 = (uint)uRam2ce0a76c;
    uVar4 = FUN_0c287554(*(undefined4 *)(iRam20104da8 + 0x18c),&uStack_30,uVar6);
    if (uVar4 != uVar6) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      iStack_38 = *(undefined4 *)(iRam20104da8 + 0x184);
      uStack_3c = *puVar2;
      uStack_40 = 0xffffffff;
      uVar4 = FUN_0ca4ef40(3,0,0x2cc3e538,0x2cc3e42c);
    }
    return uVar4;
  }
  if (param_2 != 0x2cd93e0c) {
    if (param_2 != 0x2ce0688c) {
      return uVar4;
    }
    uVar4 = param_1;
    if ((char)*param_4 == '\x02') {
      if (*(int *)(iRam20104da8 + 0x1b4) != 0) {
        uVar3 = *(undefined4 *)(param_1 + 0x180);
        uStack_28 = 0;
        FUN_0ca61a5c(1,&uStack_28);
        uStack_30 = 1;
        uVar6 = FUN_0caffef4(uVar3,uStack_28 * 0x7d,uStack_28 * 1000,
                             ((((uStack_28 >> 0x1b) - (uint)(uStack_28 * 0x20 < uStack_28)) * 4 |
                              uStack_28 * 0x1f >> 0x1e) + (uint)CARRY4(uStack_28 * 0x7c,uStack_28))
                             * 8 | uStack_28 * 0x7d >> 0x1d);
        uStack_30 = uVar6;
        uVar4 = FUN_0ca4ef40(3,0,0x2cc3e880,0x2cc3e42c);
        if (uVar6 == 4) {
          cRam20104dad = cRam20104dad + '\x01';
          uVar4 = FUN_0c5e5178(param_1);
        }
      }
      if (cRam20104dae != '\0') {
        FUN_0ca4ef40(6,0,0x2cc3e820,0x2cc3e42c);
        FUN_0caffbfc(*(undefined4 *)(param_1 + 0x180),0xc5e44e5);
        FUN_0caffc64(*(undefined4 *)(param_1 + 0x180),0xc5e65a9);
        FUN_0caffe54(*(undefined4 *)(param_1 + 0x180));
        FUN_0c54f124(param_1,0x2ce0a778,0);
        FUN_0c54f124(param_1,0x2cd80e50,0);
        FUN_0c54f124(param_1,0x2cdbc2e4,0);
        uVar4 = FUN_0c5db6e4(param_1 + 0x28);
        *(undefined4 *)(param_1 + 400) = 0;
        cRam20104db8 = 0;
        cRam20104dae = 0;
        return uVar4;
      }
    }
    else if ((char)*param_4 == '\x03') {
      uVar4 = FUN_0c54c764(0x2cc364c4,0);
      uVar6 = uVar4;
      if (uVar4 != 0) {
        uVar6 = 1;
      }
      *(char *)(param_1 + 0x1b0) = (char)uVar6;
      if ((((cRam20104dae == '\0') && (uVar4 != 0)) && (cRam201041cb != '\0')) &&
         (cRam201041c7 != -1)) {
        FUN_0c5db6e4(param_1 + 0x28);
        FUN_0cb00498();
        FUN_0ca4ef40(6,0,0x2cc3e7ec,0x2cc3e42c);
        uVar3 = FUN_0caffc98(1);
        *(undefined4 *)(param_1 + 0x180) = uVar3;
        FUN_0caffbc8(uVar3,0xc5e44e5);
        FUN_0caffc30(*(undefined4 *)(param_1 + 0x180),0xc5e65a9);
        FUN_0c54f0a8(param_1,0x2ce0a778,0,0);
        FUN_0c54f0a8(param_1,0x2cd80e50,0,0);
        uVar4 = FUN_0c54f0a8(param_1,0x2cdbc2e4,0,0);
        cRam20104dae = 1;
        return uVar4;
      }
    }
    return uVar4;
  }
  cVar22 = *(char *)(param_1 + 0x1b1);
  if (cVar22 == '\0') {
    uVar4 = FUN_0c5e530c(0,0,param_1,param_4[7],*param_4,param_4[1],param_4[2],param_4[3],param_4[4]
                         ,param_4[5],param_4[6],param_4[7],0,0);
    return uVar4;
  }
  if (*(int *)(param_1 + 0x6c) == 0) {
    return uVar4;
  }
  uVar4 = *(uint *)(param_1 + 0x70);
  uVar17 = *(uint *)(param_1 + 0x74);
  iVar15 = *(int *)(param_1 + 0x78);
  uVar6 = uVar17 + 1;
  if (uVar17 < iVar15 + uVar4) {
    cVar22 = uVar6 - iVar15 == uVar4;
LAB_0c5e7440:
    uVar17 = (uint)(byte)cVar22 | (uint)*(byte *)(param_1 + 0x174) << 1;
    if (uVar17 == 2) {
      *(char *)(param_1 + 0x174) = cVar22;
      FUN_0ca4ef40(4,0,0x2cc342cc,*(undefined4 *)(param_1 + 0x178),3,
                   *(undefined4 *)(param_1 + 0x170));
      uVar4 = *(uint *)(param_1 + 0x70);
      iVar15 = *(int *)(param_1 + 0x74);
      iVar9 = *(int *)(param_1 + 0x6c);
      goto LAB_0c5e7474;
    }
    if (uVar17 == 3) {
LAB_0c5e770e:
      *(int *)(param_1 + 0x170) = *(int *)(param_1 + 0x170) + 1;
    }
    else if (uVar17 == 1) goto LAB_0c5e76b2;
    *(char *)(param_1 + 0x174) = cVar22;
    *(uint *)(param_1 + 0x74) = uVar6;
    puVar10 = (uint *)(*(int *)(param_1 + 0x6c) + (uVar6 - uVar4 * (uVar6 / uVar4)) * 0x20);
  }
  else {
    if (uVar17 == 0xffffffff) {
      cVar22 = uVar4 + iVar15 == 0;
      goto LAB_0c5e7440;
    }
    *(uint *)(param_1 + 0x78) = uVar6 - uVar4;
    if (((uint)*(byte *)(param_1 + 0x174) << 1 | 1) == 3) goto LAB_0c5e770e;
LAB_0c5e76b2:
    *(char *)(param_1 + 0x174) = cVar22;
    *(undefined4 *)(param_1 + 0x170) = 1;
    FUN_0ca4ef40(4,0,0x2cc35168,*(undefined4 *)(param_1 + 0x178),3);
    uVar4 = *(uint *)(param_1 + 0x70);
    iVar15 = *(int *)(param_1 + 0x74);
    iVar9 = *(int *)(param_1 + 0x6c);
LAB_0c5e7474:
    uVar17 = iVar15 + 1;
    uVar6 = uVar17 / uVar4;
    *(uint *)(param_1 + 0x74) = uVar17;
    puVar10 = (uint *)(iVar9 + (uVar17 - uVar4 * uVar6) * 0x20);
    if (puVar10 == (uint *)0x0) goto LAB_0c5e7494;
  }
  uVar4 = param_4[1];
  uVar6 = param_4[2];
  uVar17 = param_4[3];
  *puVar10 = *param_4;
  puVar10[1] = uVar4;
  puVar10[2] = uVar6;
  puVar10[3] = uVar17;
  uVar6 = param_4[4];
  uVar4 = param_4[5];
  uVar17 = param_4[6];
  uVar11 = param_4[7];
  puVar10[4] = uVar6;
  puVar10[5] = uVar4;
  puVar10[6] = uVar17;
  puVar10[7] = uVar11;
LAB_0c5e7494:
  *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + 1;
  return uVar6;
LAB_0c5e6b2a:
  if ((int)uVar16 < 2) {
    if (uVar21 < uVar20) {
LAB_0c5e6b46:
      uVar4 = *(uint *)(param_1 + 0x50);
      uVar17 = uVar21 - *(uint *)(param_1 + 0x50);
    }
    else {
LAB_0c5e6e76:
      *(uint *)(param_1 + 0x50) = uVar11;
      uVar6 = *puVar10;
      uVar14 = puVar10[1];
      uVar4 = uVar11;
      uVar17 = uVar8;
    }
  }
  else {
    *(uint *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + (uVar16 - 1);
    if (uVar21 < uVar20) {
      uVar6 = *puVar10;
      uVar14 = puVar10[1];
      goto LAB_0c5e6b46;
    }
    if (uVar21 != 0xffffffff) goto LAB_0c5e6e76;
    uVar4 = *(uint *)(param_1 + 0x50);
    uVar6 = *puVar10;
    uVar14 = puVar10[1];
LAB_0c5e6d68:
    uVar17 = ~uVar4;
  }
  if (uVar17 != 0xffffffff) {
    puStack_c4 = puStack_c4 + (uVar4 - uVar19 * (uVar4 / uVar19)) * 10;
  }
  uVar18 = *puStack_c4;
  uVar20 = puStack_c4[1];
  if (uVar20 <= uVar14 && (uint)(uVar6 <= uVar18) <= uVar20 - uVar14) {
    uVar13 = uVar6 - uVar18;
    uStack_d4 = (uVar14 - uVar20) - (uint)(uVar6 < uVar18);
LAB_0c5e6d78:
    if (*(char *)(param_1 + 0xe0) == '\0') {
      if (-uStack_d4 < (uint)(uVar13 < 0x13881)) goto LAB_0c5e6b8c;
    }
    else {
      uVar18 = *(uint *)(param_1 + 0xb8);
      uVar20 = *(uint *)(param_1 + 0xbc);
      if (uVar14 < uVar20 || uVar20 - uVar14 < (uint)(uVar6 <= uVar18)) {
        if (uVar14 <= uVar20 && (uint)(uVar18 <= uVar6) <= uVar14 - uVar20) {
          uVar7 = uVar18 - uVar6;
          uVar6 = (uVar20 - uVar14) - (uint)(uVar18 < uVar6);
          goto LAB_0c5e6d98;
        }
LAB_0c5e6db0:
        if ((uVar16 == 0) && (*(char *)(param_1 + 0xe1) != '\0')) {
          *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + 1;
        }
        goto LAB_0c5e6bd0;
      }
      uVar7 = uVar6 - uVar18;
      uVar6 = (uVar14 - uVar20) - (uint)(uVar6 < uVar18);
LAB_0c5e6d98:
      if (uStack_d4 < uVar6 || uVar6 - uStack_d4 < (uint)(uVar13 <= uVar7)) {
        if (-uStack_d4 < (uint)(uVar13 < 0x13881)) goto LAB_0c5e6caa;
      }
      else if (-uVar6 < (uint)(uVar7 < 0x13881)) goto LAB_0c5e6db0;
    }
    goto LAB_0c5e6df8;
  }
  if (uVar14 <= uVar20 && (uint)(uVar18 <= uVar6) <= uVar14 - uVar20) {
    uVar13 = uVar18 - uVar6;
    uStack_d4 = (uVar20 - uVar14) - (uint)(uVar18 < uVar6);
    goto LAB_0c5e6d78;
  }
  if (*(char *)(param_1 + 0xe0) == '\0') {
LAB_0c5e6b8c:
    uVar6 = puStack_c4[1];
    uVar16 = puStack_c4[2];
    uVar14 = puStack_c4[3];
    *(uint *)(param_1 + 0xb8) = *puStack_c4;
    *(uint *)(param_1 + 0xbc) = uVar6;
    *(uint *)(param_1 + 0xc0) = uVar16;
    *(uint *)(param_1 + 0xc4) = uVar14;
    uVar6 = puStack_c4[5];
    uVar16 = puStack_c4[6];
    uVar14 = puStack_c4[7];
    *(uint *)(param_1 + 200) = puStack_c4[4];
    *(uint *)(param_1 + 0xcc) = uVar6;
    *(uint *)(param_1 + 0xd0) = uVar16;
    *(uint *)(param_1 + 0xd4) = uVar14;
    uVar6 = puStack_c4[9];
    *(uint *)(param_1 + 0xd8) = puStack_c4[8];
    *(uint *)(param_1 + 0xdc) = uVar6;
    *(undefined2 *)(param_1 + 0xe0) = 1;
    if (uVar21 < uVar19 + uVar4) {
joined_r0x0c5e70d0:
      if (uVar17 != 0xffffffff) {
LAB_0c5e6bc8:
        *(uint *)(param_1 + 0x50) = uVar4 + 1;
      }
    }
    else {
      if (uVar21 != 0xffffffff) {
        *(uint *)(param_1 + 0x50) = uVar11;
        uVar4 = uVar11;
        uVar17 = uVar8;
        goto joined_r0x0c5e70d0;
      }
      if (uVar4 != 0) goto LAB_0c5e6bc8;
    }
  }
  else {
LAB_0c5e6caa:
    if (uVar16 != 0) {
      *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
    }
    uVar6 = puStack_c4[1];
    uVar16 = puStack_c4[2];
    uVar14 = puStack_c4[3];
    *(uint *)(param_1 + 0xb8) = *puStack_c4;
    *(uint *)(param_1 + 0xbc) = uVar6;
    *(uint *)(param_1 + 0xc0) = uVar16;
    *(uint *)(param_1 + 0xc4) = uVar14;
    uVar6 = puStack_c4[5];
    uVar16 = puStack_c4[6];
    uVar14 = puStack_c4[7];
    *(uint *)(param_1 + 200) = puStack_c4[4];
    *(uint *)(param_1 + 0xcc) = uVar6;
    *(uint *)(param_1 + 0xd0) = uVar16;
    *(uint *)(param_1 + 0xd4) = uVar14;
    uVar6 = puStack_c4[9];
    *(uint *)(param_1 + 0xd8) = puStack_c4[8];
    *(uint *)(param_1 + 0xdc) = uVar6;
    *(undefined2 *)(param_1 + 0xe0) = 1;
    if (uVar21 < uVar19 + uVar4) {
joined_r0x0c5e726e:
      if (uVar17 == 0xffffffff) goto LAB_0c5e6bd0;
    }
    else {
      if (uVar21 != 0xffffffff) {
        *(uint *)(param_1 + 0x50) = uVar11;
        uVar4 = uVar11;
        uVar17 = uVar8;
        goto joined_r0x0c5e726e;
      }
      if (uVar4 == 0) goto LAB_0c5e6bd0;
    }
    *(uint *)(param_1 + 0x50) = uVar4 + 1;
  }
LAB_0c5e6bd0:
  if (puStack_d8 != (uint *)0x0) {
    uVar6 = *(uint *)(param_1 + 0x5c);
    uVar19 = *(uint *)(param_1 + 0x60);
    uVar11 = uVar19 + 1;
    uVar8 = uVar11 - uVar6;
    uVar4 = *(uint *)(param_1 + 100);
    uVar16 = uVar6 - 1;
    puStack_c4 = (uint *)0x0;
    uVar17 = uVar11;
    if (uVar19 == 0xffffffff) {
      puStack_c4 = (uint *)0x0;
      while( true ) {
        uVar17 = uVar11;
        if (uVar4 == 0) goto LAB_0c5e6d28;
        if ((puStack_c4 == (uint *)0x0) && (*(char *)(param_1 + 0x118) != '\0')) {
          puStack_c4 = (uint *)(*(byte *)(param_1 + 0x119) ^ 1);
        }
        iVar9 = uVar4 - uVar6 * (uVar4 / uVar6);
        uVar17 = *puVar10;
        puVar12 = puStack_d8 + iVar9 * 10;
        uVar20 = puVar10[1];
        if (uVar20 < puVar12[1] || puVar12[1] - uVar20 < (uint)(uVar17 <= puStack_d8[iVar9 * 10]))
        break;
        uVar4 = puVar12[1];
        uVar17 = puVar12[2];
        uVar11 = puVar12[3];
        *(uint *)(param_1 + 0xf0) = *puVar12;
        *(uint *)(param_1 + 0xf4) = uVar4;
        *(uint *)(param_1 + 0xf8) = uVar17;
        *(uint *)(param_1 + 0xfc) = uVar11;
        uVar4 = puVar12[5];
        uVar17 = puVar12[6];
        uVar11 = puVar12[7];
        *(uint *)(param_1 + 0x100) = puVar12[4];
        *(uint *)(param_1 + 0x104) = uVar4;
        *(uint *)(param_1 + 0x108) = uVar17;
        *(uint *)(param_1 + 0x10c) = uVar11;
        uVar11 = puVar12[8];
        uVar4 = puVar12[9];
        *(uint *)(param_1 + 0x110) = uVar11;
        *(uint *)(param_1 + 0x114) = uVar4;
        puStack_c4 = (uint *)((int)puStack_c4 + 1);
        uVar4 = *(int *)(param_1 + 100) + 1;
        *(undefined2 *)(param_1 + 0x118) = 1;
        *(uint *)(param_1 + 100) = uVar4;
      }
      if (1 < (int)puStack_c4) {
        *(uint *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + ((int)puStack_c4 - 1U);
        uVar17 = *puVar10;
        uVar20 = puVar10[1];
      }
LAB_0c5e728c:
      uVar16 = ~uVar4;
    }
    else {
      while( true ) {
        if (uVar19 < uVar6 + uVar4) {
          uVar14 = uVar6 + uVar4;
          uVar21 = uVar19 - uVar4;
        }
        else {
          *(uint *)(param_1 + 100) = uVar8;
          uVar4 = uVar8;
          uVar14 = uVar11;
          uVar21 = uVar16;
        }
        if (uVar21 == 0xffffffff) goto LAB_0c5e6d28;
        if ((puStack_c4 == (uint *)0x0) && (*(char *)(param_1 + 0x118) != '\0')) {
          puStack_c4 = (uint *)(*(byte *)(param_1 + 0x119) ^ 1);
        }
        if ((uVar19 < uVar14) ||
           (*(uint *)(param_1 + 100) = uVar8, uVar4 = uVar8, puVar12 = puStack_d8, uVar14 = uVar11,
           uVar21 = uVar16, uVar16 != 0xffffffff)) {
          puVar12 = puStack_d8 + (uVar4 - uVar6 * (uVar4 / uVar6)) * 10;
        }
        uVar17 = *puVar10;
        uVar20 = puVar10[1];
        if (uVar20 < puVar12[1] || puVar12[1] - uVar20 < (uint)(uVar17 <= *puVar12)) break;
        uVar4 = puVar12[1];
        uVar17 = puVar12[2];
        uVar20 = puVar12[3];
        *(uint *)(param_1 + 0xf0) = *puVar12;
        *(uint *)(param_1 + 0xf4) = uVar4;
        *(uint *)(param_1 + 0xf8) = uVar17;
        *(uint *)(param_1 + 0xfc) = uVar20;
        uVar4 = puVar12[5];
        uVar17 = puVar12[6];
        uVar20 = puVar12[7];
        *(uint *)(param_1 + 0x100) = puVar12[4];
        *(uint *)(param_1 + 0x104) = uVar4;
        *(uint *)(param_1 + 0x108) = uVar17;
        *(uint *)(param_1 + 0x10c) = uVar20;
        uVar17 = puVar12[8];
        uVar4 = puVar12[9];
        *(uint *)(param_1 + 0x110) = uVar17;
        *(uint *)(param_1 + 0x114) = uVar4;
        *(undefined2 *)(param_1 + 0x118) = 1;
        if (uVar19 < uVar14) {
          uVar4 = *(uint *)(param_1 + 100);
        }
        else {
          *(uint *)(param_1 + 100) = uVar8;
          uVar4 = uVar8;
          uVar21 = uVar16;
        }
        if (uVar21 != 0xffffffff) {
          uVar4 = uVar4 + 1;
          *(uint *)(param_1 + 100) = uVar4;
        }
        puStack_c4 = (uint *)((int)puStack_c4 + 1);
      }
      if (1 < (int)puStack_c4) {
        *(uint *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + ((int)puStack_c4 - 1U);
        if (uVar19 < uVar14) {
          uVar17 = *puVar10;
          uVar20 = puVar10[1];
          goto LAB_0c5e6f20;
        }
        if (uVar19 != 0xffffffff) goto LAB_0c5e7310;
        uVar4 = *(uint *)(param_1 + 100);
        uVar17 = *puVar10;
        uVar20 = puVar10[1];
        goto LAB_0c5e728c;
      }
      if (uVar19 < uVar14) {
LAB_0c5e6f20:
        uVar16 = uVar19 - *(uint *)(param_1 + 100);
        uVar4 = *(uint *)(param_1 + 100);
      }
      else {
LAB_0c5e7310:
        *(uint *)(param_1 + 100) = uVar8;
        uVar17 = *puVar10;
        uVar20 = puVar10[1];
        uVar4 = uVar8;
      }
    }
    if (uVar16 != 0xffffffff) {
      puStack_d8 = puStack_d8 + (uVar4 - uVar6 * (uVar4 / uVar6)) * 10;
    }
    uVar21 = *puStack_d8;
    uVar11 = puStack_d8[1];
    if (uVar20 < uVar11 || uVar11 - uVar20 < (uint)(uVar17 <= uVar21)) {
      if (uVar20 <= uVar11 && (uint)(uVar21 <= uVar17) <= uVar20 - uVar11) {
        uVar14 = uVar21 - uVar17;
        uStack_cc = (uVar11 - uVar20) - (uint)(uVar21 < uVar17);
        goto LAB_0c5e729c;
      }
      if (*(char *)(param_1 + 0x118) == '\0') {
LAB_0c5e6f66:
        uVar17 = puStack_d8[1];
        uVar11 = puStack_d8[2];
        uVar21 = puStack_d8[3];
        *(uint *)(param_1 + 0xf0) = *puStack_d8;
        *(uint *)(param_1 + 0xf4) = uVar17;
        *(uint *)(param_1 + 0xf8) = uVar11;
        *(uint *)(param_1 + 0xfc) = uVar21;
        uVar17 = puStack_d8[5];
        uVar11 = puStack_d8[6];
        uVar21 = puStack_d8[7];
        *(uint *)(param_1 + 0x100) = puStack_d8[4];
        *(uint *)(param_1 + 0x104) = uVar17;
        *(uint *)(param_1 + 0x108) = uVar11;
        *(uint *)(param_1 + 0x10c) = uVar21;
        uVar17 = puStack_d8[9];
        *(uint *)(param_1 + 0x110) = puStack_d8[8];
        *(uint *)(param_1 + 0x114) = uVar17;
        *(undefined2 *)(param_1 + 0x118) = 1;
        if (uVar6 + uVar4 <= uVar19) {
          if (uVar19 == 0xffffffff) goto LAB_0c5e7518;
          *(uint *)(param_1 + 100) = uVar8;
          uVar17 = uVar6;
          uVar4 = uVar8;
          goto joined_r0x0c5e6f9e;
        }
LAB_0c5e7320:
        uVar17 = 1;
        if (uVar16 == 0xffffffff) goto LAB_0c5e6fa6;
      }
      else {
LAB_0c5e707c:
        if (puStack_c4 != (uint *)0x0) {
          *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + 1;
        }
        uVar17 = puStack_d8[1];
        uVar11 = puStack_d8[2];
        uVar21 = puStack_d8[3];
        *(uint *)(param_1 + 0xf0) = *puStack_d8;
        *(uint *)(param_1 + 0xf4) = uVar17;
        *(uint *)(param_1 + 0xf8) = uVar11;
        *(uint *)(param_1 + 0xfc) = uVar21;
        uVar17 = puStack_d8[5];
        uVar11 = puStack_d8[6];
        uVar21 = puStack_d8[7];
        *(uint *)(param_1 + 0x100) = puStack_d8[4];
        *(uint *)(param_1 + 0x104) = uVar17;
        *(uint *)(param_1 + 0x108) = uVar11;
        *(uint *)(param_1 + 0x10c) = uVar21;
        uVar17 = puStack_d8[9];
        *(uint *)(param_1 + 0x110) = puStack_d8[8];
        *(uint *)(param_1 + 0x114) = uVar17;
        *(undefined2 *)(param_1 + 0x118) = 1;
        if (uVar19 < uVar6 + uVar4) goto LAB_0c5e7320;
        if (uVar19 == 0xffffffff) {
LAB_0c5e7518:
          uVar17 = 1;
          uVar6 = uVar4;
        }
        else {
          *(uint *)(param_1 + 100) = uVar8;
          uVar17 = uVar6;
          uVar4 = uVar8;
        }
joined_r0x0c5e6f9e:
        if (uVar6 == 0) goto LAB_0c5e6fa6;
      }
      *(uint *)(param_1 + 100) = uVar4 + 1;
LAB_0c5e6fa6:
      uVar4 = FUN_0c5dbc98(iVar15,puVar10,uVar11,uVar17);
      if (uVar4 == 0) {
        *(undefined1 *)(param_1 + 0x119) = 1;
        goto LAB_0c5e6fbc;
      }
      goto LAB_0c5e6dda;
    }
    uVar14 = uVar17 - uVar21;
    uStack_cc = (uVar20 - uVar11) - (uint)(uVar17 < uVar21);
LAB_0c5e729c:
    if (*(char *)(param_1 + 0x118) == '\0') {
      if (-uStack_cc < (uint)(uVar14 < 0x13881)) goto LAB_0c5e6f66;
      goto LAB_0c5e6df8;
    }
    uVar21 = *(uint *)(param_1 + 0xf0);
    uVar11 = *(uint *)(param_1 + 0xf4);
    if (uVar20 < uVar11 || uVar11 - uVar20 < (uint)(uVar17 <= uVar21)) {
      if (uVar20 <= uVar11 && (uint)(uVar21 <= uVar17) <= uVar20 - uVar11) {
        uVar18 = uVar21 - uVar17;
        uVar11 = (uVar11 - uVar20) - (uint)(uVar21 < uVar17);
        goto LAB_0c5e72ba;
      }
LAB_0c5e72d4:
      if ((puStack_c4 == (uint *)0x0) && (uVar17 = (uint)*(byte *)(param_1 + 0x119), uVar17 != 0)) {
        uVar17 = *(int *)(param_1 + 0x124) + 1;
        *(uint *)(param_1 + 0x124) = uVar17;
      }
      goto LAB_0c5e6fa6;
    }
    uVar18 = uVar17 - uVar21;
    uVar11 = (uVar20 - uVar11) - (uint)(uVar17 < uVar21);
LAB_0c5e72ba:
    if (uStack_cc < uVar11 || uVar11 - uStack_cc < (uint)(uVar14 <= uVar18)) {
      if (-uStack_cc < (uint)(uVar14 < 0x13881)) goto LAB_0c5e707c;
    }
    else {
      uVar17 = -(uint)(uVar18 >= 0x13881) - uVar11;
      if (-uVar11 < (uint)(uVar18 < 0x13881)) goto LAB_0c5e72d4;
    }
    goto LAB_0c5e6df8;
  }
  uVar4 = FUN_0c5dbc98(iVar15,puVar10);
  if (uVar4 == 0) {
LAB_0c5e6fbc:
    *(undefined1 *)(param_1 + 0xe1) = 1;
    goto LAB_0c5e6fc4;
  }
LAB_0c5e6dda:
  if (uVar4 != 2) {
    return uVar4;
  }
  uStack_d0 = *(uint *)(param_1 + 0x3c);
  uStack_e0 = *(uint *)(param_1 + 0x34);
  uStack_dc = *(uint *)(param_1 + 0x38);
  puStack_e4 = *(uint **)(param_1 + 0x30);
  goto LAB_0c5e6df8;
LAB_0c5e734a:
  if (1 < (int)puStack_c4) {
    *(uint *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + ((int)puStack_c4 - 1U);
    uVar14 = *puVar10;
    uVar17 = puVar10[1];
  }
LAB_0c5e7364:
  uVar6 = ~uVar4;
LAB_0c5e719a:
  if (uVar6 != 0xffffffff) {
    puStack_d8 = puStack_d8 + (uVar4 - uVar19 * (uVar4 / uVar19)) * 10;
  }
  uVar20 = *puStack_d8;
  uVar21 = puStack_d8[1];
  if (uVar17 < uVar21 || uVar21 - uVar17 < (uint)(uVar14 <= uVar20)) {
    if (uVar17 <= uVar21 && (uint)(uVar20 <= uVar14) <= uVar17 - uVar21) {
      uVar18 = uVar20 - uVar14;
      uVar21 = (uVar21 - uVar17) - (uint)(uVar20 < uVar14);
      goto LAB_0c5e7382;
    }
    if (*(char *)(param_1 + 0x118) == '\0') goto LAB_0c5e71e2;
LAB_0c5e71d4:
    if (puStack_c4 != (uint *)0x0) {
      *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + 1;
    }
LAB_0c5e71e2:
    uVar17 = puStack_d8[1];
    uVar21 = puStack_d8[2];
    uVar14 = puStack_d8[3];
    *(uint *)(param_1 + 0xf0) = *puStack_d8;
    *(uint *)(param_1 + 0xf4) = uVar17;
    *(uint *)(param_1 + 0xf8) = uVar21;
    *(uint *)(param_1 + 0xfc) = uVar14;
    uVar17 = puStack_d8[5];
    uVar21 = puStack_d8[6];
    uVar14 = puStack_d8[7];
    *(uint *)(param_1 + 0x100) = puStack_d8[4];
    *(uint *)(param_1 + 0x104) = uVar17;
    *(uint *)(param_1 + 0x108) = uVar21;
    *(uint *)(param_1 + 0x10c) = uVar14;
    uVar17 = puStack_d8[9];
    *(uint *)(param_1 + 0x110) = puStack_d8[8];
    *(uint *)(param_1 + 0x114) = uVar17;
    *(undefined2 *)(param_1 + 0x118) = 1;
    if (uVar8 < uVar19 + uVar4) {
joined_r0x0c5e74ec:
      if (uVar6 != 0xffffffff) goto LAB_0c5e721a;
    }
    else {
      if (uVar8 != 0xffffffff) {
        *(uint *)(param_1 + 100) = uVar16;
        uVar4 = uVar16;
        uVar6 = uVar11;
        goto joined_r0x0c5e74ec;
      }
      if (uVar4 == 0) goto LAB_0c5e7222;
LAB_0c5e721a:
      *(uint *)(param_1 + 100) = uVar4 + 1;
    }
LAB_0c5e7222:
    uVar4 = FUN_0c5dbc98(iVar15,puVar10);
    if (uVar4 == 0) {
      *(undefined1 *)(param_1 + 0x119) = 1;
LAB_0c5e6fc4:
      uVar4 = puVar10[1];
      uVar6 = puVar10[2];
      uVar17 = puVar10[3];
      *(uint *)(param_1 + 0x80) = *puVar10;
      *(uint *)(param_1 + 0x84) = uVar4;
      *(uint *)(param_1 + 0x88) = uVar6;
      *(uint *)(param_1 + 0x8c) = uVar17;
      uVar4 = puVar10[5];
      uVar6 = puVar10[6];
      uVar17 = puVar10[7];
      *(uint *)(param_1 + 0x90) = puVar10[4];
      *(uint *)(param_1 + 0x94) = uVar4;
      *(uint *)(param_1 + 0x98) = uVar6;
      *(uint *)(param_1 + 0x9c) = uVar17;
      uVar4 = puVar10[9];
      *(uint *)(param_1 + 0xa0) = puVar10[8];
      *(uint *)(param_1 + 0xa4) = uVar4;
      iVar9 = *(int *)(param_1 + 0x3c);
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
      iVar5 = *(int *)(param_1 + 0x34);
      uVar4 = *(uint *)(param_1 + 0x38);
      *(undefined2 *)(param_1 + 0xa8) = 0x101;
      if (uVar4 < (uint)(iVar9 + iVar5)) {
        if (uVar4 - iVar9 == -1) goto LAB_0c5e7012;
      }
      else {
        iVar1 = iVar9;
        if (uVar4 != 0xffffffff) {
          iVar9 = (uVar4 + 1) - iVar5;
          *(int *)(param_1 + 0x3c) = iVar9;
          iVar1 = iVar5;
        }
        if (iVar1 == 0) goto LAB_0c5e7012;
      }
      *(int *)(param_1 + 0x3c) = iVar9 + 1;
LAB_0c5e7012:
      uStack_40 = *(uint *)(param_1 + 0x130);
      uStack_3c = *(undefined4 *)(param_1 + 0x134);
      iStack_38 = *(undefined4 *)(param_1 + 0x138);
      uStack_34 = *(undefined4 *)(param_1 + 0x13c);
      uStack_30 = *(uint *)(param_1 + 0x140);
      iStack_2c = *(undefined4 *)(param_1 + 0x144);
      FUN_0c5e530c((float)*(uint *)(param_1 + 0x88),(float)*(uint *)(param_1 + 0xc0),
                   (float)*(uint *)(param_1 + 0xf8),param_1,iStack_2c,
                   *(undefined4 *)(param_1 + 0x128),*(undefined4 *)(param_1 + 300),uStack_40,
                   uStack_3c,iStack_38,uStack_34,uStack_30,iStack_2c,*(undefined4 *)(param_1 + 0x80)
                   ,*(undefined4 *)(param_1 + 0x84));
      puStack_e4 = *(uint **)(param_1 + 0x30);
      goto LAB_0c5e66ea;
    }
    goto LAB_0c5e6dda;
  }
  uVar18 = uVar14 - uVar20;
  uVar21 = (uVar17 - uVar21) - (uint)(uVar14 < uVar20);
LAB_0c5e7382:
  if (*(char *)(param_1 + 0x118) == '\0') {
    if ((uint)(uVar18 < 0x13881) <= -uVar21) goto LAB_0c5e6df8;
    goto LAB_0c5e71e2;
  }
  uVar20 = *(uint *)(param_1 + 0xf0);
  uVar13 = *(uint *)(param_1 + 0xf4);
  if (uVar17 < uVar13 || uVar13 - uVar17 < (uint)(uVar14 <= uVar20)) {
    if (uVar17 <= uVar13 && (uint)(uVar20 <= uVar14) <= uVar17 - uVar13) {
      uVar7 = uVar20 - uVar14;
      uVar17 = (uVar13 - uVar17) - (uint)(uVar20 < uVar14);
      goto LAB_0c5e73ac;
    }
LAB_0c5e73c4:
    if ((puStack_c4 == (uint *)0x0) && (*(char *)(param_1 + 0x119) != '\0')) {
      *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
    }
    goto LAB_0c5e7222;
  }
  uVar7 = uVar14 - uVar20;
  uVar17 = (uVar17 - uVar13) - (uint)(uVar14 < uVar20);
LAB_0c5e73ac:
  if (uVar21 < uVar17 || uVar17 - uVar21 < (uint)(uVar18 <= uVar7)) {
    if (-uVar21 < (uint)(uVar18 < 0x13881)) goto LAB_0c5e71d4;
  }
  else if (-uVar17 < (uint)(uVar7 < 0x13881)) goto LAB_0c5e73c4;
LAB_0c5e6df8:
  uVar4 = puVar10[1];
  uVar6 = puVar10[2];
  uVar17 = puVar10[3];
  *(uint *)(param_1 + 0x80) = *puVar10;
  *(uint *)(param_1 + 0x84) = uVar4;
  *(uint *)(param_1 + 0x88) = uVar6;
  *(uint *)(param_1 + 0x8c) = uVar17;
  uVar4 = puVar10[5];
  uVar6 = puVar10[6];
  uVar17 = puVar10[7];
  *(uint *)(param_1 + 0x90) = puVar10[4];
  *(uint *)(param_1 + 0x94) = uVar4;
  *(uint *)(param_1 + 0x98) = uVar6;
  *(uint *)(param_1 + 0x9c) = uVar17;
  uVar4 = puVar10[9];
  *(uint *)(param_1 + 0xa0) = puVar10[8];
  *(uint *)(param_1 + 0xa4) = uVar4;
  *(undefined2 *)(param_1 + 0xa8) = 1;
  if (uStack_dc < uStack_d0 + uStack_e0) {
    if (uStack_dc - uStack_d0 == -1) goto LAB_0c5e6e3c;
  }
  else {
    uVar4 = uStack_d0;
    if (uStack_dc != 0xffffffff) {
      uStack_d0 = (uStack_dc + 1) - uStack_e0;
      *(uint *)(param_1 + 0x3c) = uStack_d0;
      uVar4 = uStack_e0;
    }
    if (uVar4 == 0) goto LAB_0c5e6e3c;
  }
  *(uint *)(param_1 + 0x3c) = uStack_d0 + 1;
LAB_0c5e6e3c:
  *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + 1;
  goto LAB_0c5e66ea;
}


