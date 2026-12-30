// FUN_0c2905ec @ 0xc2905ec  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2905ec(void)

{
  short sVar1;
  short sVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int unaff_r7;
  int iVar11;
  int iVar12;
  uint uVar13;
  int *unaff_r9;
  char *unaff_r11;
  undefined8 unaff_d8;
  
  FUN_0c3c8980(&UNK_0c30a5cd);
  FUN_0c28aa9c();
  iVar5 = FUN_0c3be8b4();
  piVar4 = _FUN_0c290744;
  *(undefined1 *)(iVar5 + 0x5b) = 0;
  *piVar4 = iVar5;
  FUN_0c3bea8c(iVar5,0);
  iVar5 = *piVar4;
  *(byte *)(iVar5 + 0x69) = *(byte *)(iVar5 + 0x69) | 2;
  FUN_0c3beb90(iVar5,6);
  if (*unaff_r11 != '\0') {
    FUN_0c4340b0(*piVar4,uRam200ce8e8,1,0);
  }
  iVar11 = 0;
  compass_test(*piVar4,0);
  FUN_0c1c2f0a(*piVar4,0x26,0);
  FUN_0c1c2f1a(*piVar4,0x26,0);
  FUN_0c1c2f2a(*piVar4,10,0);
  iVar5 = *piVar4;
  func_0x0c4349c0(unaff_r7 + 0x28,0,0x10);
  *(undefined **)(unaff_r7 + 0x18) = &UNK_0c30dc29;
  *(undefined **)(unaff_r7 + 0x1c) = &UNK_0c30da99;
  *(undefined **)(unaff_r7 + 0x20) = &UNK_0c30db45;
  *(undefined **)(unaff_r7 + 0x24) = &UNK_0c30dae9;
  iVar10 = *(int *)(iRam200cacd0 + 0x74);
  *(int *)(unaff_r7 + 0xc) = iRam200cacd0 + 0x70;
  for (; iVar10 != *(int *)(unaff_r7 + 0xc); iVar10 = *(int *)(iVar10 + 4)) {
    cVar3 = *(char *)(iVar10 + 0x88);
    if (*unaff_r11 == '\0') {
      if ((cVar3 != '\x02') && ((cVar3 != '\0' || (*(char *)(iVar10 + 0x91) == '\0'))))
      goto LAB_0c290608;
    }
    else if ((cVar3 == '\x02') && (iVar12 = func_0x0c434c78(iVar10 + 8,0x2c6c43a3), iVar12 != 0)) {
LAB_0c290608:
      *(int *)(unaff_r7 + 0x2c) = iVar10;
      uVar6 = FUN_0c3be8d0(iVar5,unaff_r7 + 0x18);
      if (*(char *)(iVar10 + 0x90) != '\0') {
        *(undefined4 *)(unaff_r7 + 8) = uVar6;
        *(undefined4 *)(unaff_r7 + 0x14) = 0;
        CURL_SSLVERSION_TLSv1_2(iVar10 + 8,0x2c7af0ac,unaff_r7 + 0x14);
        iVar11 = *(int *)(unaff_r7 + 8);
        *unaff_r9 = iVar10 + 8;
      }
    }
  }
  FUN_0c068350(0x200ce9ac,0x40,0x2c64bb12,*(int *)(iRam200cacd0 + 0x44) + 8);
  if (iVar11 == 0) {
    FUN_0c06b0e8(4,0x2c6c547e,0x2c6c4bc8,0x2c6c5c0c);
  }
  uVar6 = FUN_0c0e10b8();
  iVar5 = *piVar4;
  if (iVar11 == 0) {
LAB_0c2905c8:
    uVar13 = 0xffffffff;
  }
  else {
    iVar10 = 0;
    do {
      uVar13 = (uint)(short)iVar10;
      if ((int)*(short *)(iVar5 + 0x58) <= (int)uVar13) goto LAB_0c2905c8;
      iVar12 = iVar10 * 4;
      iVar10 = iVar10 + 1;
    } while (iVar11 != *(int *)(*(int *)(iVar5 + 0x54) + iVar12));
  }
  uVar9 = *(byte *)(iVar5 + 0x69) & 1;
  if ((*(byte *)(iVar5 + 0x69) & 1) == 0) {
    iVar11 = (int)*(short *)(iVar5 + 0x58);
    if (iVar11 != 0) {
      if ((uVar13 != 0xffffffff) && (uVar9 = uVar13, iVar11 <= (int)uVar13)) {
        uVar9 = (uint)(short)(*(short *)(iVar5 + 0x58) + -1);
      }
      iVar10 = (int)*(short *)(iVar5 + 0x62);
      if (iVar11 <= *(short *)(iVar5 + 0x62)) {
        iVar10 = iVar11;
      }
      *(short *)(iVar5 + 0x5c) = (short)iVar10;
      iVar12 = uVar9 - (iVar10 >> 1);
      if (*(char *)(iVar5 + 0x5b) == '\0') {
        if (iVar12 < 0) {
          iVar12 = 0;
        }
        else if (iVar11 < iVar12 + iVar10) {
          iVar12 = iVar11 - iVar10;
        }
      }
      iVar11 = 0;
      *(int *)(unaff_r7 + 0xc) = iVar10 + iVar12 + -1;
      for (; iVar12 <= *(int *)(unaff_r7 + 0xc); iVar12 = iVar12 + 1) {
        iVar10 = iVar12;
        if (*(char *)(iVar5 + 0x5b) == '\x01') {
          iVar8 = (int)*(short *)(iVar5 + 0x58);
          if (iVar12 < 0) {
            iVar10 = iVar8 + iVar12;
            goto LAB_0c2908ba;
          }
          if (iVar8 <= iVar12) {
            iVar10 = iVar12 - iVar8;
            goto LAB_0c2908ba;
          }
LAB_0c290894:
          *(int *)(unaff_r7 + 8) = iVar10;
          uVar7 = FUN_0c3bec4c(iVar5);
          iVar10 = *(int *)(iVar5 + 0x54);
          *(undefined4 *)(unaff_r7 + 4) = uVar7;
          FUN_0c3bec68(*(undefined4 *)(iVar10 + *(int *)(unaff_r7 + 8) * 4),uVar7);
          if (uVar9 == *(uint *)(unaff_r7 + 8)) {
            iVar11 = *(int *)(unaff_r7 + 4);
          }
        }
        else {
LAB_0c2908ba:
          if ((-1 < iVar10) && (iVar10 < *(short *)(iVar5 + 0x58))) goto LAB_0c290894;
          FUN_0c1d97ec(2,0x2c6c54a5,0x1f9,0x2c6c63dd);
        }
      }
      if (iVar11 != 0) {
        *(byte *)(iVar5 + 0x69) = *(byte *)(iVar5 + 0x69) | 8;
        *(int *)(iVar5 + 0x4c) = iVar11;
        FUN_0c1c2c40(iVar11,0);
        *(byte *)(iVar5 + 0x69) = *(byte *)(iVar5 + 0x69) & 0xf7;
      }
      *(short *)(iVar5 + 0x50) = (short)uVar9;
      lv_checkbox(*(undefined4 *)(*(int *)(iVar5 + 0x54) + uVar9 * 4),1);
      FUN_0c3bed62(iVar5);
      *(byte *)(iVar5 + 0x69) = *(byte *)(iVar5 + 0x69) | 1;
      if (*(char *)(iVar5 + 0x5a) == '\0') {
        sVar1 = *(short *)(iVar5 + 0x18);
        sVar2 = *(short *)(iVar5 + 0x14);
      }
      else {
        sVar1 = *(short *)(iVar5 + 0x1a);
        sVar2 = *(short *)(iVar5 + 0x16);
      }
      iVar11 = (int)(short)((sVar1 + 1) - sVar2);
      FUN_0c3be740(iVar5,iVar11,iVar11 * *(short *)(iVar5 + 0x58));
    }
  }
  else {
    FUN_0c1d97ec(2,0x2c6c54a5,0x1c6,0x2c6c63dd);
  }
  min_label(uVar6);
  FUN_0c06b0e8(6,0x2c6c54ed,0x2c6c4bc8,0x2c6c5c0c);
  iVar5 = FUN_0c3bea48(*piVar4);
  if (iVar5 == 0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c618a);
  }
  else {
    uRam200ce880 = FUN_0c1deba0();
    ingore_call_or_msg(uRam200ce880,0x2c6c5518);
    FUN_0c1bba44(uRam200ce880,2);
    close_sync_timer(uRam200ce880,&UNK_0c310321,7,0);
    iVar5 = *(int *)(iVar5 + 0x14);
    uVar13 = FUN_0c292a9c();
    if (*unaff_r11 == '\0') {
      if ((iVar5 == 0) || (*(char *)(iVar5 + 0x92) == '\0')) {
LAB_0c290986:
        FUN_0c1bba44(uRam200ce880,1);
      }
      else {
        FUN_0c1bbaba();
        if ((uVar13 < 2) && (iVar5 = FUN_0c28f8b0(iVar5 + 8), iVar5 == 0)) {
          uVar6 = 0x58;
        }
        else {
          uVar6 = 0xa4;
        }
        FUN_0c1baf42(uRam200ce880,uVar6,0x196);
      }
    }
    else {
      FUN_0c1baf42(uRam200ce880,0x58,0x196);
      if ((iVar5 != 0) && (*(char *)(iVar5 + 0x92) == '\0')) goto LAB_0c290986;
    }
  }
  iVar5 = FUN_0c3bea48(*piVar4);
  if (iVar5 == 0) {
LAB_0c2906be:
    FUN_0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5e86);
  }
  else {
    uRam200ce870 = FUN_0c1deba0();
    ingore_call_or_msg(uRam200ce870,0x2c6c553f);
    FUN_0c1bba44(uRam200ce870,2);
    FUN_0c1bba44(uRam200ce870,0x4000);
    close_sync_timer(uRam200ce870,&UNK_0c30da01,7,0);
    iVar5 = *(int *)(iVar5 + 0x14);
    if (iVar5 == 0) goto LAB_0c2906be;
    uVar13 = FUN_0c292a9c();
    FUN_0c1baf42(uRam200ce870,0xc,0x196);
    if (((uVar13 < 2) && (iVar11 = FUN_0c28f8b0(iVar5 + 8), iVar11 == 0)) ||
       (*(char *)(iVar5 + 0x88) == '\x02')) {
      FUN_0c1bba44(uRam200ce870,1);
    }
    else {
      FUN_0c1bbaba(uRam200ce870,1);
      if (*(char *)(iVar5 + 0x92) == '\0') {
        uVar6 = 0x58;
      }
      else {
        uVar6 = 0xc;
      }
      FUN_0c1baf42(uRam200ce870,uVar6,0x196);
    }
  }
  if (*unaff_r11 != '\0') {
    uRam200ce87c = FUN_0c1bf09c();
    FUN_0c2f3a00();
    FUN_0c1baf58(uRam200ce87c,0x24,0x1e0);
    FUN_0c1bba44(uRam200ce87c,0x10);
    FUN_0c1c2f4a(uRam200ce87c,0);
    FUN_0c44f0f4(uRam200ce87c,0);
    FUN_0c1bba44(uRam200ce87c,0x40000);
    FUN_0c1bba44(uRam200ce87c,0x20000);
    FUN_0c1bafd8(uRam200ce87c,7);
    if (*unaff_r11 != '\0') goto LAB_0c29048c;
  }
  if (*piVar4 != 0) {
    FUN_0c3bea48();
  }
LAB_0c29048c:
  close_sync_timer(*piVar4,&UNK_0c30fa85,0);
  uRam200ce8c8 = bg_grad_stop(0x20001,&UNK_0c30dedd,0);
  min_label((int)((ulonglong)unaff_d8 >> 0x20));
  FUN_0c06b0e8(6,0x2c6c5568,0x2c6c4bc8,0x2c6c5c0c);
  return;
}


