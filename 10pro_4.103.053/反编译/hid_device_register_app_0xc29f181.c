// hid_device_register_app @ 0xc29f181  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint hid_device_register_app(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  undefined8 uVar13;
  longlong lVar14;
  undefined8 uVar15;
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
  
  iVar11 = *(int *)(param_1 + 0x838);
  *param_2 = 1;
  func_0x0c2b8038();
  uStack_150 = *(byte *)(param_1 + 0xce2) & 0x10;
  if ((*(byte *)(param_1 + 0xce2) & 0x10) != 0) {
    puVar8 = *(undefined4 **)(param_1 + 0x11c);
    iVar11 = func_0x0ca4edf8(*puVar8,0x2f);
    iVar10 = *(int *)(param_1 + 0x838);
    *(int *)(param_1 + 0x118) = iVar10;
    if ((iVar11 == 0) || (*(char *)(iVar11 + 1) == '\0')) {
      return 0x25;
    }
    if (*(int *)(param_1 + 0xbf8) == 0 && *(int *)(param_1 + 0xbfc) == 0) {
      uVar6 = 0x26;
    }
    else {
      uVar6 = 0x16;
    }
    iVar11 = func_0x0ca284b8(*puVar8,uVar6,*(undefined4 *)(param_1 + 0x4a0));
    if (iVar11 < 0) {
      func_0x0c29cd8c(param_1,_DAT_0c29f7e8,*puVar8);
      return 0x17;
    }
    if (*(int *)(param_1 + 0xc04) == -1 && *(int *)(param_1 + 0xc00) == -1) {
      iVar4 = *(int *)(param_1 + 0xbfc);
    }
    else {
      func_0x0c2b8354(param_1);
      iVar4 = *(int *)(param_1 + 0xbfc);
    }
    if (iVar4 < 0) {
      iVar4 = func_0x0ca27958(iVar11,auStack_98);
      if (iVar4 != 0) {
        func_0x0ca2661c(iVar11);
        func_0x0c29cd8c(param_1,_DAT_0c29f7e0,*puVar8);
        return 0x17;
      }
      *(uint *)(param_1 + 0xbf8) = uStack_78;
      *(int *)(param_1 + 0xbfc) = iStack_74;
    }
    uVar13 = uRam0c29f510;
    uVar2 = 0;
    iVar4 = 0;
    while (uVar3 = func_0x0c2bea9c(param_1,*(undefined4 *)(param_1 + 0x468),&uStack_118), uVar3 == 0
          ) {
      if (uStack_118 == 0) {
        iVar10 = func_0x0c2b8384(param_1);
        if (iVar10 != 0) {
LAB_0c29f392:
          uVar3 = 0x2a;
        }
        break;
      }
      uVar3 = *(uint *)(param_1 + 0xbf8);
      iVar7 = *(int *)(param_1 + 0xbfc);
      iVar5 = iVar10;
      if (uVar3 == 0 && iVar7 == 0) {
        uVar9 = uStack_118;
      }
      else if (iVar7 < (int)(uint)(uVar3 < uStack_118)) {
        uVar9 = uStack_118 - uVar3;
        *(undefined8 *)(param_1 + 0xbf8) = uVar13;
        iVar5 = uVar3 + iVar10;
      }
      else {
        *(uint *)(param_1 + 0xbf8) = uVar3 - uStack_118;
        *(uint *)(param_1 + 0xbfc) = iVar7 - (uint)(uVar3 < uStack_118);
        uVar9 = 0;
      }
      uVar15 = func_0x0ca2a76c(iVar11,iVar5,uVar9);
      if ((uint)uVar15 != uVar9) {
        uVar3 = 0x37;
        break;
      }
      bVar12 = CARRY4(uVar9,uVar2);
      uVar2 = uVar9 + uVar2;
      iVar4 = iVar4 + (uint)bVar12;
      func_0x0c2b8310(param_1,(int)((ulonglong)uVar15 >> 0x20),uVar2,iVar4);
      iVar5 = func_0x0c2b8384(param_1);
      if (iVar5 != 0) goto LAB_0c29f392;
      func_0x0c2be79c(&uStack_e8);
      uVar3 = func_0x0c2be078(param_1,uStack_dc,uStack_e8,uStack_e4,uStack_e0,uStack_dc);
      if (uVar3 != 0) break;
    }
    func_0x0ca2661c(iVar11);
    return uVar3;
  }
  uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x11c) + 8);
  uVar13 = func_0x0ca27958(uVar6,auStack_98);
  if ((int)uVar13 == -1) {
    uStack_148 = 0xffffffff;
    iStack_144 = -1;
  }
  else {
    *(undefined4 *)(param_1 + 0xd00) = uStack_60;
    *(undefined4 *)(param_1 + 0xd04) = uStack_5c;
    if ((uStack_90 & 0xf000) == 0x4000) {
      if (*(int *)(param_1 + 0xbf0) == 0) {
        if (*(char *)(param_1 + 0x390) != '\0') {
          uStack_148 = 0xffffffff;
          iStack_144 = -1;
          goto LAB_0c29f550;
        }
        uStack_148 = 0xffffffff;
        iStack_144 = -1;
        uStack_130 = *_DAT_0c29f7e4;
        uStack_12c = _DAT_0c29f7e4[1];
        uStack_128 = _DAT_0c29f7e4[2];
        uStack_124 = _DAT_0c29f7e4[3];
        uStack_120 = _DAT_0c29f7e4[4];
        uStack_11c = (undefined2)_DAT_0c29f7e4[5];
        uStack_11a = (undefined1)((uint)_DAT_0c29f7e4[5] >> 0x10);
        goto LAB_0c29f786;
      }
      uStack_119 = (undefined1)uStack_150;
      uStack_148 = 0xffffffff;
      iStack_144 = -1;
      uStack_130 = *_DAT_0c29f518;
      uStack_12c = _DAT_0c29f518[1];
      uStack_128 = _DAT_0c29f518[2];
      uStack_124 = _DAT_0c29f518[3];
      uStack_120 = _DAT_0c29f518[4];
      uStack_11c = (undefined2)_DAT_0c29f518[5];
      uStack_11a = (undefined1)((uint)_DAT_0c29f518[5] >> 0x10);
    }
    else {
      uStack_148 = uStack_78;
      iStack_144 = iStack_74;
      if ((*(int *)(param_1 + 0xbf0) == 0) && (*(char *)(param_1 + 0x390) != '\0')) {
LAB_0c29f550:
        iVar10 = func_0x0c2bedb4(param_1,(int)((ulonglong)uVar13 >> 0x20),uStack_60,uStack_5c);
        if (iVar10 == 0) {
          *param_2 = 1;
          return uStack_150;
        }
      }
      uStack_119 = 0;
      uStack_130 = *_DAT_0c29f518;
      uStack_12c = _DAT_0c29f518[1];
      uStack_128 = _DAT_0c29f518[2];
      uStack_124 = _DAT_0c29f518[3];
      uStack_120 = _DAT_0c29f518[4];
      uStack_11c = (undefined2)_DAT_0c29f518[5];
      uStack_11a = (undefined1)((uint)_DAT_0c29f518[5] >> 0x10);
      if (iStack_144 < 0) {
LAB_0c29f786:
        uStack_119 = 0;
      }
      else {
        uVar1 = func_0x0c2b0b2c(&uStack_e8,0x50,_DAT_0c29f51c,iStack_144,uStack_148,iStack_144);
        uVar2 = func_0x0c2b98f0(param_1,4,&uStack_e8,uVar1);
        if (uVar2 != 0) {
          return uVar2;
        }
        uVar1 = func_0x0c5975d8(&uStack_130);
        uVar2 = func_0x0c2b98f0(param_1,4,&uStack_130,uVar1);
        if (uVar2 != 0) {
          return uVar2;
        }
      }
    }
    uVar2 = func_0x0c2b7404(uStack_60,uStack_5c,&uStack_118);
    if (uVar2 != 0) {
      return uVar2;
    }
    if (iStack_100 == 0) {
      iStack_100 = 6;
    }
    else {
      iStack_100 = iStack_100 + -1;
    }
    uVar1 = _DAT_0c29f524;
    if ((*(byte *)(param_1 + 0x127) & 4) != 0) {
      uVar1 = _DAT_0c29f520;
    }
    uVar1 = func_0x0c2b0b2c(&uStack_e8,0x50,_DAT_0c29f530,
                            *(undefined4 *)(_DAT_0c29f52c + iStack_100 * 4),uStack_10c,
                            *(undefined4 *)(_DAT_0c29f528 + iStack_108 * 4),iStack_104 + 0x76c,
                            uStack_110,uStack_114,uStack_118,uVar1);
    uVar13 = func_0x0c2b98f0(param_1,4,&uStack_e8,uVar1);
    if ((uint)uVar13 != 0) {
      return (uint)uVar13;
    }
    func_0x0c2b8324(param_1,(int)((ulonglong)uVar13 >> 0x20),uStack_148,iStack_144);
    if ((int)((uint)*(byte *)(param_1 + 0x127) << 0x1d) < 0) {
      return 0;
    }
    uStack_150 = 1;
  }
  uVar13 = func_0x0c29cb34(param_1);
  uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
  if ((uint)uVar13 != 0) {
    return (uint)uVar13;
  }
  iVar10 = *(int *)(param_1 + 0xbfc);
  uVar2 = *(uint *)(param_1 + 0xbf8);
  if (iVar10 < 0) {
    if (uStack_150 == 0) {
      func_0x0c29cd8c(param_1,_DAT_0c29f7f0);
      return 0x1a;
    }
    bVar12 = CARRY4(uVar2,uStack_78);
    uVar2 = uVar2 + uStack_78;
    iVar10 = iVar10 + iStack_74 + (uint)bVar12;
    *(uint *)(param_1 + 0xbf8) = uVar2;
    *(int *)(param_1 + 0xbfc) = iVar10;
  }
  if (iVar10 < (int)(uint)(uVar2 == 0)) {
    uVar3 = *(uint *)(param_1 + 0x90);
    iVar4 = *(int *)(param_1 + 0x94);
    if (iVar4 < (int)(uint)(uVar3 == 0)) {
      if (uStack_150 != 0) goto LAB_0c29f636;
    }
    else if (uStack_150 != 0) goto LAB_0c29f646;
LAB_0c29f59c:
    if (uVar2 != 0 || iVar10 != 0) goto LAB_0c29f2b2;
  }
  else {
    if ((int)((iStack_144 - iVar10) - (uint)(uStack_148 < uVar2)) < 0 !=
        (SBORROW4(iStack_144,iVar10) != SBORROW4(iStack_144 - iVar10,(uint)(uStack_148 < uVar2)))) {
      func_0x0c29cd8c(param_1,_DAT_0c29f7ec);
      return 0x24;
    }
    if (*(int *)(param_1 + 0x94) < (int)(uint)(*(uint *)(param_1 + 0x90) == 0)) {
      if (uStack_150 != 0) {
        bVar12 = uStack_148 < uVar2;
        uStack_148 = uStack_148 - uVar2;
        iStack_144 = (iStack_144 - iVar10) - (uint)bVar12;
LAB_0c29f636:
        if (iStack_144 < (int)(uint)(uStack_148 == 0)) goto LAB_0c29f59c;
        iVar4 = iStack_144;
        uVar3 = uStack_148;
        goto LAB_0c29f646;
      }
    }
    else {
      iVar4 = *(int *)(param_1 + 0x94);
      uVar3 = *(uint *)(param_1 + 0x90);
      if (uStack_150 != 0) {
LAB_0c29f646:
        func_0x0c2b8324(param_1,uVar1,uVar3,iVar4);
        iVar10 = *(int *)(param_1 + 0xbf8);
        lVar14 = *(longlong *)(param_1 + 0xbf8);
        if ((iVar10 != 0 || *(int *)(param_1 + 0xbfc) != 0) &&
           (lVar16 = func_0x0ca27eb8(uVar6,extraout_r1,iVar10,*(int *)(param_1 + 0xbfc),0),
           lVar16 != lVar14)) {
          return 0x24;
        }
        uVar2 = 0;
        iVar10 = 0;
        func_0x0c2b7f38(auStack_140,param_1,7);
        do {
          uVar9 = *(uint *)(param_1 + 0x468);
          if (iVar4 < (int)(uint)(uVar3 < uVar9)) {
            uVar9 = func_0x0c2ca5c4(uVar3,iVar4);
          }
          uVar9 = func_0x0ca28e80(uVar6,iVar11,uVar9);
          if (((int)uVar9 < 1) || (*(undefined1 *)(iVar11 + uVar9) = 0, uVar3 == 0 && iVar4 == 0))
          goto LAB_0c29f7ae;
          bVar12 = CARRY4(uVar2,uVar9);
          uVar2 = uVar2 + uVar9;
          iVar10 = iVar10 + ((int)uVar9 >> 0x1f) + (uint)bVar12;
          bVar12 = uVar3 < uVar9;
          uVar3 = uVar3 - uVar9;
          iVar4 = (iVar4 - ((int)uVar9 >> 0x1f)) - (uint)bVar12;
          uVar13 = func_0x0c2b98f0(param_1,1,iVar11);
          if ((uint)uVar13 != 0) {
            return (uint)uVar13;
          }
          uVar9 = func_0x0c2b821c(param_1,(int)((ulonglong)uVar13 >> 0x20),uVar2,iVar10);
          if (uVar9 != 0) {
            return uVar9;
          }
          iVar5 = func_0x0c2b8384(param_1);
          if (iVar5 != 0) goto LAB_0c29f60e;
          func_0x0c2be79c(&uStack_118);
          uVar9 = func_0x0c2be078(param_1,uStack_10c,uStack_118,uStack_114,uStack_110,uStack_10c);
        } while (uVar9 == 0);
        goto LAB_0c29f610;
      }
    }
LAB_0c29f2b2:
    lVar14 = func_0x0ca27eb8(uVar6,uVar1,uVar2,iVar10,0);
    if (lVar14 != CONCAT44(iVar10,uVar2)) {
      return 0x24;
    }
  }
  uVar2 = 0;
  iVar10 = 0;
  func_0x0c2b7f38(auStack_140,param_1,7);
  do {
    uVar3 = func_0x0ca28e80(uVar6,iVar11,*(int *)(param_1 + 0x468) + -1);
    if ((int)uVar3 < 1) goto LAB_0c29f7ae;
    bVar12 = CARRY4(uVar3,uVar2);
    uVar2 = uVar3 + uVar2;
    *(undefined1 *)(iVar11 + uVar3) = 0;
    iVar10 = iVar10 + ((int)uVar3 >> 0x1f) + (uint)bVar12;
    uVar13 = func_0x0c2b98f0(param_1,1,iVar11);
    uVar3 = (uint)uVar13;
    if ((uVar3 != 0) ||
       (uVar3 = func_0x0c2b821c(param_1,(int)((ulonglong)uVar13 >> 0x20),uVar2,iVar10), uVar3 != 0))
    {
      return uVar3;
    }
    iVar4 = func_0x0c2b8384(param_1);
    if (iVar4 != 0) goto LAB_0c29f60e;
    func_0x0c2be79c(&uStack_118);
    uVar9 = func_0x0c2be078(param_1,uStack_10c,uStack_118,uStack_114,uStack_110,uStack_10c);
  } while (uVar9 == 0);
LAB_0c29f610:
  iVar11 = func_0x0c2b8384(param_1);
  if (iVar11 != 0) {
    uVar9 = 0x2a;
  }
  return uVar9;
LAB_0c29f7ae:
  uVar9 = 0;
  goto LAB_0c29f610;
LAB_0c29f60e:
  uVar9 = 0x2a;
  goto LAB_0c29f610;
}


