// FUN_0c18f842 @ 0xc18f842  (thumb)

int FUN_0c18f842(void)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int unaff_r7;
  int iVar13;
  uint uVar14;
  int unaff_r11;
  
  FUN_0c1846cc();
  FUN_0c1846cc(unaff_r7 + 0x38);
  *(int *)(unaff_r7 + 0x24) = unaff_r7 + 0x74;
  iVar5 = unaff_r7 + 0x74;
  do {
    iVar12 = iVar5 + 0xc;
    FUN_0c1846cc(iVar5);
    iVar5 = iVar12;
  } while (iVar12 != unaff_r7 + 0xa4);
  if (*(int *)(unaff_r7 + 0x118) == 0) {
    return -0x4f80;
  }
  iVar12 = *(int *)(unaff_r7 + 0x30);
  iVar5 = FUN_0c184814(unaff_r7 + 0x38,iVar12);
  if (iVar5 == 0) {
    uVar11 = *(undefined4 *)(unaff_r7 + 0x34);
    iVar5 = FUN_0c184814(uVar11,iVar12);
    if (((iVar5 == 0) && (iVar5 = FUN_0c184814(unaff_r7 + 0x50,iVar12 + 0xc), iVar5 == 0)) &&
       (iVar5 = FUN_0c184814(unaff_r7 + 0x5c,iVar12 + 0x18), iVar5 == 0)) {
      iVar12 = *(int *)(unaff_r7 + 0x1c);
      iVar5 = FUN_0c184900(iVar12,1);
      if (iVar5 == 0) {
        iVar13 = iVar12 + 0x18;
        iVar5 = FUN_0c184900(iVar13,0);
        if (iVar5 == 0) {
          FUN_0c1846e4(iVar12 + 0xc);
          iVar12 = unaff_r11 + 4;
          do {
            iVar5 = FUN_0c184db4(uVar11,iVar12);
            if (iVar5 < 0) {
              iVar5 = FUN_0c18e57c();
              if (iVar5 == 0) {
                iVar3 = *(int *)(unaff_r11 + 0x5c);
                uVar11 = *(undefined4 *)(unaff_r7 + 0x24);
                goto LAB_0c18f98e;
              }
              break;
            }
            iVar5 = FUN_0c184ff8(uVar11,uVar11,iVar12);
          } while (iVar5 == 0);
        }
      }
    }
  }
