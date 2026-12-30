// FUN_0c290644 @ 0xc290644  (thumb)

void FUN_0c290644(void)

{
  short sVar1;
  short sVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *unaff_r4;
  int iVar10;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int iVar11;
  uint uVar12;
  int *unaff_r9;
  int *unaff_r10;
  char *unaff_r11;
  undefined8 unaff_d8;
  
code_r0x0c290644:
  if (*(char *)(unaff_r5 + 0x91) == '\0') goto LAB_0c290608;
LAB_0c290580:
  while (unaff_r5 = *(int *)(unaff_r5 + 4), unaff_r5 != *(int *)(unaff_r7 + 0xc)) {
    cVar3 = *(char *)(unaff_r5 + 0x88);
    if (*unaff_r11 == '\0') goto LAB_0c29063c;
    if ((cVar3 == '\x02') && (iVar10 = func_0x0c434c78(unaff_r5 + 8,0x2c6c43a3), iVar10 != 0))
    goto LAB_0c290608;
  }
  FUN_0c068350(0x200ce9ac,0x40,0x2c64bb12,*(int *)(*unaff_r10 + 0x44) + 8);
  if (unaff_r8 == 0) {
    FUN_0c06b0e8(4,0x2c6c547e,0x2c6c4bc8,0x2c6c5c0c);
  }
  uVar4 = FUN_0c0e10b8();
  iVar10 = *unaff_r4;
  if (unaff_r8 == 0) goto LAB_0c2905c8;
  iVar7 = 0;
  goto LAB_0c2905c0;
LAB_0c29063c:
  if (cVar3 != '\x02') {
    if (cVar3 != '\0') {
LAB_0c290608:
      *(int *)(unaff_r7 + 0x2c) = unaff_r5;
      uVar4 = FUN_0c3be8d0();
      if (*(char *)(unaff_r5 + 0x90) != '\0') {
        *(undefined4 *)(unaff_r7 + 8) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x14) = 0;
        CURL_SSLVERSION_TLSv1_2(unaff_r5 + 8,0x2c7af0ac,unaff_r7 + 0x14);
        unaff_r8 = *(int *)(unaff_r7 + 8);
        *unaff_r9 = unaff_r5 + 8;
      }
      goto LAB_0c290580;
    }
    goto code_r0x0c290644;
  }
  goto LAB_0c290580;
LAB_0c2905c8:
  uVar12 = 0xffffffff;
  goto LAB_0c29065c;
  while (iVar9 = iVar7 * 4, iVar7 = iVar7 + 1, unaff_r8 != *(int *)(*(int *)(iVar10 + 0x54) + iVar9)
        ) {
LAB_0c2905c0:
    uVar12 = (uint)(short)iVar7;
    if ((int)*(short *)(iVar10 + 0x58) <= (int)uVar12) goto LAB_0c2905c8;
  }
