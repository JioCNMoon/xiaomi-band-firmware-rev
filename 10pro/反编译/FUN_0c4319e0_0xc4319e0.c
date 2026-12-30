// FUN_0c4319e0 @ 0xc4319e0  (thumb)

void FUN_0c4319e0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int iVar6;
  undefined4 *unaff_r11;
  
  iVar2 = update_debug_upload_timer(param_1,param_2,unaff_r7[9]);
  unaff_r7[7] = iVar2;
  iVar6 = *(int *)(iRam2010f068 + 0x14) + 0x76c;
  uVar4 = *(undefined4 *)(iRam2010f068 + 0xc);
  iVar2 = *(int *)(iRam2010f068 + 0x10) + 1;
  unaff_r7[3] = iVar2;
  iVar2 = FUN_0c430fb4(iVar6,iVar2,uVar4);
  unaff_r7[2] = iVar2;
  iVar2 = FUN_0c42fc84(iVar6,unaff_r7[3]);
  unaff_r7[1] = iVar2;
  if (iVar2 == unaff_r7[9]) {
    iRam2010f078 = FUN_0c430fb4();
    iRam2010f078 = iRam2010f078 - unaff_r7[2];
  }
  iVar6 = iRam2010f068;
  iVar5 = *(int *)(iRam2010f068 + 0x10);
  iVar3 = *(int *)(iRam2010f068 + 0x14);
  iVar2 = iVar5 + 2;
  iVar1 = iVar3 + 0x76c;
  unaff_r7[3] = iVar1;
  if (iVar2 < 0xd) {
    if (iVar1 == unaff_r5) {
      if (unaff_r8 == iVar5 + 1) {
        *unaff_r7 = unaff_r5;
        goto LAB_0c431ab4;
      }
LAB_0c431a02:
      if (unaff_r8 == iVar2) {
        if (unaff_r7[1] < iRam2010f078) {
          iRam2010f078 = iRam2010f078 - unaff_r7[1];
        }
        if ((unaff_r7[9] < 7 - iRam2010f078) && (iVar6 = FUN_0c42fc74(uRam2010f060), iVar6 != 0)) {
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
        unaff_r7[3] = unaff_r5;
        goto LAB_0c4318ea;
      }
      unaff_r7[3] = unaff_r5;
    }
FUN_0c4318b8:
    func_0x0c4c83f8();
    func_0x0c4c8770();
    func_0x0c4c8500();
    func_0x0c4c91b0();
    func_0x0c4c8628();
  }
  else {
    *unaff_r7 = iVar3 + 0x76d;
    if ((unaff_r7[3] != unaff_r5) || (unaff_r8 != iVar5 + 1)) {
      if (*unaff_r7 == unaff_r5) {
        iVar2 = 1;
        goto LAB_0c431a02;
      }
      iVar2 = 1;
      unaff_r7[3] = *unaff_r7;
      goto FUN_0c4318b8;
    }
    iVar2 = 1;
LAB_0c431ab4:
    if ((unaff_r7[9] < *(int *)(iVar6 + 0xc)) || (*(int *)(iVar6 + 0xc) + 6 < unaff_r7[9])) {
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
    unaff_r7[3] = *unaff_r7;
  }
LAB_0c4318ea:
  TEXT_LOWER();
  *(undefined4 *)(unaff_r6 + 0x4c) = *unaff_r11;
  func_0x0c4c7e08(0);
  dfx_uploader_set_enabled();
  FUN_0c430188();
  FUN_0c430d3c();
  if ((*(int *)(unaff_r6 + 0x4c) == 1) && (*(int *)(iRam2010f068 + 0x14) + 0x76c == unaff_r5)) {
    FUN_0c430514();
  }
  else {
    func_0x0c4c9490(*(undefined4 *)(unaff_r6 + 0x48),0x2cc124d0);
  }
  FUN_0c4300c0();
  FUN_0c4302ec();
  func_0x0c4c7e08(1);
  func_0x0c4c8d90();
  if ((*(int *)(iRam2010f068 + 0x14) + 0x76c == unaff_r5) &&
     (unaff_r8 == *(int *)(iRam2010f068 + 0x10) + 1)) {
    if ((*(int *)(iRam2010f068 + 0xc) <= unaff_r7[9]) &&
       (unaff_r7[9] <= *(int *)(iRam2010f068 + 0xc) + 6)) {
LAB_0c431a22:
      FUN_0c430414();
      func_0x0c4c8960();
      func_0x0c4c9570();
      func_0x0c4c83f0();
      return;
    }
  }
  else if ((unaff_r7[3] == unaff_r5) && (unaff_r8 == iVar2)) {
    if (unaff_r7[1] < iRam2010f078) {
      iRam2010f078 = iRam2010f078 - unaff_r7[1];
    }
    if ((unaff_r7[9] < 7 - iRam2010f078) && (iVar2 = FUN_0c42fc74(uRam2010f060), iVar2 != 0))
    goto LAB_0c431a22;
  }
  func_0x0c4c83f8();
  func_0x0c4c8770();
  func_0x0c4c8500();
  func_0x0c4c91b0();
  func_0x0c4c8628();
  return;
}