LAB_0c18f890:
  *(int *)(unaff_r7 + 0x2c) = iVar5;
  FUN_0c1846e4(*(undefined4 *)(unaff_r7 + 0x34));
  FUN_0c1846e4(unaff_r7 + 0x50);
  FUN_0c1846e4(unaff_r7 + 0x5c);
  FUN_0c1846e4(unaff_r7 + 0x38);
  iVar12 = *(int *)(unaff_r7 + 0x2c);
  iVar5 = *(int *)(unaff_r7 + 0x24);
  do {
    iVar13 = iVar5 + 0xc;
    FUN_0c1846e4(iVar5);
    iVar5 = iVar13;
  } while (iVar13 != unaff_r7 + 0xa4);
  if (iVar12 != 0) {
    return iVar12;
  }
  if ((*(int *)(unaff_r11 + 0x30) == 0) || (*(int *)(unaff_r11 + 0x3c) == 0)) {
LAB_0c18f5b2:
    iVar12 = 0;
  }
  else {
    uVar6 = *(uint *)(unaff_r11 + 0x5c);
    if (uVar6 < 0x180) {
      if (uVar6 < 5) {
        *(undefined4 *)(unaff_r7 + 0x2c) = 1;
        uVar2 = 2;
        *(undefined4 *)(unaff_r7 + 0x10) = 2;
        *(undefined4 *)(unaff_r7 + 0x14) = 2;
        *(undefined4 *)(unaff_r7 + 0x20) = 2;
        uVar14 = uVar2;
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x2c) = 3;
        uVar2 = 8;
        *(undefined4 *)(unaff_r7 + 0x10) = 4;
        *(undefined4 *)(unaff_r7 + 0x14) = 8;
        *(undefined4 *)(unaff_r7 + 0x20) = 8;
        uVar14 = 4;
      }
    }
    else {
      *(undefined4 *)(unaff_r7 + 0x2c) = 4;
      uVar14 = 5;
      uVar2 = 0x10;
      *(undefined4 *)(unaff_r7 + 0x10) = 5;
      *(undefined4 *)(unaff_r7 + 0x14) = 0x10;
      *(undefined4 *)(unaff_r7 + 0x20) = 0x10;
    }
    uVar14 = ((uVar6 - 1) + uVar14) / uVar14;
    iVar5 = async_complete_screen_state_change(uVar2,0x24);
    if (iVar5 == 0) {
      iVar12 = -0x4d80;
    }
    else {
      *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0x20) * 0x24;
      iVar13 = iVar5 + *(int *)(unaff_r7 + 0x20) * 0x24;
      iVar12 = iVar5;
      do {
        FUN_0c1846cc(iVar12);
        FUN_0c1846cc(iVar12 + 0xc);
        iVar3 = iVar12 + 0x18;
        iVar12 = iVar12 + 0x24;
        FUN_0c1846cc(iVar3);
      } while (iVar12 != iVar13);
      iVar3 = unaff_r7 + 0x74;
      *(int *)(unaff_r7 + 0x24) = iVar3;
      func_0x0c4c8980(iVar3,0,0x7c);
      *(int *)(unaff_r7 + 0x34) = unaff_r7 + 0x44;
      iVar12 = unaff_r7 + 0x44;
      do {
        iVar10 = iVar12 + 0xc;
        FUN_0c1846cc(iVar12);
        iVar12 = iVar10;
      } while (iVar10 != iVar3);
      iVar10 = *(int *)(unaff_r7 + 0x30);
      iVar12 = FUN_0c184814(iVar5,iVar10);
      iVar3 = iVar5;
      if ((iVar12 == 0) && (iVar12 = FUN_0c184814(iVar5 + 0xc,iVar10 + 0xc), iVar12 == 0)) {
        *(int *)(unaff_r7 + 4) = iVar5 + 0x18;
        iVar12 = FUN_0c184814(iVar5 + 0x18,iVar10 + 0x18);
        if (iVar12 == 0) {
          iVar12 = uVar14 * *(int *)(unaff_r7 + 0x2c);
          if (iVar12 != 0) {
            *(int *)(unaff_r7 + 0x2c) = iVar5;
            *(int *)(unaff_r7 + 0x30) = iVar12;
            *(int *)(unaff_r7 + 0x28) = iVar13;
            uVar6 = 0;
            do {
              uVar2 = 1 << (uVar6 / uVar14 & 0xff) & 0xff;
              iVar3 = iVar5 + (uVar2 >> 1) * 0x24;
              iVar13 = iVar5 + uVar2 * 0x24;
              if (uVar6 == uVar14 * (uVar6 / uVar14)) {
                iVar12 = FUN_0c184814(iVar13,iVar3);
                if (iVar12 == 0) {
                  iVar12 = FUN_0c184814(iVar13 + 0xc,iVar3 + 0xc);
                  if ((iVar12 == 0) &&
                     (iVar12 = FUN_0c184814(iVar13 + 0x18,iVar3 + 0x18), iVar12 == 0))
                  goto LAB_0c18f676;
                }
LAB_0c18f6ca:
                iVar13 = *(int *)(unaff_r7 + 0x28);
                iVar3 = *(int *)(unaff_r7 + 0x2c);
                goto LAB_0c18f560;
              }
LAB_0c18f676:
              iVar12 = FUN_0c18ead0();
              uVar6 = uVar6 + 1;
              if (iVar12 != 0) goto LAB_0c18f6ca;
            } while (*(uint *)(unaff_r7 + 0x30) != uVar6);
            iVar13 = *(int *)(unaff_r7 + 0x28);
            iVar3 = *(int *)(unaff_r7 + 0x2c);
          }
          uVar2 = *(uint *)(unaff_r7 + 0x20);
          piVar4 = *(int **)(unaff_r7 + 0x24);
          uVar6 = 1;
          do {
            uVar7 = (uVar6 & 0x7f) << 1;
            *piVar4 = iVar5 + uVar6 * 0x24;
            piVar4 = piVar4 + 1;
            uVar6 = uVar7;
          } while (uVar7 < uVar2);
          iVar12 = FUN_0c18e7c4();
          if (iVar12 == 0) {
            *(int *)(unaff_r7 + 0x28) = iVar3;
            uVar6 = 1;
            *(int *)(unaff_r7 + 8) = iVar13;
            *(uint *)(unaff_r7 + 0x2c) = uVar14;
            do {
              *(uint *)(unaff_r7 + 0x30) = uVar6;
              while (uVar6 = uVar6 - 1, uVar6 != 0xffffffff) {
                iVar12 = FUN_0c18ee50();
                if (iVar12 != 0) {
                  iVar3 = *(int *)(unaff_r7 + 0x28);
                  iVar13 = *(int *)(unaff_r7 + 8);
                  goto LAB_0c18f560;
                }
              }
              uVar6 = (*(uint *)(unaff_r7 + 0x30) & 0x7f) << 1;
            } while (uVar6 < *(uint *)(unaff_r7 + 0x20));
            iVar3 = *(int *)(unaff_r7 + 0x28);
            iVar13 = *(int *)(unaff_r7 + 8);
            *(int *)(unaff_r7 + 0x74) = iVar5 + 0x24;
            if (*(int *)(unaff_r7 + 0x14) != 2) {
              *(int *)(unaff_r7 + 0x78) = iVar5 + 0x48;
              *(int *)(unaff_r7 + 0x7c) = iVar5 + 0x6c;
              *(int *)(unaff_r7 + 0x80) = iVar5 + 0x90;
              *(int *)(unaff_r7 + 0x84) = iVar5 + 0xb4;
              *(int *)(unaff_r7 + 0x88) = iVar5 + 0xd8;
              *(int *)(unaff_r7 + 0x8c) = iVar5 + 0xfc;
              if (*(int *)(unaff_r7 + 0x14) != 8) {
                *(int *)(unaff_r7 + 0x90) = iVar5 + 0x120;
                *(int *)(unaff_r7 + 0x94) = iVar5 + 0x144;
                *(int *)(unaff_r7 + 0x98) = iVar5 + 0x168;
                *(int *)(unaff_r7 + 0x9c) = iVar5 + 0x18c;
                *(int *)(unaff_r7 + 0xa0) = iVar5 + 0x1b0;
                *(int *)(unaff_r7 + 0xa4) = iVar5 + 0x1d4;
                *(int *)(unaff_r7 + 0xa8) = iVar5 + 0x1f8;
                *(int *)(unaff_r7 + 0xac) = iVar5 + 0x21c;
              }
            }
            iVar12 = FUN_0c18e7c4();
            if (iVar12 == 0) {
              iVar8 = *(int *)(unaff_r7 + 4);
              iVar10 = *(int *)(unaff_r7 + 0xc);
              *(int *)(unaff_r7 + 0x30) = iVar13;
              iVar13 = iVar8;
              do {
                iVar9 = iVar13 + 0x24;
                FUN_0c1846e4(iVar13);
                iVar13 = iVar9;
              } while (iVar10 + iVar8 != iVar9);
              iVar13 = *(int *)(unaff_r7 + 0x30);
            }
          }
        }
      }