LAB_0c29065c:
  uVar8 = *(byte *)(iVar10 + 0x69) & 1;
  if ((*(byte *)(iVar10 + 0x69) & 1) == 0) {
    iVar7 = (int)*(short *)(iVar10 + 0x58);
    if (iVar7 != 0) {
      if ((uVar12 != 0xffffffff) && (uVar8 = uVar12, iVar7 <= (int)uVar12)) {
        uVar8 = (uint)(short)(*(short *)(iVar10 + 0x58) + -1);
      }
      iVar9 = (int)*(short *)(iVar10 + 0x62);
      if (iVar7 <= *(short *)(iVar10 + 0x62)) {
        iVar9 = iVar7;
      }
      *(short *)(iVar10 + 0x5c) = (short)iVar9;
      iVar11 = uVar8 - (iVar9 >> 1);
      if (*(char *)(iVar10 + 0x5b) == '\0') {
        if (iVar11 < 0) {
          iVar11 = 0;
        }
        else if (iVar7 < iVar11 + iVar9) {
          iVar11 = iVar7 - iVar9;
        }
      }
      iVar7 = 0;
      *(int *)(unaff_r7 + 0xc) = iVar9 + iVar11 + -1;
      for (; iVar11 <= *(int *)(unaff_r7 + 0xc); iVar11 = iVar11 + 1) {
        iVar9 = iVar11;
        if (*(char *)(iVar10 + 0x5b) == '\x01') {
          iVar6 = (int)*(short *)(iVar10 + 0x58);
          if (iVar11 < 0) {
            iVar9 = iVar6 + iVar11;
            goto LAB_0c2908ba;
          }
          if (iVar6 <= iVar11) {
            iVar9 = iVar11 - iVar6;
            goto LAB_0c2908ba;
          }
LAB_0c290894:
          *(int *)(unaff_r7 + 8) = iVar9;
          uVar5 = FUN_0c3bec4c(iVar10);
          iVar9 = *(int *)(iVar10 + 0x54);
          *(undefined4 *)(unaff_r7 + 4) = uVar5;
          FUN_0c3bec68(*(undefined4 *)(iVar9 + *(int *)(unaff_r7 + 8) * 4),uVar5);
          if (uVar8 == *(uint *)(unaff_r7 + 8)) {
            iVar7 = *(int *)(unaff_r7 + 4);
          }
        }
        else {
LAB_0c2908ba:
          if ((-1 < iVar9) && (iVar9 < *(short *)(iVar10 + 0x58))) goto LAB_0c290894;
          FUN_0c1d97ec(2,0x2c6c54a5,0x1f9,0x2c6c63dd);
        }
      }
      if (iVar7 != 0) {
        *(byte *)(iVar10 + 0x69) = *(byte *)(iVar10 + 0x69) | 8;
        *(int *)(iVar10 + 0x4c) = iVar7;
        FUN_0c1c2c40(iVar7,0);
        *(byte *)(iVar10 + 0x69) = *(byte *)(iVar10 + 0x69) & 0xf7;
      }
      *(short *)(iVar10 + 0x50) = (short)uVar8;
      lv_checkbox(*(undefined4 *)(*(int *)(iVar10 + 0x54) + uVar8 * 4),1);
      FUN_0c3bed62(iVar10);
      *(byte *)(iVar10 + 0x69) = *(byte *)(iVar10 + 0x69) | 1;
      if (*(char *)(iVar10 + 0x5a) == '\0') {
        sVar1 = *(short *)(iVar10 + 0x18);
        sVar2 = *(short *)(iVar10 + 0x14);
      }
      else {
        sVar1 = *(short *)(iVar10 + 0x1a);
        sVar2 = *(short *)(iVar10 + 0x16);
      }
      iVar7 = (int)(short)((sVar1 + 1) - sVar2);
      FUN_0c3be740(iVar10,iVar7,iVar7 * *(short *)(iVar10 + 0x58));
    }
  }
  else {
    FUN_0c1d97ec(2,0x2c6c54a5,0x1c6,0x2c6c63dd);
  }
  min_label(uVar4);
  FUN_0c06b0e8(6,0x2c6c54ed,0x2c6c4bc8,0x2c6c5c0c);
  iVar10 = FUN_0c3bea48(*unaff_r4);
  if (iVar10 == 0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c618a);
  }
  else {
    uRam200ce880 = FUN_0c1deba0();
    ingore_call_or_msg(uRam200ce880,0x2c6c5518);
    FUN_0c1bba44(uRam200ce880,2);
    close_sync_timer(uRam200ce880,&UNK_0c310321,7,0);
    iVar10 = *(int *)(iVar10 + 0x14);
    uVar12 = FUN_0c292a9c();
    if (*unaff_r11 == '\0') {
      if ((iVar10 == 0) || (*(char *)(iVar10 + 0x92) == '\0')) {
LAB_0c290986:
        FUN_0c1bba44(uRam200ce880,1);
      }
      else {
        FUN_0c1bbaba();
        if ((uVar12 < 2) && (iVar10 = FUN_0c28f8b0(iVar10 + 8), iVar10 == 0)) {
          uVar4 = 0x58;
        }
        else {
          uVar4 = 0xa4;
        }
        FUN_0c1baf42(uRam200ce880,uVar4,0x196);
      }
    }
    else {
      FUN_0c1baf42(uRam200ce880,0x58,0x196);
      if ((iVar10 != 0) && (*(char *)(iVar10 + 0x92) == '\0')) goto LAB_0c290986;
    }
  }
  iVar10 = FUN_0c3bea48(*unaff_r4);
  if (iVar10 == 0) {
LAB_0c2906be:
    FUN_0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5e86);
  }
  else {
    uRam200ce870 = FUN_0c1deba0();
    ingore_call_or_msg(uRam200ce870,0x2c6c553f);
    FUN_0c1bba44(uRam200ce870,2);
    FUN_0c1bba44(uRam200ce870,0x4000);
    close_sync_timer(uRam200ce870,&UNK_0c30da01,7,0);
    iVar10 = *(int *)(iVar10 + 0x14);
    if (iVar10 == 0) goto LAB_0c2906be;
    uVar12 = FUN_0c292a9c();
    FUN_0c1baf42(uRam200ce870,0xc,0x196);
    if (((uVar12 < 2) && (iVar7 = FUN_0c28f8b0(iVar10 + 8), iVar7 == 0)) ||
       (*(char *)(iVar10 + 0x88) == '\x02')) {
      FUN_0c1bba44(uRam200ce870,1);
    }
    else {
      FUN_0c1bbaba(uRam200ce870,1);
      if (*(char *)(iVar10 + 0x92) == '\0') {
        uVar4 = 0x58;
      }
      else {
        uVar4 = 0xc;
      }
      FUN_0c1baf42(uRam200ce870,uVar4,0x196);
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
  if (*unaff_r4 != 0) {
    FUN_0c3bea48();
  }
LAB_0c29048c:
  close_sync_timer(*unaff_r4,&UNK_0c30fa85,0);
  uRam200ce8c8 = bg_grad_stop(0x20001,&UNK_0c30dedd,0);
  min_label((int)((ulonglong)unaff_d8 >> 0x20));
  FUN_0c06b0e8(6,0x2c6c5568,0x2c6c4bc8,0x2c6c5c0c);
  return;
}


