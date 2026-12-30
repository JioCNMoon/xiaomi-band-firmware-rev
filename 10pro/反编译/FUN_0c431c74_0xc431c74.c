// FUN_0c431c74 @ 0xc431c74  (thumb)

void FUN_0c431c74(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_r3;
  int unaff_r4;
  int iVar3;
  int unaff_r5;
  int iVar4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int iVar5;
  undefined4 uVar6;
  
  while (in_r3 <= unaff_r6) {
    unaff_r8 = unaff_r8 + 1;
    unaff_r6 = unaff_r6 - in_r3;
    if (unaff_r8 == 0xd) {
      unaff_r8 = 1;
      unaff_r10 = unaff_r10 + 1;
    }
    while( true ) {
      if (unaff_r6 == 0) {
        iVar3 = 1;
        *(undefined4 *)(unaff_r7 + 0x24) = 1;
        goto LAB_0c431ca0;
      }
      iVar3 = FUN_0c42fd10(unaff_r10);
      iVar5 = *(int *)(unaff_r5 + unaff_r9 * iVar3);
      if (unaff_r6 < iVar5) break;
      unaff_r6 = unaff_r6 - iVar5;
      unaff_r10 = unaff_r10 + 1;
    }
    in_r3 = *(int *)(unaff_r5 + (iVar3 * 0xd + unaff_r8) * 4);
  }
  iVar3 = unaff_r6 + 1;
  *(int *)(unaff_r7 + 0x24) = iVar3;
LAB_0c431ca0:
  FUN_0c431378((undefined4 *)(unaff_r7 + 0x38),unaff_r10,unaff_r8,iVar3);
  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x44);
  uVar1 = FUN_0c4314f8(*(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)(unaff_r7 + 0x3c),
                       *(undefined4 *)(unaff_r7 + 0x40),*(undefined4 *)(unaff_r7 + 0x44));
  *(undefined4 *)(unaff_r7 + 0x18) = uVar1;
  uVar1 = dfx_uploader_upload_done_cleanup_work(unaff_r10,unaff_r8,iVar3);
  iVar3 = iRam2010f064;
  *(undefined4 *)(unaff_r7 + 0x20) = uVar1;
  if ((iVar3 - 1U < 2) || (iVar3 == 0x1c)) {
    uVar1 = update_debug_upload_timer(unaff_r10,unaff_r8,*(undefined4 *)(unaff_r7 + 0x24));
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar1;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  }
  iVar5 = *(int *)(iRam2010f068 + 0x14) + 0x76c;
  uVar1 = *(undefined4 *)(iRam2010f068 + 0xc);
  iVar3 = *(int *)(iRam2010f068 + 0x10) + 1;
  *(int *)(unaff_r7 + 0x10) = iVar3;
  uVar1 = FUN_0c430fb4(iVar5,iVar3,uVar1);
  *(undefined4 *)(unaff_r7 + 8) = uVar1;
  iVar3 = FUN_0c42fc84(iVar5,*(undefined4 *)(unaff_r7 + 0x10));
  if (iVar3 == *(int *)(unaff_r7 + 0x24)) {
    iRam2010f07c = FUN_0c430fb4(unaff_r10,unaff_r8,*(int *)(unaff_r7 + 0x24));
    iRam2010f07c = iRam2010f07c - *(int *)(unaff_r7 + 8);
  }
  iVar3 = iRam2010f068;
  iVar4 = *(int *)(iRam2010f068 + 0x10);
  iVar5 = *(int *)(iRam2010f068 + 0x14);
  iVar2 = iVar5 + 0x76c;
  *(int *)(unaff_r7 + 0xc) = iVar4 + 2;
  *(int *)(unaff_r7 + 0x10) = iVar2;
  if (iVar4 + 2 < 0xd) {
    if (iVar2 == unaff_r10) {
      iVar5 = unaff_r10;
      if (unaff_r8 == iVar4 + 1) goto LAB_0c43202e;
LAB_0c431fb2:
      if (unaff_r8 == *(int *)(unaff_r7 + 0xc)) {
        if ((*(int *)(unaff_r7 + 0x24) < 7 - iRam2010f07c) &&
           (iVar3 = FUN_0c42fc74(uRam2010f060), iVar3 != 0)) {
          FUN_0c430414();
          func_0x0c4c8960();
          func_0x0c4c9570();
          func_0x0c4c83f0();
        }
        else {
          func_0x0c4c83f8();
          func_0x0c4c8770();
          func_0x0c4c8500();
          func_0x0c4c91b0();
          func_0x0c4c8628();
        }
        *(int *)(unaff_r7 + 0x10) = unaff_r10;
        goto LAB_0c431d7e;
      }
      *(int *)(unaff_r7 + 0x10) = unaff_r10;
    }
LAB_0c431d4c:
    func_0x0c4c83f8();
    func_0x0c4c8770();
    func_0x0c4c8500();
    func_0x0c4c91b0();
    func_0x0c4c8628();
  }
  else {
    iVar5 = iVar5 + 0x76d;
    if ((iVar2 != unaff_r10) || (unaff_r8 != iVar4 + 1)) {
      if (iVar5 == unaff_r10) {
        *(undefined4 *)(unaff_r7 + 0xc) = 1;
        goto LAB_0c431fb2;
      }
      *(int *)(unaff_r7 + 0x10) = iVar5;
      *(undefined4 *)(unaff_r7 + 0xc) = 1;
      goto LAB_0c431d4c;
    }
    *(undefined4 *)(unaff_r7 + 0xc) = 1;
LAB_0c43202e:
    if ((*(int *)(unaff_r7 + 0x24) < *(int *)(iVar3 + 0xc)) ||
       (*(int *)(iVar3 + 0xc) + 6 < *(int *)(unaff_r7 + 0x24))) {
      func_0x0c4c83f8();
      func_0x0c4c8770();
      func_0x0c4c8500();
      func_0x0c4c91b0();
      func_0x0c4c8628();
    }
    else {
      FUN_0c430414();
      func_0x0c4c8960();
      func_0x0c4c9570();
      func_0x0c4c83f0();
    }
    *(int *)(unaff_r7 + 0x10) = iVar5;
  }