LAB_0c18f560:
      iVar10 = *(int *)(unaff_r7 + 0x34);
      *(int *)(unaff_r7 + 0x34) = iVar13;
      iVar13 = *(int *)(unaff_r7 + 0x24);
      do {
        iVar8 = iVar10 + 0xc;
        FUN_0c1846e4(iVar10);
        iVar10 = iVar8;
      } while (iVar8 != iVar13);
      iVar13 = *(int *)(unaff_r7 + 0x34);
      if (iVar12 == 0) {
        iVar12 = FUN_0c18f13c();
        if (*(int *)(unaff_r11 + 0x74) != iVar5) goto LAB_0c18f58a;
      }
      else {
        if (iVar5 == *(int *)(unaff_r11 + 0x74)) goto LAB_0c18f5d2;
LAB_0c18f58a:
        do {
          FUN_0c1846e4(iVar3);
          FUN_0c1846e4(iVar3 + 0xc);
          iVar10 = iVar3 + 0x18;
          iVar3 = iVar3 + 0x24;
          FUN_0c1846e4(iVar10);
        } while (iVar3 != iVar13);
        *(int *)(unaff_r7 + 0x34) = iVar12;
        aod_alarm_cb(iVar5);
        iVar12 = *(int *)(unaff_r7 + 0x34);
      }
      if (iVar12 == 0) goto LAB_0c18f5b2;
    }
LAB_0c18f5d2:
    iVar5 = *(int *)(unaff_r7 + 0x1c);
    if (iVar5 != 0) {
      *(int *)(unaff_r7 + 0x34) = iVar12;
      FUN_0c1846e4(iVar5);
      FUN_0c1846e4(iVar5 + 0xc);
      FUN_0c1846e4(iVar5 + 0x18);
      return *(int *)(unaff_r7 + 0x34);
    }
  }
  return iVar12;
