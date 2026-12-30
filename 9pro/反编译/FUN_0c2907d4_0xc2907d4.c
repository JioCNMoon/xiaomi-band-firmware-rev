// FUN_0c2907d4 @ 0xc2907d4  (thumb)

void FUN_0c2907d4(undefined4 param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int iVar5;
  int unaff_r9;
  int iVar6;
  char *unaff_r11;
  
  if (param_3 <= param_4) {
    param_4 = param_3;
  }
  *(short *)(unaff_r5 + 0x5c) = (short)param_4;
  iVar5 = unaff_r9 - (param_4 >> 1);
  if (param_2 == 0) {
    if (iVar5 < 0) {
      iVar5 = 0;
    }
    else if (param_3 < iVar5 + param_4) {
      iVar5 = param_3 - param_4;
    }
  }
  iVar6 = 0;
  *(int *)(unaff_r7 + 0xc) = param_4 + iVar5 + -1;
  for (; iVar5 <= *(int *)(unaff_r7 + 0xc); iVar5 = iVar5 + 1) {
    iVar4 = iVar5;
    if (*(char *)(unaff_r5 + 0x5b) == '\x01') {
      iVar3 = (int)*(short *)(unaff_r5 + 0x58);
      if (iVar5 < 0) {
        iVar4 = iVar3 + iVar5;
        goto LAB_0c2908ba;
      }
      if (iVar3 <= iVar5) {
        iVar4 = iVar5 - iVar3;
        goto LAB_0c2908ba;
      }
LAB_0c290894:
      *(int *)(unaff_r7 + 8) = iVar4;
      uVar2 = FUN_0c3bec4c();
      iVar4 = *(int *)(unaff_r5 + 0x54);
      *(undefined4 *)(unaff_r7 + 4) = uVar2;
      FUN_0c3bec68(*(undefined4 *)(iVar4 + *(int *)(unaff_r7 + 8) * 4),uVar2);
      if (unaff_r9 == *(int *)(unaff_r7 + 8)) {
        iVar6 = *(int *)(unaff_r7 + 4);
      }
    }
    else {
LAB_0c2908ba:
      if ((-1 < iVar4) && (iVar4 < *(short *)(unaff_r5 + 0x58))) goto LAB_0c290894;
      FUN_0c1d97ec(2,0x2c6c54a5,0x1f9,0x2c6c63dd);
    }
  }
  if (iVar6 != 0) {
    *(byte *)(unaff_r5 + 0x69) = *(byte *)(unaff_r5 + 0x69) | 8;
    *(int *)(unaff_r5 + 0x4c) = iVar6;
    FUN_0c1c2c40(iVar6,0);
    *(byte *)(unaff_r5 + 0x69) = *(byte *)(unaff_r5 + 0x69) & 0xf7;
  }
  *(short *)(unaff_r5 + 0x50) = (short)unaff_r9;
  lv_checkbox(*(undefined4 *)(*(int *)(unaff_r5 + 0x54) + unaff_r9 * 4),1);
  FUN_0c3bed62();
  *(byte *)(unaff_r5 + 0x69) = *(byte *)(unaff_r5 + 0x69) | 1;
  FUN_0c3be740();
  min_label();
  FUN_0c06b0e8(6,0x2c6c54ed,0x2c6c4bc8,0x2c6c5c0c);
  iVar5 = FUN_0c3bea48(*unaff_r4);
  if (iVar5 == 0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c618a);
  }
  else {
    uRam200ce880 = FUN_0c1deba0();
    ingore_call_or_msg(uRam200ce880,0x2c6c5518);
    FUN_0c1bba44(uRam200ce880,2);
    close_sync_timer(uRam200ce880,&UNK_0c310321,7,0);
    iVar5 = *(int *)(iVar5 + 0x14);
    uVar1 = FUN_0c292a9c();
    if (*unaff_r11 == '\0') {
      if ((iVar5 == 0) || (*(char *)(iVar5 + 0x92) == '\0')) {
LAB_0c290986:
        FUN_0c1bba44(uRam200ce880,1);
      }
      else {
        FUN_0c1bbaba();
        if ((uVar1 < 2) && (iVar5 = FUN_0c28f8b0(iVar5 + 8), iVar5 == 0)) {
          uVar2 = 0x58;
        }
        else {
          uVar2 = 0xa4;
        }
        FUN_0c1baf42(uRam200ce880,uVar2,0x196);
      }
    }
    else {
      FUN_0c1baf42(uRam200ce880,0x58,0x196);
      if ((iVar5 != 0) && (*(char *)(iVar5 + 0x92) == '\0')) goto LAB_0c290986;
    }
  }
  iVar5 = FUN_0c3bea48(*unaff_r4);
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
    uVar1 = FUN_0c292a9c();
    FUN_0c1baf42(uRam200ce870,0xc,0x196);
    if (((uVar1 < 2) && (iVar6 = FUN_0c28f8b0(iVar5 + 8), iVar6 == 0)) ||
       (*(char *)(iVar5 + 0x88) == '\x02')) {
      FUN_0c1bba44(uRam200ce870,1);
    }
    else {
      FUN_0c1bbaba(uRam200ce870,1);
      if (*(char *)(iVar5 + 0x92) == '\0') {
        uVar2 = 0x58;
      }
      else {
        uVar2 = 0xc;
      }
      FUN_0c1baf42(uRam200ce870,uVar2,0x196);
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
  min_label();
  FUN_0c06b0e8(6,0x2c6c5568,0x2c6c4bc8,0x2c6c5c0c);
  return;
}


