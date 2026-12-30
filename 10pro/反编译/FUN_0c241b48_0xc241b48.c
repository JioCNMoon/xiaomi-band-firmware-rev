// FUN_0c241b48 @ 0xc241b48  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c241b48(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 extraout_r1;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  undefined8 uVar14;
  longlong lVar15;
  longlong lVar16;
  uint uStack_150;
  uint uStack_148;
  int iStack_144;
  undefined1 auStack_140 [16];
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined2 uStack_11c;
  undefined1 uStack_11a;
  undefined1 uStack_119;
  uint uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  int iStack_108;
  int iStack_104;
  int iStack_100;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_98 [8];
  uint uStack_90;
  uint uStack_78;
  int iStack_74;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  iVar12 = *(int *)(param_1 + 0x838);
  *param_2 = 1;
  FUN_0c25ae20();
  uStack_150 = *(byte *)(param_1 + 0xce2) & 0x10;
  if ((*(byte *)(param_1 + 0xce2) & 0x10) != 0) {
    puVar10 = *(undefined4 **)(param_1 + 0x11c);
    iVar12 = FUN_0c130bb0(*puVar10,0x2f);
    iVar11 = *(int *)(param_1 + 0x838);
    *(int *)(param_1 + 0x118) = iVar11;
    if ((iVar12 == 0) || (*(char *)(iVar12 + 1) == '\0')) {
      return 0x25;
    }
    if (*(int *)(param_1 + 0xbf8) == 0 && *(int *)(param_1 + 0xbfc) == 0) {
      uVar8 = 0x26;
    }
    else {
      uVar8 = 0x16;
    }
    iVar12 = FUN_0c110a98(*puVar10,uVar8,*(undefined4 *)(param_1 + 0x4a0));
    if (iVar12 < 0) {
      FUN_0c23f74c(param_1,0x2cb41b90,*puVar10);
      return 0x17;
    }
    if (*(int *)(param_1 + 0xc04) == -1 && *(int *)(param_1 + 0xc00) == -1) {
      iVar7 = *(int *)(param_1 + 0xbfc);
    }
    else {
      FUN_0c25b13c(param_1);
      iVar7 = *(int *)(param_1 + 0xbfc);
    }
    if (iVar7 < 0) {
      iVar7 = FUN_0c10ff2c(iVar12,auStack_98);
      if (iVar7 != 0) {
        FUN_0c0f9e48(iVar12);
        FUN_0c23f74c(param_1,0x2cb41bac,*puVar10);
        return 0x17;
      }
      *(uint *)(param_1 + 0xbf8) = uStack_78;
      *(int *)(param_1 + 0xbfc) = iStack_74;
    }
    uVar2 = 0;
    iVar7 = 0;
    while (uVar3 = FUN_0c261848(param_1,*(undefined4 *)(param_1 + 0x468),&uStack_118), uVar3 == 0) {
      if (uStack_118 == 0) {
        iVar11 = FUN_0c25b16c(param_1);
        if (iVar11 != 0) {
LAB_0c241d5a:
          uVar3 = 0x2a;
        }
        break;
      }
      uVar6 = *(uint *)(param_1 + 0xbf8);
      iVar9 = *(int *)(param_1 + 0xbfc);
      iVar4 = iVar11;
      uVar3 = uStack_118;
      if (uVar6 != 0 || iVar9 != 0) {
        if (iVar9 < (int)(uint)(uVar6 < uStack_118)) {
          *(undefined8 *)(param_1 + 0xbf8) = 0;
          iVar4 = uVar6 + iVar11;
          uVar3 = uStack_118 - uVar6;
        }
        else {
          *(uint *)(param_1 + 0xbf8) = uVar6 - uStack_118;
          *(uint *)(param_1 + 0xbfc) = iVar9 - (uint)(uVar6 < uStack_118);
          uVar3 = 0;
        }
      }
      uVar14 = FUN_0c112640(iVar12,iVar4,uVar3);
      if ((uint)uVar14 != uVar3) {
        uVar3 = 0x37;
        break;
      }
      bVar13 = CARRY4(uVar3,uVar2);
      uVar2 = uVar3 + uVar2;
      iVar7 = iVar7 + (uint)bVar13;
      FUN_0c25b0f8(param_1,(int)((ulonglong)uVar14 >> 0x20),uVar2,iVar7);
      iVar4 = FUN_0c25b16c(param_1);
      if (iVar4 != 0) goto LAB_0c241d5a;
      wxpay_bind_success(&uStack_e8);
      uVar3 = FUN_0c260e24(param_1,uStack_dc,uStack_e8,uStack_e4,uStack_e0,uStack_dc);
      if (uVar3 != 0) break;
    }
    FUN_0c0f9e48(iVar12);
    return uVar3;
  }
  uVar8 = *(undefined4 *)(*(int *)(param_1 + 0x11c) + 8);
  uVar14 = FUN_0c10ff2c(uVar8,auStack_98);
  if ((int)uVar14 == -1) {
    uStack_148 = 0xffffffff;
    iStack_144 = -1;
  }
  else {
    *(undefined4 *)(param_1 + 0xd00) = uStack_60;
    *(undefined4 *)(param_1 + 0xd04) = uStack_5c;
    if ((uStack_90 & 0xf000) == 0x4000) {
      uStack_11a = (undefined1)((uint)uRam2ccf5cd4 >> 0x10);
      uStack_11c = (undefined2)uRam2ccf5cd4;
      if (*(int *)(param_1 + 0xbf0) == 0) {
        if (*(char *)(param_1 + 0x390) != '\0') {
          uStack_148 = 0xffffffff;
          iStack_144 = -1;
          goto LAB_0c241f18;
        }
        uStack_148 = 0xffffffff;
        iStack_144 = -1;
        goto LAB_0c24214e;
      }
      uStack_119 = (undefined1)uStack_150;
      uStack_148 = 0xffffffff;
      iStack_144 = -1;
      uStack_130 = uRam2ccf5cc0;
      uStack_12c = uRam2ccf5cc4;
      uStack_128 = uRam2ccf5cc8;
      uStack_124 = uRam2ccf5ccc;
      uStack_120 = uRam2ccf5cd0;
    }
    else {
      uStack_148 = uStack_78;
      iStack_144 = iStack_74;
      if ((*(int *)(param_1 + 0xbf0) == 0) && (*(char *)(param_1 + 0x390) != '\0')) {
LAB_0c241f18:
        iVar11 = FUN_0c261bb0(param_1,(int)((ulonglong)uVar14 >> 0x20),uStack_60,uStack_5c);
        if (iVar11 == 0) {
          *param_2 = 1;
          return uStack_150;
        }
      }
      uStack_119 = 0;
      uStack_130 = uRam2ccf5cc0;
      uStack_12c = uRam2ccf5cc4;
      uStack_128 = uRam2ccf5cc8;
      uStack_124 = uRam2ccf5ccc;
      uStack_120 = uRam2ccf5cd0;
      uStack_11c = (undefined2)uRam2ccf5cd4;
      uStack_11a = (undefined1)((uint)uRam2ccf5cd4 >> 0x10);
      if (iStack_144 < 0) {
LAB_0c24214e:
        uStack_119 = 0;
        uStack_130 = uRam2ccf5cc0;
        uStack_12c = uRam2ccf5cc4;
        uStack_128 = uRam2ccf5cc8;
        uStack_124 = uRam2ccf5ccc;
        uStack_120 = uRam2ccf5cd0;
      }
      else {
        uVar1 = wakeup_next_send(&uStack_e8,0x50,0x2cb41bc8,iStack_144,uStack_148,iStack_144);
        uVar2 = FUN_0c25c6d4(param_1,4,&uStack_e8,uVar1);
        if (uVar2 != 0) {
          return uVar2;
        }
        uVar1 = func_0x0c4c85b0(&uStack_130);
        uVar2 = FUN_0c25c6d4(param_1,4,&uStack_130,uVar1);
        if (uVar2 != 0) {
          return uVar2;
        }
      }
    }
    uVar2 = FUN_0c25a1e8(uStack_60,uStack_5c,&uStack_118);
    if (uVar2 != 0) {
      return uVar2;
    }
    if (iStack_100 == 0) {
      iStack_100 = 6;
    }
    else {
      iStack_100 = iStack_100 + -1;
    }
    uVar1 = 0x2cb66f84;
    if ((*(byte *)(param_1 + 0x127) & 4) != 0) {
      uVar1 = 0x2cb31d9c;
    }
    uVar1 = wakeup_next_send(&uStack_e8,0x50,0x2cb41be0,*(undefined4 *)(iStack_100 * 4 + 0x2ccf6528)
                             ,uStack_10c,*(undefined4 *)(iStack_108 * 4 + 0x2ccf64f8),
                             iStack_104 + 0x76c,uStack_110,uStack_114,uStack_118,uVar1);
    uVar14 = FUN_0c25c6d4(param_1,4,&uStack_e8,uVar1);
    if ((uint)uVar14 != 0) {
      return (uint)uVar14;
    }
    FUN_0c25b10c(param_1,(int)((ulonglong)uVar14 >> 0x20),uStack_148,iStack_144);
    if ((int)((uint)*(byte *)(param_1 + 0x127) << 0x1d) < 0) {
      return 0;
    }
    uStack_150 = 1;
  }
  uVar14 = FUN_0c23f508(param_1);
  uVar1 = (undefined4)((ulonglong)uVar14 >> 0x20);
  if ((uint)uVar14 != 0) {
    return (uint)uVar14;
  }
  iVar11 = *(int *)(param_1 + 0xbfc);
  uVar2 = *(uint *)(param_1 + 0xbf8);
  if (iVar11 < 0) {
    if (uStack_150 == 0) {
      FUN_0c23f74c(param_1,0x2cb41c18);
      return 0x1a;
    }
    bVar13 = CARRY4(uVar2,uStack_78);
    uVar2 = uVar2 + uStack_78;
    iVar11 = iVar11 + iStack_74 + (uint)bVar13;
    *(uint *)(param_1 + 0xbf8) = uVar2;
    *(int *)(param_1 + 0xbfc) = iVar11;
  }
  uVar3 = 0;
  if (iVar11 < (int)(uint)(uVar2 == 0)) {
    if (*(int *)(param_1 + 0x94) < (int)(uint)(*(uint *)(param_1 + 0x90) == 0)) {
      if (uStack_150 != 0) {
LAB_0c241ffe:
        if ((int)(uint)(uStack_148 == 0) <= iStack_144) goto LAB_0c24200e;
      }
    }
    else {
      iStack_144 = *(int *)(param_1 + 0x94);
      uStack_148 = *(uint *)(param_1 + 0x90);
      if (uStack_150 != 0) {
LAB_0c24200e:
        FUN_0c25b10c(param_1,uVar1,uStack_148,iStack_144);
        iVar11 = *(int *)(param_1 + 0xbf8);
        lVar15 = *(longlong *)(param_1 + 0xbf8);
        if ((iVar11 != 0 || *(int *)(param_1 + 0xbfc) != 0) &&
           (lVar16 = FUN_0c110524(uVar8,extraout_r1,iVar11,*(int *)(param_1 + 0xbfc),0),
           lVar16 != lVar15)) {
          return 0x24;
        }
        uVar2 = 0;
        iVar11 = 0;
        FUN_0c25ad20(auStack_140,param_1,7);
        do {
          uVar6 = *(uint *)(param_1 + 0x468);
          if (iStack_144 < (int)(uint)(uStack_148 < uVar6)) {
            uVar6 = FUN_0c26d2f0(uStack_148,iStack_144);
          }
          uVar5 = FUN_0c11129c(uVar8,iVar12,uVar6);
          uVar6 = uVar3;
          if (((int)uVar5 < 1) ||
             (*(undefined1 *)(iVar12 + uVar5) = 0, uStack_148 == 0 && iStack_144 == 0)) break;
          bVar13 = CARRY4(uVar2,uVar5);
          uVar2 = uVar2 + uVar5;
          iVar11 = iVar11 + ((int)uVar5 >> 0x1f) + (uint)bVar13;
          bVar13 = uStack_148 < uVar5;
          uStack_148 = uStack_148 - uVar5;
          iStack_144 = (iStack_144 - ((int)uVar5 >> 0x1f)) - (uint)bVar13;
          uVar14 = FUN_0c25c6d4(param_1,1,iVar12);
          if ((uint)uVar14 != 0) {
            return (uint)uVar14;
          }
          uVar6 = FUN_0c25b004(param_1,(int)((ulonglong)uVar14 >> 0x20),uVar2,iVar11);
          if (uVar6 != 0) {
            return uVar6;
          }
          iVar7 = FUN_0c25b16c(param_1);
          if (iVar7 != 0) goto LAB_0c241fd6;
          wxpay_bind_success(&uStack_118);
          uVar6 = FUN_0c260e24(param_1,uStack_10c,uStack_118,uStack_114,uStack_110,uStack_10c);
        } while (uVar6 == 0);
        goto LAB_0c241fd8;
      }
    }
    if (uVar2 != 0 || iVar11 != 0) goto LAB_0c241c7a;
  }
  else {
    if ((int)((iStack_144 - iVar11) - (uint)(uStack_148 < uVar2)) < 0 !=
        (SBORROW4(iStack_144,iVar11) != SBORROW4(iStack_144 - iVar11,(uint)(uStack_148 < uVar2)))) {
      FUN_0c23f74c(param_1,0x2cb41c34);
      return 0x24;
    }
    if (*(int *)(param_1 + 0x94) < (int)(uint)(*(uint *)(param_1 + 0x90) == 0)) {
      if (uStack_150 != 0) {
        bVar13 = uStack_148 < uVar2;
        uStack_148 = uStack_148 - uVar2;
        iStack_144 = (iStack_144 - iVar11) - (uint)bVar13;
        goto LAB_0c241ffe;
      }
    }
    else {
      iStack_144 = *(int *)(param_1 + 0x94);
      uStack_148 = *(uint *)(param_1 + 0x90);
      if (uStack_150 != 0) goto LAB_0c24200e;
    }
LAB_0c241c7a:
    lVar15 = FUN_0c110524(uVar8,uVar1,uVar2,iVar11,0);
    if (lVar15 != CONCAT44(iVar11,uVar2)) {
      return 0x24;
    }
  }
  uVar2 = 0;
  iVar11 = 0;
  FUN_0c25ad20(auStack_140,param_1,7);
  do {
    uVar5 = FUN_0c11129c(uVar8,iVar12,*(int *)(param_1 + 0x468) + -1);
    uVar6 = uVar3;
    if ((int)uVar5 < 1) break;
    bVar13 = CARRY4(uVar5,uVar2);
    uVar2 = uVar5 + uVar2;
    *(undefined1 *)(iVar12 + uVar5) = 0;
    iVar11 = iVar11 + ((int)uVar5 >> 0x1f) + (uint)bVar13;
    uVar14 = FUN_0c25c6d4(param_1,1,iVar12);
    if ((uint)uVar14 != 0) {
      return (uint)uVar14;
    }
    uVar6 = FUN_0c25b004(param_1,(int)((ulonglong)uVar14 >> 0x20),uVar2,iVar11);
    if (uVar6 != 0) {
      return uVar6;
    }
    iVar7 = FUN_0c25b16c(param_1);
    if (iVar7 != 0) goto LAB_0c241fd6;
    wxpay_bind_success(&uStack_118);
    uVar6 = FUN_0c260e24(param_1,uStack_10c,uStack_118,uStack_114,uStack_110,uStack_10c);
  } while (uVar6 == 0);
LAB_0c241fd8:
  iVar12 = FUN_0c25b16c(param_1);
  if (iVar12 != 0) {
    uVar6 = 0x2a;
  }
  return uVar6;
LAB_0c241fd6:
  uVar6 = 0x2a;
  goto LAB_0c241fd8;
}


