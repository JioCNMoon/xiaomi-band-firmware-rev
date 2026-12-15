// FUN_0c2882d6 @ 0xc2882d6  (thumb)

int FUN_0c2882d6(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  longlong lVar14;
  longlong lVar15;
  uint uStack_144;
  uint uStack_140;
  uint uStack_138;
  int iStack_134;
  int iStack_130;
  undefined1 auStack_12c [4];
  uint uStack_128;
  int iStack_124;
  uint uStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  code *pcStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  code *pcStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  uint uStack_e0;
  int iStack_dc;
  undefined4 auStack_d8 [2];
  longlong lStack_d0;
  longlong lStack_b0;
  uint uStack_a8;
  int iStack_a4;
  uint uStack_a0;
  int iStack_9c;
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  
  if (param_2 == (undefined4 *)0x0) {
    uStack_f4 = param_4;
    uStack_f0 = param_4;
    FUN_0c287a88(&uStack_118);
  }
  else {
    uStack_118 = *param_2;
    pcStack_114 = (code *)param_2[1];
    uStack_110 = param_2[2];
    uStack_10c = param_2[3];
    uStack_108 = param_2[4];
    pcStack_104 = (code *)param_2[5];
    uStack_100 = param_2[6];
    uStack_fc = param_2[7];
    uStack_f8 = param_2[8];
    uStack_f4 = param_2[9];
    uStack_f0 = param_2[10];
  }
  uStack_ec = param_3;
  iVar4 = FUN_0c287a10(&uStack_118,param_1,5);
  if (iVar4 == 0) {
    return 0;
  }
  iStack_e8 = iVar4;
  iVar5 = FUN_0c287a2c(&uStack_118,iVar4,0,0,2);
  if (iVar5 == 0) {
    lVar14 = FUN_0c287a68(&uStack_118,iVar4);
    uVar11 = (uint)((ulonglong)lVar14 >> 0x20);
    lVar2 = lVar14;
    if (uVar11 != 0 || uVar11 < (0xffff < (uint)lVar14)) {
      lVar2 = 0xffff;
    }
    uVar11 = (uint)((ulonglong)lVar2 >> 0x20);
    iVar5 = FUN_0ca57fd4(0x404);
    if (iVar5 == 0) goto LAB_0c28833c;
    lVar15 = 4;
LAB_0c2884a0:
    do {
      uVar9 = (uint)((ulonglong)lVar15 >> 0x20);
      if (uVar11 < uVar9 || uVar9 - uVar11 < (uint)((uint)lVar2 <= (uint)lVar15)) {
LAB_0c2888bc:
        FUN_0ca57f88(iVar5);
        goto LAB_0c28833c;
      }
      lVar3 = lVar15 + 0x400;
      uVar9 = (uint)((ulonglong)lVar3 >> 0x20);
      lVar15 = lVar15 + 0x400;
      if (uVar11 <= uVar9 && (uint)((uint)lVar3 <= (uint)lVar2) <= uVar11 - uVar9) {
        lVar15 = lVar2;
      }
      uVar10 = (uint)((ulonglong)lVar15 >> 0x20);
      uVar9 = (uint)lVar15;
      lVar3 = lVar14 - lVar15;
      if (uVar10 != 0 || uVar10 < (0x404 < uVar9)) {
        uVar9 = 0x404;
      }
      iVar6 = FUN_0c287a2c(&uStack_118,iVar4,(int)lVar3,(int)((ulonglong)lVar3 >> 0x20),0);
      if ((iVar6 != 0) || (uVar10 = (*pcStack_114)(uStack_fc,iVar4,iVar5,uVar9), uVar9 != uVar10))
      goto LAB_0c2888bc;
      uVar10 = uVar9 - 4;
      pcVar7 = (char *)(iVar5 + uVar10) + -1;
      uVar9 = uVar9 - 5;
      if (*(char *)(iVar5 + uVar10) == 'P') goto LAB_0c288530;
      do {
        do {
          uVar12 = uVar9;
          if (uVar10 == 0) goto LAB_0c2884a0;
          pcVar8 = pcVar7 + -1;
          cVar1 = *pcVar7;
          uVar9 = uVar12 - 1;
          pcVar7 = pcVar8;
          uVar10 = uVar12;
        } while (cVar1 != 'P');
LAB_0c288530:
      } while (((pcVar7[2] != 'K') || (pcVar7[3] != '\x06')) || (pcVar7[4] != '\a'));
      lVar3 = lVar3 + (ulonglong)uVar10;
    } while (lVar3 == 0);
    FUN_0ca57f88(iVar5);
    iVar5 = FUN_0c287a2c(&uStack_118,iVar4,(int)lVar3,(int)((ulonglong)lVar3 >> 0x20),0);
    if (iVar5 != 0) goto LAB_0c28833c;
    iVar5 = FUN_0c287b48(&uStack_118,iVar4,&uStack_128);
    if (((iVar5 != 0) ||
        (iVar5 = FUN_0c287b48(&uStack_118,iVar4,&uStack_128), iVar5 != 0 || uStack_128 != 0)) ||
       (iVar5 = FUN_0c287c10(&uStack_118,iVar4,&uStack_120), iVar5 != 0)) goto LAB_0c28833c;
    iVar5 = FUN_0c287b48(&uStack_118,iVar4,&uStack_128);
    lVar2 = CONCAT44(iStack_11c,uStack_120);
    if (((iVar5 != 0) || (uVar11 = uStack_128, uStack_128 != 1)) ||
       ((iVar5 = FUN_0c287a2c(&uStack_118,iVar4,uStack_120,iStack_11c,0), iVar5 != 0 ||
        (((iVar4 = FUN_0c287b48(&uStack_118,iVar4,&uStack_128), iVar4 != 0 ||
          (uStack_128 != 0x6064b50)) || (uStack_120 == 0 && iStack_11c == 0)))))) goto LAB_0c28833c;
    uStack_30 = uVar11;
    iVar4 = FUN_0c287a2c(&uStack_118,iStack_e8,uStack_120,iStack_11c,0);
    iVar5 = FUN_0c287b48(&uStack_118,iStack_e8,&uStack_138);
    if (iVar5 == 0) {
      if (iVar4 != 0) {
        iVar4 = 1;
      }
      iVar4 = -iVar4;
    }
    else {
      iVar4 = -1;
    }
    iVar5 = FUN_0c287c10(&uStack_118,iStack_e8,&uStack_120);
    if (iVar5 != 0) {
      iVar4 = -1;
    }
    iVar5 = FUN_0c287ad0(&uStack_118,iStack_e8,auStack_12c);
    if (iVar5 != 0) {
      iVar4 = -1;
    }
    iVar5 = FUN_0c287ad0(&uStack_118,iStack_e8,auStack_12c);
    if (iVar5 != 0) {
      iVar4 = -1;
    }
    iVar5 = FUN_0c287b48(&uStack_118,iStack_e8,&iStack_134);
    if (iVar5 != 0) {
      iVar4 = -1;
    }
    iVar5 = FUN_0c287b48(&uStack_118,iStack_e8,&iStack_130);
    if (iVar5 != 0) {
      iVar4 = -1;
    }
    iVar5 = FUN_0c287c10(&uStack_118,iStack_e8,&uStack_e0);
    if (iVar5 != 0) {
      iVar4 = -1;
    }
    iVar5 = FUN_0c287c10(&uStack_118,iStack_e8,&uStack_128);
    if (iVar5 != 0) {
      iVar4 = -1;
    }
    if (iStack_dc == iStack_124 && uStack_e0 == uStack_128) {
      if (iStack_130 != 0 || iStack_134 != 0) {
        iVar4 = -0x67;
      }
    }
    else {
      iVar4 = -0x67;
    }
    iVar5 = FUN_0c287c10(&uStack_118,iStack_e8,&uStack_a8);
    if (iVar5 != 0) {
      iVar4 = -1;
    }
    iVar5 = FUN_0c287c10(&uStack_118,iStack_e8,&uStack_a0);
    if (iVar5 != 0) {
      iVar4 = -1;
    }
    auStack_d8[0] = 0;
  }
  else {
LAB_0c28833c:
    iVar4 = iStack_e8;
    iVar5 = FUN_0c287a2c(&uStack_118,iStack_e8,0,0,2);
    if (iVar5 == 0) {
      lVar15 = FUN_0c287a68(&uStack_118,iVar4);
      uVar11 = (uint)((ulonglong)lVar15 >> 0x20);
      lVar14 = lVar15;
      if (uVar11 != 0 || uVar11 < (0xffff < (uint)lVar15)) {
        lVar14 = 0xffff;
      }
      uStack_144 = (uint)((ulonglong)lVar14 >> 0x20);
      uStack_140 = (uint)lVar14;
      iVar5 = FUN_0ca57fd4(0x404);
      if (iVar5 == 0) goto LAB_0c288354;
      lVar3 = 4;
LAB_0c2885d4:
      do {
        uVar11 = (uint)((ulonglong)lVar3 >> 0x20);
        if (uStack_144 < uVar11 || uVar11 - uStack_144 < (uint)(uStack_140 <= (uint)lVar3)) {
LAB_0c2888de:
          lVar2 = 0;
          iVar4 = -1;
          FUN_0ca57f88(iVar5);
          goto LAB_0c28835c;
        }
        lVar2 = lVar3 + 0x400;
        uVar11 = (uint)((ulonglong)lVar2 >> 0x20);
        lVar3 = lVar3 + 0x400;
        if (uStack_144 <= uVar11 && (uint)((uint)lVar2 <= uStack_140) <= uStack_144 - uVar11) {
          lVar3 = lVar14;
        }
        uVar9 = (uint)((ulonglong)lVar3 >> 0x20);
        uVar11 = (uint)lVar3;
        lVar2 = lVar15 - lVar3;
        if (uVar9 != 0 || uVar9 < (0x404 < uVar11)) {
          uVar11 = 0x404;
        }
        iVar6 = FUN_0c287a2c(&uStack_118,iVar4,(int)lVar2,(int)((ulonglong)lVar2 >> 0x20),0);
        if ((iVar6 != 0) || (uVar9 = (*pcStack_114)(uStack_fc,iVar4,iVar5,uVar11), uVar11 != uVar9))
        goto LAB_0c2888de;
        uVar9 = uVar11 - 4;
        pcVar7 = (char *)(iVar5 + uVar9) + -1;
        uVar11 = uVar11 - 5;
        if (*(char *)(iVar5 + uVar9) == 'P') goto LAB_0c28866c;
        do {
          do {
            uVar10 = uVar11;
            if (uVar9 == 0) goto LAB_0c2885d4;
            pcVar8 = pcVar7 + -1;
            cVar1 = *pcVar7;
            uVar11 = uVar10 - 1;
            pcVar7 = pcVar8;
            uVar9 = uVar10;
          } while (cVar1 != 'P');
LAB_0c28866c:
        } while (((pcVar7[2] != 'K') || (pcVar7[3] != '\x05')) || (pcVar7[4] != '\x06'));
        lVar2 = lVar2 + (ulonglong)uVar9;
      } while (lVar2 == 0);
      FUN_0ca57f88(iVar5);
      iVar4 = 0;
    }
    else {
LAB_0c288354:
      iVar4 = -1;
      lVar2 = 0;
    }
LAB_0c28835c:
    uStack_30 = 0;
    iVar5 = FUN_0c287a2c(&uStack_118,iStack_e8,(int)lVar2,(int)((ulonglong)lVar2 >> 0x20),0);
    if (iVar5 != 0) {
      iVar4 = -1;
    }
    iVar5 = FUN_0c287b48(&uStack_118,iStack_e8,&uStack_138);
    if (iVar5 != 0) {
      iVar4 = -1;
    }
    iVar5 = FUN_0c287ad0(&uStack_118,iStack_e8,&iStack_134);
    if (iVar5 != 0) {
      iVar4 = -1;
    }
    iVar5 = FUN_0c287ad0(&uStack_118,iStack_e8,&iStack_130);
    if (iVar5 != 0) {
      iVar4 = -1;
    }
    iVar5 = FUN_0c287ad0(&uStack_118,iStack_e8,&uStack_138);
    if (iVar5 != 0) {
      iVar4 = -1;
    }
    uStack_e0 = uStack_138;
    iStack_dc = 0;
    iVar5 = FUN_0c287ad0(&uStack_118,iStack_e8,&uStack_138);
    uStack_128 = uStack_138;
    if (iVar5 != 0) {
      iVar4 = -1;
    }
    iStack_124 = 0;
    if (iStack_dc == 0 && uStack_138 == uStack_e0) {
      if (iStack_130 != 0 || iStack_134 != 0) {
        iVar4 = -0x67;
      }
    }
    else {
      iVar4 = -0x67;
    }
    iVar5 = FUN_0c287b48(&uStack_118,iStack_e8,&uStack_138);
    if (iVar5 != 0) {
      iVar4 = -1;
    }
    uStack_a8 = uStack_138;
    iStack_a4 = 0;
    iVar5 = FUN_0c287b48(&uStack_118,iStack_e8,&uStack_138);
    if (iVar5 != 0) {
      iVar4 = -1;
    }
    iStack_9c = 0;
    uStack_a0 = uStack_138;
    iVar5 = FUN_0c287ad0(&uStack_118,iStack_e8,auStack_d8);
    if (iVar5 != 0) goto LAB_0c288450;
  }
  iVar5 = iStack_9c;
  uVar11 = uStack_a0;
  uVar12 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar10 = uStack_a0 + uStack_a8;
  uVar9 = iStack_9c + iStack_a4 + (uint)CARRY4(uStack_a0,uStack_a8);
  bVar13 = uVar10 <= (uint)lVar2;
  if ((uVar9 < uVar12 || uVar12 - uVar9 < (uint)bVar13) && (iVar4 == 0)) {
    lStack_d0 = lVar2 - CONCAT44(uVar9,uVar10);
    iStack_38 = iVar4;
    iStack_34 = iVar4;
    lStack_b0 = lVar2;
    iVar4 = FUN_0ca57fd4(0xf0,(uVar12 - uVar9) - (uint)!bVar13);
    if (iVar4 != 0) {
      func_0x0c595e30(iVar4,&uStack_118,0xf0);
      *(uint *)(iVar4 + 0x58) = uVar11;
      *(undefined4 *)(iVar4 + 0x50) = 0;
      *(undefined4 *)(iVar4 + 0x54) = 0;
      *(int *)(iVar4 + 0x5c) = iVar5;
      iVar5 = FUN_0c287d9c(iVar4,iVar4 + 0x80,iVar4 + 0xd8,0,0,0,0,0,0);
      *(uint *)(iVar4 + 0x60) = (uint)(iVar5 == 0);
      *(undefined4 *)(iVar4 + 100) = 0;
      return iVar4;
    }
    return 0;
  }
LAB_0c288450:
  (*pcStack_104)(uStack_fc,iStack_e8);
  return 0;
}


