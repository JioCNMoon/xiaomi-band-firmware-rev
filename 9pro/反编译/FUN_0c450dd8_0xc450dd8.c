//  @ 0xc450dd8  (thumb)

int FUN_0c450dd8(undefined4 param_1,undefined4 param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  longlong lVar12;
  longlong lVar13;
  uint uStack_13c;
  uint uStack_138;
  int iStack_134;
  int iStack_130;
  undefined1 auStack_12c [4];
  uint uStack_128;
  int iStack_124;
  uint uStack_120;
  int iStack_11c;
  undefined *puStack_118;
  code *pcStack_114;
  undefined *puStack_110;
  undefined *puStack_10c;
  undefined *puStack_108;
  code *pcStack_104;
  undefined *puStack_100;
  undefined4 uStack_fc;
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
  undefined4 uStack_30;
  
  puStack_118 = &UNK_0c11db9d;
  pcStack_114 = (code *)&UNK_0c1197df;
  puStack_110 = &UNK_0c1197f1;
  puStack_10c = &UNK_0c119803;
  puStack_108 = &UNK_0c11980f;
  pcStack_104 = (code *)&UNK_0c11dbd9;
  puStack_100 = &UNK_0c11864d;
  uStack_ec = 1;
  uStack_fc = param_1;
  uStack_f4 = param_1;
  uStack_f0 = param_1;
  iVar3 = func_0x0c09db9c(param_1,param_2,5);
  if (iVar3 == 0) {
    return 0;
  }
  iStack_e8 = iVar3;
  iVar4 = func_0x0c09b25c(&puStack_118,iVar3,0,0,2);
  if (iVar4 == 0) {
    lVar12 = func_0x0c09b290(&puStack_118,iVar3);
    uVar9 = (uint)((ulonglong)lVar12 >> 0x20);
    lVar2 = lVar12;
    if (uVar9 != 0 || uVar9 < (0xfffe < (uint)lVar12)) {
      lVar2 = 0xffff;
    }
    uStack_13c = (uint)((ulonglong)lVar2 >> 0x20);
    iVar4 = func_0x0c071170(0x404);
    if (iVar4 != 0) {
      lVar13 = 4;
LAB_0c450e6c:
      do {
        uVar9 = (uint)((ulonglong)lVar13 >> 0x20);
        if (uStack_13c < uVar9 || uVar9 - uStack_13c < (uint)((uint)lVar2 <= (uint)lVar13)) {
LAB_0c450eca:
          lVar1 = 0;
          break;
        }
        lVar1 = lVar13 + 0x400;
        uVar9 = (uint)((ulonglong)lVar1 >> 0x20);
        lVar13 = lVar13 + 0x400;
        if (uStack_13c <= uVar9 && (uint)((uint)lVar1 <= (uint)lVar2) <= uStack_13c - uVar9) {
          lVar13 = lVar2;
        }
        uVar6 = (uint)((ulonglong)lVar13 >> 0x20);
        uVar9 = (uint)lVar13;
        lVar1 = lVar12 - lVar13;
        if (uVar6 != 0 || uVar6 < (0x404 < uVar9)) {
          uVar9 = 0x404;
        }
        iVar5 = func_0x0c09b25c(&puStack_118,iVar3,(int)lVar1,(int)((ulonglong)lVar1 >> 0x20),0);
        if ((iVar5 != 0) || (uVar6 = (*pcStack_114)(uStack_fc,iVar3,iVar4,uVar9), uVar9 != uVar6))
        goto LAB_0c450eca;
        uVar6 = uVar9 - 3;
        pcVar8 = (char *)((uVar9 - 4) + iVar4);
        do {
          pcVar7 = pcVar8;
          uVar9 = uVar6 - 1;
          if ((int)uVar6 < 1) goto LAB_0c450e6c;
          pcVar8 = pcVar7 + -1;
          uVar6 = uVar9;
        } while ((((*pcVar7 != 'P') || (pcVar7[1] != 'K')) || (pcVar8[3] != '\x06')) ||
                (pcVar8[4] != '\a'));
        lVar1 = lVar1 + (ulonglong)uVar9;
      } while (lVar1 == 0);
      func_0x0c070790(iVar4);
      if (((lVar1 != 0) &&
          (iVar4 = func_0x0c09b25c(&puStack_118,iVar3,(int)lVar1,(int)((ulonglong)lVar1 >> 0x20),0),
          iVar4 == 0)) &&
         ((iVar4 = func_0x0c09b2ec(&puStack_118,iVar3,&uStack_128), iVar4 == 0 &&
          ((iVar4 = func_0x0c09b2ec(&puStack_118,iVar3,&uStack_128), iVar4 == 0 && uStack_128 == 0
           && (iVar4 = func_0x0c09b352(&puStack_118,iVar3,&uStack_120), iVar4 == 0)))))) {
        iVar4 = func_0x0c09b2ec(&puStack_118,iVar3,&uStack_128);
        lVar2 = CONCAT44(iStack_11c,uStack_120);
        if ((iVar4 == 0) &&
           ((((uStack_128 == 1 &&
              (iVar4 = func_0x0c09b25c(&puStack_118,iVar3,uStack_120,iStack_11c,0), iVar4 == 0)) &&
             (iVar3 = func_0x0c09b2ec(&puStack_118,iVar3,&uStack_128), iVar3 == 0)) &&
            ((uStack_128 == 0x6064b50 && (uStack_120 != 0 || iStack_11c != 0)))))) {
          uStack_30 = 1;
          iVar3 = func_0x0c09b25c(&puStack_118,iStack_e8,uStack_120,iStack_11c,0);
          iVar4 = func_0x0c09b2ec(&puStack_118,iStack_e8,&uStack_138);
          if (iVar4 == 0) {
            if (iVar3 != 0) {
              iVar3 = 1;
            }
            iVar3 = -iVar3;
          }
          else {
            iVar3 = -1;
          }
          iVar4 = func_0x0c09b352(&puStack_118,iStack_e8,&uStack_120);
          if (iVar4 != 0) {
            iVar3 = -1;
          }
          iVar4 = func_0x0c09b2b0(&puStack_118,iStack_e8,auStack_12c);
          if (iVar4 != 0) {
            iVar3 = -1;
          }
          iVar4 = func_0x0c09b2b0(&puStack_118,iStack_e8,auStack_12c);
          if (iVar4 != 0) {
            iVar3 = -1;
          }
          iVar4 = func_0x0c09b2ec(&puStack_118,iStack_e8,&iStack_134);
          if (iVar4 != 0) {
            iVar3 = -1;
          }
          iVar4 = func_0x0c09b2ec(&puStack_118,iStack_e8,&iStack_130);
          if (iVar4 != 0) {
            iVar3 = -1;
          }
          iVar4 = func_0x0c09b352(&puStack_118,iStack_e8,&uStack_e0);
          if (iVar4 != 0) {
            iVar3 = -1;
          }
          iVar4 = func_0x0c09b352(&puStack_118,iStack_e8,&uStack_128);
          if (iVar4 != 0) {
            iVar3 = -1;
          }
          if (iStack_dc == iStack_124 && uStack_e0 == uStack_128) {
            if (iStack_130 != 0 || iStack_134 != 0) {
              iVar3 = -0x67;
            }
          }
          else {
            iVar3 = -0x67;
          }
          iVar4 = func_0x0c09b352(&puStack_118,iStack_e8,&uStack_a8);
          if (iVar4 != 0) {
            iVar3 = -1;
          }
          iVar4 = func_0x0c09b352(&puStack_118,iStack_e8,&uStack_a0);
          if (iVar4 != 0) {
            iVar3 = -1;
          }
          auStack_d8[0] = 0;
          goto LAB_0c4510ac;
        }
      }
    }
  }
  iVar3 = iStack_e8;
  iVar4 = func_0x0c09b25c(&puStack_118,iStack_e8,0,0,2);
  if (iVar4 == 0) {
    lVar13 = func_0x0c09b290(&puStack_118,iVar3);
    uVar9 = (uint)((ulonglong)lVar13 >> 0x20);
    lVar12 = lVar13;
    if (uVar9 != 0 || uVar9 < (0xfffe < (uint)lVar13)) {
      lVar12 = 0xffff;
    }
    uStack_13c = (uint)((ulonglong)lVar12 >> 0x20);
    iVar4 = func_0x0c071170(0x404);
    if (iVar4 == 0) goto LAB_0c451198;
    lVar1 = 4;
LAB_0c4512de:
    do {
      uVar9 = (uint)((ulonglong)lVar1 >> 0x20);
      if (uStack_13c < uVar9 || uVar9 - uStack_13c < (uint)((uint)lVar12 <= (uint)lVar1)) {
LAB_0c451334:
        lVar2 = 0;
        break;
      }
      lVar2 = lVar1 + 0x400;
      uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
      lVar1 = lVar1 + 0x400;
      if (uStack_13c <= uVar9 && (uint)((uint)lVar2 <= (uint)lVar12) <= uStack_13c - uVar9) {
        lVar1 = lVar12;
      }
      uVar6 = (uint)((ulonglong)lVar1 >> 0x20);
      uVar9 = (uint)lVar1;
      lVar2 = lVar13 - lVar1;
      if (uVar6 != 0 || uVar6 < (0x404 < uVar9)) {
        uVar9 = 0x404;
      }
      iVar5 = func_0x0c09b25c(&puStack_118,iVar3,(int)lVar2,(int)((ulonglong)lVar2 >> 0x20),0);
      if ((iVar5 != 0) || (uVar6 = (*pcStack_114)(uStack_fc,iVar3,iVar4,uVar9), uVar9 != uVar6))
      goto LAB_0c451334;
      pcVar8 = (char *)((uVar9 - 4) + iVar4);
      uVar9 = uVar9 - 3;
      do {
        pcVar7 = pcVar8;
        uVar6 = uVar9 - 1;
        if ((int)uVar9 < 1) goto LAB_0c4512de;
        pcVar8 = pcVar7 + -1;
        uVar9 = uVar6;
      } while ((((*pcVar7 != 'P') || (pcVar7[1] != 'K')) || (pcVar8[3] != '\x05')) ||
              (pcVar8[4] != '\x06'));
      lVar2 = lVar2 + (ulonglong)uVar6;
    } while (lVar2 == 0);
    func_0x0c070790(iVar4);
    if (lVar2 == 0) {
      iVar3 = -1;
    }
    else {
      iVar3 = 0;
    }
  }
  else {
LAB_0c451198:
    iVar3 = -1;
    lVar2 = 0;
  }
  uStack_30 = 0;
  iVar4 = func_0x0c09b25c(&puStack_118,iStack_e8,(int)lVar2,(int)((ulonglong)lVar2 >> 0x20),0);
  if (iVar4 != 0) {
    iVar3 = -1;
  }
  iVar4 = func_0x0c09b2ec(&puStack_118,iStack_e8,&uStack_138);
  if (iVar4 != 0) {
    iVar3 = -1;
  }
  iVar4 = func_0x0c09b2b0(&puStack_118,iStack_e8,&iStack_134);
  if (iVar4 != 0) {
    iVar3 = -1;
  }
  iVar4 = func_0x0c09b2b0(&puStack_118,iStack_e8,&iStack_130);
  if (iVar4 != 0) {
    iVar3 = -1;
  }
  iVar4 = func_0x0c09b2b0(&puStack_118,iStack_e8,&uStack_138);
  if (iVar4 != 0) {
    iVar3 = -1;
  }
  uStack_e0 = uStack_138;
  iStack_dc = 0;
  iVar4 = func_0x0c09b2b0(&puStack_118,iStack_e8,&uStack_138);
  if (iVar4 != 0) {
    iVar3 = -1;
  }
  uStack_128 = uStack_138;
  iStack_124 = 0;
  if (iStack_dc == 0 && uStack_138 == uStack_e0) {
    if (iStack_130 != 0 || iStack_134 != 0) {
      iVar3 = -0x67;
    }
  }
  else {
    iVar3 = -0x67;
  }
  iVar4 = func_0x0c09b2ec(&puStack_118,iStack_e8,&uStack_138);
  if (iVar4 != 0) {
    iVar3 = -1;
  }
  uStack_a8 = uStack_138;
  iStack_a4 = 0;
  iVar4 = func_0x0c09b2ec(&puStack_118,iStack_e8,&uStack_138);
  if (iVar4 != 0) {
    iVar3 = -1;
  }
  uStack_a0 = uStack_138;
  iStack_9c = 0;
  iVar4 = func_0x0c09b2b0(&puStack_118,iStack_e8,auStack_d8);
  if (iVar4 != 0) {
    iVar3 = -1;
  }
LAB_0c4510ac:
  uVar10 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar6 = uStack_a0 + uStack_a8;
  uVar9 = iStack_9c + iStack_a4 + (uint)CARRY4(uStack_a0,uStack_a8);
  bVar11 = uVar6 <= (uint)lVar2;
  if ((uVar9 < uVar10 || uVar10 - uVar9 < (uint)bVar11) && (iVar3 == 0)) {
    lStack_d0 = lVar2 - CONCAT44(uVar9,uVar6);
    iStack_38 = iVar3;
    iStack_34 = iVar3;
    lStack_b0 = lVar2;
    iVar3 = func_0x0c071170(0xf0,(uVar10 - uVar9) - (uint)!bVar11);
    if (iVar3 != 0) {
      func_0x0c4349f0(iVar3,&puStack_118,0xf0);
      func_0x0c477086(iVar3);
    }
  }
  else {
    (*pcStack_104)(uStack_fc,iStack_e8);
    iVar3 = 0;
  }
  return iVar3;
}


