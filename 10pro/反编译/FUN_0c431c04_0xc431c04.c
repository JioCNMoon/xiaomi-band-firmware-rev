// FUN_0c431c04 @ 0xc431c04  (thumb)

int FUN_0c431c04(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iStack_64;
  int iStack_60;
  int iStack_54;
  int iStack_4c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  func_0x0c4c8090();
  iVar1 = func_0x0c4c91f8(0x2cd1e124,param_1);
  func_0x0c4c7d40(iVar1,0);
  if (param_2 == 0) {
    iVar8 = 1;
    iVar9 = 2000;
    iStack_4c = 1;
  }
  else {
    iVar8 = 1;
    iVar9 = 2000;
    iStack_4c = param_2;
    do {
      while( true ) {
        iVar2 = FUN_0c42fd10(iVar9);
        iVar6 = *(int *)(iVar2 * 0x34 + 0x200cf924);
        if (iStack_4c < iVar6) break;
        iStack_4c = iStack_4c - iVar6;
        iVar9 = iVar9 + 1;
LAB_0c431c62:
        if (iStack_4c == 0) goto LAB_0c431c66;
      }
      iVar2 = *(int *)((iVar2 * 0xd + iVar8) * 4 + 0x200cf924);
      if (iStack_4c < iVar2) {
        iStack_4c = iStack_4c + 1;
        goto LAB_0c431ca0;
      }
      iVar8 = iVar8 + 1;
      iStack_4c = iStack_4c - iVar2;
      if (iVar8 != 0xd) goto LAB_0c431c62;
      iVar8 = 1;
      iVar9 = iVar9 + 1;
    } while (iStack_4c != 0);
LAB_0c431c66:
    iStack_4c = 1;
  }
LAB_0c431ca0:
  FUN_0c431378(&uStack_38,iVar9,iVar8,iStack_4c);
  iVar2 = FUN_0c4314f8(uStack_38,uStack_34,uStack_30,uStack_2c);
  iVar6 = dfx_uploader_upload_done_cleanup_work(iVar9,iVar8,iStack_4c);
  if ((iRam2010f064 - 1U < 2) || (iRam2010f064 == 0x1c)) {
    iStack_54 = update_debug_upload_timer(iVar9,iVar8,iStack_4c);
  }
  else {
    iStack_54 = 0;
  }
  iVar10 = *(int *)(iRam2010f068 + 0x14) + 0x76c;
  iVar5 = *(int *)(iRam2010f068 + 0x10) + 1;
  iVar3 = FUN_0c430fb4(iVar10,iVar5,*(undefined4 *)(iRam2010f068 + 0xc));
  iVar5 = FUN_0c42fc84(iVar10,iVar5);
  if (iVar5 == iStack_4c) {
    iRam2010f07c = FUN_0c430fb4(iVar9,iVar8,iStack_4c);
    iRam2010f07c = iRam2010f07c - iVar3;
  }
  iVar10 = *(int *)(iRam2010f068 + 0x10);
  iStack_64 = iVar10 + 2;
  iVar5 = *(int *)(iRam2010f068 + 0x14) + 0x76c;
  if (iStack_64 < 0xd) {
    iStack_60 = iVar5;
    if (iVar5 == iVar9) {
      iStack_60 = iVar9;
      if (iVar8 == iVar10 + 1) goto LAB_0c43202e;
LAB_0c431fb2:
      iStack_60 = iVar9;
      if (iVar8 == iStack_64) {
        if ((iStack_4c < 7 - iRam2010f07c) && (iVar5 = FUN_0c42fc74(uRam2010f060), iVar5 != 0)) {
          FUN_0c430414(iVar1,uStack_2c,iVar6,iStack_54);
          func_0x0c4c8960(iVar1,2);
          func_0x0c4c9570(iVar1,&UNK_0c4f0149);
          func_0x0c4c83f0(iVar1,&UNK_0c4f0149,7,param_2 - iVar3);
        }
        else {
          func_0x0c4c83f8(iVar1,0);
          func_0x0c4c8770(iVar1,0);
          func_0x0c4c8500(iVar1,0x28,0);
          func_0x0c4c91b0(iVar1,2);
          func_0x0c4c8628(iVar1,0x13e,0x78);
        }
        goto LAB_0c431d7e;
      }
    }
LAB_0c431d4c:
    func_0x0c4c83f8(iVar1,0);
    func_0x0c4c8770(iVar1,0);
    func_0x0c4c8500(iVar1,0x28,0);
    func_0x0c4c91b0(iVar1,2);
    func_0x0c4c8628(iVar1,0x13e,0x78);
  }
  else {
    iStack_60 = *(int *)(iRam2010f068 + 0x14) + 0x76d;
    if ((iVar5 != iVar9) || (iVar8 != iVar10 + 1)) {
      if (iStack_60 == iVar9) {
        iStack_64 = 1;
        goto LAB_0c431fb2;
      }
      iStack_64 = 1;
      goto LAB_0c431d4c;
    }
    iStack_64 = 1;
LAB_0c43202e:
    if ((iStack_4c < *(int *)(iRam2010f068 + 0xc)) || (*(int *)(iRam2010f068 + 0xc) + 6 < iStack_4c)
       ) {
      func_0x0c4c83f8(iVar1,0);
      func_0x0c4c8770(iVar1,0);
      func_0x0c4c8500(iVar1,0x28,0);
      func_0x0c4c91b0(iVar1,2);
      func_0x0c4c8628(iVar1,0x13e,0x78);
    }
    else {
      FUN_0c430414(iVar1,uStack_2c,iVar6,iStack_54);
      func_0x0c4c8960(iVar1,2);
      func_0x0c4c9570(iVar1,&UNK_0c4f0149);
      func_0x0c4c83f0(iVar1,&UNK_0c4f0149,7,param_2 - iVar3);
    }
  }
LAB_0c431d7e:
  TEXT_LOWER(iVar1);
  *(int *)(iVar1 + 0x4c) = iRam2010f064;
  uVar4 = func_0x0c4c8f30(iVar1);
  *(undefined4 *)(iVar1 + 0x34) = uVar4;
  func_0x0c4c9188(uVar4,1,0x14,0xd);
  func_0x0c4c8830(*(undefined4 *)(iVar1 + 0x34),2,0);
  if (*(int *)(iVar1 + 0x4c) == 1) {
    func_0x0c4c8628(*(undefined4 *)(iVar1 + 0x34),0x46,0x24);
    FUN_0c3ff898(*(undefined4 *)(iVar1 + 0x34),0x2010cf40,0xff,0);
  }
  else {
    func_0x0c4c8628(*(undefined4 *)(iVar1 + 0x34),0x54,0x40);
    FUN_0c3ff898(*(undefined4 *)(iVar1 + 0x34),0x2010cf88,0xff,0);
  }
  dfx_uploader_set_enabled(iVar1,iVar9,iVar8,iStack_4c);
  uVar4 = func_0x0c4c8f30(iVar1);
  *(undefined4 *)(iVar1 + 0x38) = uVar4;
  FUN_0c430188(iVar1,iVar9,iVar8,iStack_4c,iVar2,iVar6,iStack_54);
  uVar4 = func_0x0c4c8f30(iVar1);
  *(undefined4 *)(iVar1 + 0x3c) = uVar4;
  FUN_0c430d3c(iVar1,iVar2,iVar6,iStack_54,uStack_34,uStack_30,uStack_2c,iVar9,iVar8,iStack_4c);
  uVar4 = func_0x0c4c8f30(iVar1);
  *(undefined4 *)(iVar1 + 0x48) = uVar4;
  if (*(int *)(iVar1 + 0x4c) == 1) {
    func_0x0c4c8a70(uVar4,0x666666,0);
    FUN_0c3ff898(*(undefined4 *)(iVar1 + 0x48),0x2010cee0,0xff,0);
    if (*(int *)(iVar1 + 0x4c) != 1) {
      uVar4 = *(undefined4 *)(iVar1 + 0x48);
      goto LAB_0c431e32;
    }
    if (*(int *)(iRam2010f068 + 0x14) + 0x76c == iVar9) {
      FUN_0c430514(iVar1,iVar9,iVar8,iStack_4c);
    }
    else {
      func_0x0c4c9490(*(undefined4 *)(iVar1 + 0x48),0x2cc124d0);
    }
  }
  else {
LAB_0c431e32:
    func_0x0c4c9490(uVar4,0x2cc124d0);
  }
  iVar5 = *(int *)(iVar1 + 0x4c);
  if ((iVar2 != 0 || iVar6 != 0) || iStack_54 != 0) {
    uVar4 = func_0x0c4c8f30(iVar1);
    if (iVar5 == 1) {
      uVar7 = 0x12;
    }
    else {
      uVar7 = 0x30;
    }
    *(undefined4 *)(iVar1 + 0x44) = uVar4;
    func_0x0c4c8ef0(uVar4,*(undefined4 *)(iVar1 + 0x3c),4,0,uVar7);
    FUN_0c3ff898(*(undefined4 *)(iVar1 + 0x44),0x2010cef8,0xff,0);
    func_0x0c4c8a70(*(undefined4 *)(iVar1 + 0x44),0xaaaaaa,0);
    FUN_0c4300c0(iVar1,iVar2,iVar6,iStack_54,uStack_2c);
  }
  uVar4 = func_0x0c4c8f30(iVar1);
  *(undefined4 *)(iVar1 + 0x40) = uVar4;
  func_0x0c4c8bf8(uVar4,1);
  func_0x0c4c8628(*(undefined4 *)(iVar1 + 0x40),0xc9,0x20);
  func_0x0c4c8a70(*(undefined4 *)(iVar1 + 0x40),0xaaaaaa,0);
  func_0x0c4c9188(*(undefined4 *)(iVar1 + 0x40),4,0x68,0xfffffff0);
  FUN_0c4302ec(iVar1,iVar9,iVar8,iStack_4c);
  if ((*(int *)(iRam2010f068 + 0x14) + 0x76c == iVar9) &&
     (iVar8 == *(int *)(iRam2010f068 + 0x10) + 1)) {
    if ((*(int *)(iRam2010f068 + 0xc) <= iStack_4c) &&
       (iStack_4c <= *(int *)(iRam2010f068 + 0xc) + 6)) {
LAB_0c431fd2:
      FUN_0c430414(iVar1,uStack_2c,iVar6,iStack_54);
      func_0x0c4c8960(iVar1,2);
      func_0x0c4c9570(iVar1,&UNK_0c4f0149);
      func_0x0c4c83f0(iVar1,&UNK_0c4f0149,7,param_2 - iVar3);
      return iVar1;
    }
  }
  else if ((iStack_60 == iVar9) &&
          (((iVar8 == iStack_64 && (iStack_4c < 7 - iRam2010f07c)) &&
           (iVar8 = FUN_0c42fc74(uRam2010f060), iVar8 != 0)))) goto LAB_0c431fd2;
  func_0x0c4c83f8(iVar1,0);
  func_0x0c4c8770(iVar1,0);
  func_0x0c4c8500(iVar1,0x28,0);
  func_0x0c4c91b0(iVar1,2);
  func_0x0c4c8628(iVar1,0x13e,0x78);
  return iVar1;
}


