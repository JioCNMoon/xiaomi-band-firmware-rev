// FUN_0c29044c @ 0xc29044c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c29044c(undefined4 param_1,int param_2,uint param_3)

{
  short sVar1;
  short sVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uStack_54;
  undefined *puStack_50;
  undefined *puStack_4c;
  undefined *puStack_48;
  undefined *puStack_44;
  undefined1 auStack_40 [4];
  int iStack_3c;
  
  FUN_0c06b0e8(6,0x2c69cbf5,0x2c6c4bc8,0x2c6c5c0c);
  uRam200ce9f8 = num_connects(0);
  uVar5 = FUN_0c0e10b8();
  if (param_2 == 0) {
    uVar5 = 3;
    uVar9 = 0x2c69d82e;
    uVar16 = 0x2c77eb99;
    uVar8 = 0x2c63b1de;
    goto LAB_0c29048c;
  }
  uRam200a9ec8 = 0xffffffff;
  if ((param_3 & 0xff) == 2) {
    uRam200cea08 = 0x2c692e9a;
    cRam200ce8dc = false;
LAB_0c2904c4:
    (*(code *)*puRam200a1d40)(param_1,0);
    uRam200ce988 = FUN_0c1da288(&UNK_0c30e019,5000,0);
  }
  else {
    cRam200ce8dc = param_3 != 0;
    uRam200cea08 = 0x2c74e79d;
    if (param_3 == 0) goto LAB_0c2904c4;
    (*(code *)*puRam200a1d40)(param_1,1);
  }
  FUN_0c3c8980(&UNK_0c30a5cd);
  FUN_0c28aa9c();
  iVar6 = FUN_0c3be8b4(param_2);
  piVar4 = _FUN_0c290744;
  *(undefined1 *)(iVar6 + 0x5b) = 0;
  *piVar4 = iVar6;
  FUN_0c3bea8c(iVar6,0);
  iVar6 = *piVar4;
  *(byte *)(iVar6 + 0x69) = *(byte *)(iVar6 + 0x69) | 2;
  FUN_0c3beb90(iVar6,6);
  if (cRam200ce8dc != '\0') {
    FUN_0c4340b0(*piVar4,uRam200ce8e8,1,0);
  }
  iVar6 = 0;
  compass_test(*piVar4,0);
  FUN_0c1c2f0a(*piVar4,0x26,0);
  FUN_0c1c2f1a(*piVar4,0x26,0);
  FUN_0c1c2f2a(*piVar4,10,0);
  iVar12 = *piVar4;
  func_0x0c4349c0(auStack_40,0,0x10);
  puStack_50 = &UNK_0c30dc29;
  puStack_4c = &UNK_0c30da99;
  puStack_48 = &UNK_0c30db45;
  puStack_44 = &UNK_0c30dae9;
  iVar10 = iRam200cacd0 + 0x70;
  for (iVar14 = *(int *)(iRam200cacd0 + 0x74); iVar14 != iVar10; iVar14 = *(int *)(iVar14 + 4)) {
    cVar3 = *(char *)(iVar14 + 0x88);
    if (cRam200ce8dc == '\0') {
      if ((cVar3 != '\x02') && ((cVar3 != '\0' || (*(char *)(iVar14 + 0x91) == '\0')))) {
LAB_0c290608:
        iStack_3c = iVar14;
        iVar7 = FUN_0c3be8d0(iVar12,&puStack_50);
        if (*(char *)(iVar14 + 0x90) != '\0') {
          uStack_54 = 0;
          CURL_SSLVERSION_TLSv1_2(iVar14 + 8,0x2c7af0ac,&uStack_54);
          iVar6 = iVar7;
          iRam200cea00 = iVar14 + 8;
        }
      }
    }
    else if (cVar3 == '\x02') {
      iVar7 = func_0x0c434c78(iVar14 + 8,0x2c6c43a3);
      if (iVar7 != 0) goto LAB_0c290608;
    }
  }
  FUN_0c068350(0x200ce9ac,0x40,0x2c64bb12,*(int *)(iRam200cacd0 + 0x44) + 8);
  if (iVar6 == 0) {
    FUN_0c06b0e8(4,0x2c6c547e,0x2c6c4bc8,0x2c6c5c0c);
  }
  uVar16 = FUN_0c0e10b8();
  iVar10 = *piVar4;
  if (iVar6 == 0) {
LAB_0c2905c8:
    uVar15 = 0xffffffff;
  }
  else {
    iVar12 = 0;
    do {
      uVar15 = (uint)(short)iVar12;
      if ((int)*(short *)(iVar10 + 0x58) <= (int)uVar15) goto LAB_0c2905c8;
      iVar14 = iVar12 * 4;
      iVar12 = iVar12 + 1;
    } while (iVar6 != *(int *)(*(int *)(iVar10 + 0x54) + iVar14));
  }
  uVar13 = *(byte *)(iVar10 + 0x69) & 1;
  if ((*(byte *)(iVar10 + 0x69) & 1) == 0) {
    iVar6 = (int)*(short *)(iVar10 + 0x58);
    if (iVar6 != 0) {
      if ((uVar15 != 0xffffffff) && (uVar13 = uVar15, iVar6 <= (int)uVar15)) {
        uVar13 = (uint)(short)(*(short *)(iVar10 + 0x58) + -1);
      }
      iVar12 = (int)*(short *)(iVar10 + 0x62);
      if (iVar6 <= *(short *)(iVar10 + 0x62)) {
        iVar12 = iVar6;
      }
      *(short *)(iVar10 + 0x5c) = (short)iVar12;
      uVar15 = uVar13 - (iVar12 >> 1);
      if (*(char *)(iVar10 + 0x5b) == '\0') {
        if ((int)uVar15 < 0) {
          uVar15 = 0;
        }
        else if (iVar6 < (int)(uVar15 + iVar12)) {
          uVar15 = iVar6 - iVar12;
        }
      }
      iVar6 = 0;
      iVar12 = iVar12 + uVar15;
      for (; (int)uVar15 <= iVar12 + -1; uVar15 = uVar15 + 1) {
        uVar11 = uVar15;
        if (*(char *)(iVar10 + 0x5b) == '\x01') {
          iVar14 = (int)*(short *)(iVar10 + 0x58);
          if ((int)uVar15 < 0) {
            uVar11 = iVar14 + uVar15;
            goto LAB_0c2908ba;
          }
          if (iVar14 <= (int)uVar15) {
            uVar11 = uVar15 - iVar14;
            goto LAB_0c2908ba;
          }
LAB_0c290894:
          iVar14 = FUN_0c3bec4c(iVar10);
          FUN_0c3bec68(*(undefined4 *)(*(int *)(iVar10 + 0x54) + uVar11 * 4),iVar14);
          if (uVar13 == uVar11) {
            iVar6 = iVar14;
          }
        }
        else {
LAB_0c2908ba:
          if ((-1 < (int)uVar11) && ((int)uVar11 < (int)*(short *)(iVar10 + 0x58)))
          goto LAB_0c290894;
          FUN_0c1d97ec(2,0x2c6c54a5,0x1f9,0x2c6c63dd,0x2c6c54e0,uVar11);
        }
      }
      if (iVar6 != 0) {
        *(byte *)(iVar10 + 0x69) = *(byte *)(iVar10 + 0x69) | 8;
        *(int *)(iVar10 + 0x4c) = iVar6;
        FUN_0c1c2c40(iVar6,0);
        *(byte *)(iVar10 + 0x69) = *(byte *)(iVar10 + 0x69) & 0xf7;
      }
      *(short *)(iVar10 + 0x50) = (short)uVar13;
      lv_checkbox(*(undefined4 *)(*(int *)(iVar10 + 0x54) + uVar13 * 4),1);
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
      iVar6 = (int)(short)((sVar1 + 1) - sVar2);
      FUN_0c3be740(iVar10,iVar6,iVar6 * *(short *)(iVar10 + 0x58));
    }
  }
  else {
    FUN_0c1d97ec(2,0x2c6c54a5,0x1c6,0x2c6c63dd,0x2c6c54c0);
  }
  uVar16 = min_label(uVar16);
  FUN_0c06b0e8(6,0x2c6c54ed,0x2c6c4bc8,0x2c6c5c0c,uVar16);
  iVar6 = FUN_0c3bea48(*piVar4);
  if (iVar6 == 0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c618a,0x2c6c4c7b);
  }
  else {
    uRam200ce880 = FUN_0c1deba0(param_2);
    ingore_call_or_msg(uRam200ce880,0x2c6c5518);
    FUN_0c1bba44(uRam200ce880,2);
    close_sync_timer(uRam200ce880,&UNK_0c310321,7,0);
    iVar6 = *(int *)(iVar6 + 0x14);
    uVar15 = FUN_0c292a9c();
    if (cRam200ce8dc == '\0') {
      if ((iVar6 == 0) || (*(char *)(iVar6 + 0x92) == '\0')) {
LAB_0c290986:
        FUN_0c1bba44(uRam200ce880,1);
      }
      else {
        FUN_0c1bbaba();
        if (uVar15 < 2) {
          iVar6 = FUN_0c28f8b0(iVar6 + 8);
          if (iVar6 != 0) goto LAB_0c29095a;
          uVar16 = 0x58;
        }
        else {
LAB_0c29095a:
          uVar16 = 0xa4;
        }
        FUN_0c1baf42(uRam200ce880,uVar16,0x196);
      }
    }
    else {
      FUN_0c1baf42(uRam200ce880,0x58,0x196);
      if ((iVar6 != 0) && (*(char *)(iVar6 + 0x92) == '\0')) goto LAB_0c290986;
    }
  }
  iVar6 = FUN_0c3bea48(*piVar4);
  if (iVar6 == 0) {
    uVar16 = 0x2c6c4c7b;
LAB_0c2906be:
    FUN_0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5e86,uVar16);
  }
  else {
    uRam200ce870 = FUN_0c1deba0(param_2);
    ingore_call_or_msg(uRam200ce870,0x2c6c553f);
    FUN_0c1bba44(uRam200ce870,2);
    FUN_0c1bba44(uRam200ce870,0x4000);
    close_sync_timer(uRam200ce870,&UNK_0c30da01,7,0);
    iVar6 = *(int *)(iVar6 + 0x14);
    if (iVar6 == 0) {
      uVar16 = 0x2c689bcd;
      goto LAB_0c2906be;
    }
    uVar15 = FUN_0c292a9c();
    FUN_0c1baf42(uRam200ce870,0xc,0x196);
    if (uVar15 < 2) {
      iVar10 = FUN_0c28f8b0(iVar6 + 8);
      if (iVar10 != 0) goto LAB_0c2909f6;
LAB_0c2909f0:
      FUN_0c1bba44(uRam200ce870,1);
    }
    else {
LAB_0c2909f6:
      if (*(char *)(iVar6 + 0x88) == '\x02') goto LAB_0c2909f0;
      FUN_0c1bbaba(uRam200ce870,1);
      if (*(char *)(iVar6 + 0x92) == '\0') {
        uVar16 = 0x58;
      }
      else {
        uVar16 = 0xc;
      }
      FUN_0c1baf42(uRam200ce870,uVar16,0x196);
    }
  }
  if (cRam200ce8dc == '\0') {
LAB_0c2906d6:
    if (*piVar4 != 0) {
      FUN_0c3bea48();
    }
  }
  else {
    uRam200ce87c = FUN_0c1bf09c(param_2);
    FUN_0c2f3a00();
    FUN_0c1baf58(uRam200ce87c,0x24,0x1e0);
    FUN_0c1bba44(uRam200ce87c,0x10);
    FUN_0c1c2f4a(uRam200ce87c,0);
    FUN_0c44f0f4(uRam200ce87c,0);
    FUN_0c1bba44(uRam200ce87c,0x40000);
    FUN_0c1bba44(uRam200ce87c,0x20000);
    FUN_0c1bafd8(uRam200ce87c,7);
    if (cRam200ce8dc == '\0') goto LAB_0c2906d6;
  }
  close_sync_timer(*piVar4,&UNK_0c30fa85,0);
  uRam200ce8c8 = bg_grad_stop(0x20001,&UNK_0c30dedd,0);
  uVar16 = min_label(uVar5);
  uVar9 = 0x2c6c4bc8;
  uVar5 = 6;
  uVar8 = 0x2c6c5568;
LAB_0c29048c:
  FUN_0c06b0e8(uVar5,uVar8,uVar9,0x2c6c5c0c,uVar16);
  return;
}