LAB_0c18f98e:
  if (iVar3 == -1) {
    iVar5 = FUN_0c18e57c();
    if (((iVar5 == 0) && (iVar5 = FUN_0c1870b4(iVar13,iVar13,iVar12), iVar5 == 0)) &&
       (iVar5 = EREMOTEIO(), iVar5 == 0)) {
      iVar5 = FUN_0c184900(iVar13,1);
    }
    goto LAB_0c18f890;
  }
  uVar1 = FUN_0c184964(*(undefined4 *)(unaff_r7 + 0x18),iVar3);
  iVar5 = FUN_0c18bb30(*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x34),uVar1);
  if ((iVar5 != 0) || (iVar5 = FUN_0c18bb30(iVar13,unaff_r7 + 0x5c,uVar1), iVar5 != 0))
  goto LAB_0c18f890;
  iVar5 = FUN_0c1852d4(uVar11,*(undefined4 *)(unaff_r7 + 0x1c),iVar13);
  while( true ) {
    if (iVar5 != 0) goto LAB_0c18f890;
    iVar5 = FUN_0c184db4(uVar11,iVar12);
    if (iVar5 < 0) break;
    iVar5 = FUN_0c184ff8(uVar11,uVar11,iVar12);
  }
  iVar5 = FUN_0c185344(unaff_r7 + 0x80,*(undefined4 *)(unaff_r7 + 0x1c),iVar13);
  while( true ) {
    if (iVar5 != 0) goto LAB_0c18f890;
    if ((-1 < *(int *)(unaff_r7 + 0x80)) || (iVar5 = FUN_0c184e54(unaff_r7 + 0x80,0), iVar5 == 0))
    break;
    iVar5 = FUN_0c1852d4(unaff_r7 + 0x80,unaff_r7 + 0x80,iVar12);
  }
  iVar5 = FUN_0c1852d4(unaff_r7 + 0x8c,*(undefined4 *)(unaff_r7 + 0x34),unaff_r7 + 0x5c);
  while( true ) {
    if (iVar5 != 0) goto LAB_0c18f890;
    iVar5 = FUN_0c184db4(unaff_r7 + 0x8c,iVar12);
    if (iVar5 < 0) break;
    iVar5 = FUN_0c184ff8(unaff_r7 + 0x8c,unaff_r7 + 0x8c,iVar12);
  }
  iVar5 = FUN_0c185344(unaff_r7 + 0x98,*(undefined4 *)(unaff_r7 + 0x34),unaff_r7 + 0x5c);
  while( true ) {
    if (iVar5 != 0) goto LAB_0c18f890;
    if ((-1 < *(int *)(unaff_r7 + 0x98)) || (iVar5 = FUN_0c184e54(unaff_r7 + 0x98,0), iVar5 == 0))
    break;
    iVar5 = FUN_0c1852d4(unaff_r7 + 0x98,unaff_r7 + 0x98,iVar12);
  }
  iVar5 = FUN_0c18571c(unaff_r7 + 0x98,unaff_r7 + 0x98,uVar11);
  if (((((iVar5 != 0) ||
        ((((iVar5 = EHOSTDOWN(unaff_r7 + 0x98), iVar5 != 0 ||
           (iVar5 = FUN_0c18571c(unaff_r7 + 0x8c,unaff_r7 + 0x8c,unaff_r7 + 0x80), iVar5 != 0)) ||
          (iVar5 = EHOSTDOWN(unaff_r7 + 0x8c), iVar5 != 0)) ||
         ((iVar5 = FUN_0c18571c(uVar11,uVar11,uVar11), iVar5 != 0 ||
          (iVar5 = EHOSTDOWN(uVar11), iVar5 != 0)))))) ||
       (iVar5 = FUN_0c18571c(unaff_r7 + 0x80,unaff_r7 + 0x80), iVar5 != 0)) ||
      (((iVar5 = EHOSTDOWN(unaff_r7 + 0x80), iVar5 != 0 || (iVar5 = EREMOTEIO(), iVar5 != 0)) ||
       ((iVar5 = FUN_0c18e3e4(), iVar5 != 0 ||
        (((iVar5 = EREMOTEIO(), iVar5 != 0 || (iVar5 = EILSEQ(), iVar5 != 0)) ||
         (iVar5 = EILSEQ(), iVar5 != 0)))))))) ||
     (((iVar5 = EREMOTEIO(), iVar5 != 0 || (iVar5 = FUN_0c18e3e4(), iVar5 != 0)) ||
      ((iVar5 = EREMOTEIO(), iVar5 != 0 ||
       (((iVar5 = EREMOTEIO(), iVar5 != 0 || (iVar5 = EREMOTEIO(), iVar5 != 0)) ||
        (iVar5 = FUN_0c18bb30(*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x34),
                              uVar1), iVar5 != 0)))))))) goto LAB_0c18f890;
  iVar5 = FUN_0c18bb30(iVar13,unaff_r7 + 0x5c,uVar1);
  iVar3 = iVar3 + -1;
  if (iVar5 != 0) goto LAB_0c18f890;
  goto LAB_0c18f98e;
}


