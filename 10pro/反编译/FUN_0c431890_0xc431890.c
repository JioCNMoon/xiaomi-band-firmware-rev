// FUN_0c431890 @ 0xc431890  (thumb)

void FUN_0c431890(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int iVar5;
  undefined4 *unaff_r11;
  
  iRam2010f078 = param_1 - unaff_r7[2];
  iVar4 = *unaff_r9;
  iVar3 = *(int *)(iVar4 + 0x10);
  iVar2 = *(int *)(iVar4 + 0x14);
  iVar5 = iVar3 + 2;
  iVar1 = iVar2 + 0x76c;
  unaff_r7[3] = iVar1;
  if (iVar5 < 0xd) {
    if (iVar1 == unaff_r5) {
      if (unaff_r8 == iVar3 + 1) {
        *unaff_r7 = unaff_r5;
        goto LAB_0c431ab4;
      }
LAB_0c431a02:
      if (unaff_r8 == iVar5) {
        if (unaff_r7[1] < iRam2010f078) {
          iRam2010f078 = iRam2010f078 - unaff_r7[1];
        }
        if ((unaff_r7[9] < 7 - iRam2010f078) && (iVar1 = FUN_0c42fc74(uRam2010f060), iVar1 != 0)) {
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
    *unaff_r7 = iVar2 + 0x76d;
    if ((unaff_r7[3] != unaff_r5) || (unaff_r8 != iVar3 + 1)) {
      if (*unaff_r7 == unaff_r5) {
        iVar5 = 1;
        goto LAB_0c431a02;
      }
      iVar5 = 1;
      unaff_r7[3] = *unaff_r7;
      goto FUN_0c4318b8;
    }
    iVar5 = 1;
LAB_0c431ab4:
    if ((unaff_r7[9] < *(int *)(iVar4 + 0xc)) || (*(int *)(iVar4 + 0xc) + 6 < unaff_r7[9])) {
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
  if ((*(int *)(unaff_r6 + 0x4c) == 1) && (*(int *)(*unaff_r9 + 0x14) + 0x76c == unaff_r5)) {
    FUN_0c430514();
  }
  else {
    func_0x0c4c9490(*(undefined4 *)(unaff_r6 + 0x48),0x2cc124d0);
  }
  FUN_0c4300c0();
  FUN_0c4302ec();
  func_0x0c4c7e08(1);
  func_0x0c4c8d90();
  iVar1 = *unaff_r9;
  if ((*(int *)(iVar1 + 0x14) + 0x76c == unaff_r5) && (unaff_r8 == *(int *)(iVar1 + 0x10) + 1)) {
    if ((*(int *)(iVar1 + 0xc) <= unaff_r7[9]) && (unaff_r7[9] <= *(int *)(iVar1 + 0xc) + 6)) {
LAB_0c431a22:
      FUN_0c430414();
      func_0x0c4c8960();
      func_0x0c4c9570();
      func_0x0c4c83f0();
      return;
    }
  }
  else if ((unaff_r7[3] == unaff_r5) && (unaff_r8 == iVar5)) {
    if (unaff_r7[1] < iRam2010f078) {
      iRam2010f078 = iRam2010f078 - unaff_r7[1];
    }
    if ((unaff_r7[9] < 7 - iRam2010f078) && (iVar5 = FUN_0c42fc74(uRam2010f060), iVar5 != 0))
    goto LAB_0c431a22;
  }
  func_0x0c4c83f8();
  func_0x0c4c8770();
  func_0x0c4c8500();
  func_0x0c4c91b0();
  func_0x0c4c8628();
  return;
}