LAB_0c431d7e:
  TEXT_LOWER();
  *(int *)(unaff_r4 + 0x4c) = iRam2010f064;
  uVar1 = func_0x0c4c8f30();
  *(undefined4 *)(unaff_r4 + 0x34) = uVar1;
  func_0x0c4c9188(uVar1,1,0x14,0xd);
  func_0x0c4c8830(*(undefined4 *)(unaff_r4 + 0x34),2,0);
  if (*(int *)(unaff_r4 + 0x4c) == 1) {
    func_0x0c4c8628(*(undefined4 *)(unaff_r4 + 0x34),0x46,0x24);
    FUN_0c3ff898(*(undefined4 *)(unaff_r4 + 0x34),0x2010cf40,0xff,0);
  }
  else {
    func_0x0c4c8628(*(undefined4 *)(unaff_r4 + 0x34),0x54,0x40);
    FUN_0c3ff898(*(undefined4 *)(unaff_r4 + 0x34),0x2010cf88,0xff,0);
  }
  uVar6 = *(undefined4 *)(unaff_r7 + 0x24);
  dfx_uploader_set_enabled();
  uVar1 = func_0x0c4c8f30();
  *(undefined4 *)(unaff_r4 + 0x38) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x24) = uVar6;
  FUN_0c430188();
  uVar1 = func_0x0c4c8f30();
  *(undefined4 *)(unaff_r4 + 0x3c) = uVar1;
  FUN_0c430d3c();
  uVar1 = func_0x0c4c8f30();
  *(undefined4 *)(unaff_r4 + 0x48) = uVar1;
  if (*(int *)(unaff_r4 + 0x4c) == 1) {
    *(undefined2 *)(unaff_r7 + 0x34) = 0x6666;
    *(undefined1 *)(unaff_r7 + 0x36) = 0x66;
    func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 0x34),0);
    FUN_0c3ff898(*(undefined4 *)(unaff_r4 + 0x48),0x2010cee0,0xff,0);
    if (*(int *)(unaff_r4 + 0x4c) != 1) {
      uVar1 = *(undefined4 *)(unaff_r4 + 0x48);
      goto LAB_0c431e32;
    }
    if (*(int *)(iRam2010f068 + 0x14) + 0x76c == unaff_r10) {
      FUN_0c430514();
    }
    else {
      func_0x0c4c9490(*(undefined4 *)(unaff_r4 + 0x48),0x2cc124d0);
    }
  }
  else {
LAB_0c431e32:
    func_0x0c4c9490(uVar1,0x2cc124d0);
  }
  if ((*(int *)(unaff_r7 + 0x18) != 0 || *(int *)(unaff_r7 + 0x20) != 0) ||
      *(int *)(unaff_r7 + 0x1c) != 0) {
    uVar1 = func_0x0c4c8f30();
    *(undefined4 *)(unaff_r4 + 0x44) = uVar1;
    func_0x0c4c8ef0(uVar1,*(undefined4 *)(unaff_r4 + 0x3c),4,0);
    FUN_0c3ff898(*(undefined4 *)(unaff_r4 + 0x44),0x2010cef8,0xff,0);
    *(undefined2 *)(unaff_r7 + 0x30) = 0xaaaa;
    *(undefined1 *)(unaff_r7 + 0x32) = 0xaa;
    func_0x0c4c8a70(*(undefined4 *)(unaff_r4 + 0x44),*(undefined4 *)(unaff_r7 + 0x30),0);
    FUN_0c4300c0();
  }
  uVar1 = func_0x0c4c8f30();
  *(undefined4 *)(unaff_r4 + 0x40) = uVar1;
  func_0x0c4c8bf8(uVar1,1);
  func_0x0c4c8628(*(undefined4 *)(unaff_r4 + 0x40),0xc9,0x20);
  *(undefined2 *)(unaff_r7 + 0x2c) = 0xaaaa;
  *(undefined1 *)(unaff_r7 + 0x2e) = 0xaa;
  func_0x0c4c8a70(*(undefined4 *)(unaff_r4 + 0x40),*(undefined4 *)(unaff_r7 + 0x2c),0);
  func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x40),4,0x68,0xfffffff0);
  FUN_0c4302ec();
  if ((*(int *)(iRam2010f068 + 0x14) + 0x76c == unaff_r10) &&
     (unaff_r8 == *(int *)(iRam2010f068 + 0x10) + 1)) {
    if ((*(int *)(iRam2010f068 + 0xc) <= *(int *)(unaff_r7 + 0x24)) &&
       (*(int *)(unaff_r7 + 0x24) <= *(int *)(iRam2010f068 + 0xc) + 6)) {
LAB_0c431fd2:
      FUN_0c430414();
      func_0x0c4c8960();
      func_0x0c4c9570();
      func_0x0c4c83f0();
      return;
    }
  }
  else if ((*(int *)(unaff_r7 + 0x10) == unaff_r10) &&
          (((unaff_r8 == *(int *)(unaff_r7 + 0xc) && (*(int *)(unaff_r7 + 0x24) < 7 - iRam2010f07c))
           && (iVar3 = FUN_0c42fc74(uRam2010f060), iVar3 != 0)))) goto LAB_0c431fd2;
  func_0x0c4c83f8();
  func_0x0c4c8770();
  func_0x0c4c8500();
  func_0x0c4c91b0();
  func_0x0c4c8628();
  return;
}


