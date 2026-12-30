// FUN_0c52891c @ 0xc52891c  (thumb)

void FUN_0c52891c(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  
  FUN_0c130d20(6,0x2cbc8838,0x2cbae980,0x2cd2e3ec);
  if (cRam20119000 == '\0') {
    iVar3 = FUN_0c345448();
    if (iVar3 == 0) {
      fVar5 = (float)FUN_0c31be40();
      iVar3 = (int)fVar5;
    }
    else {
      FUN_0c130d20(6,0x2cbc8878,0x2cbae980,0x2cd2e3ec);
      iVar3 = iRam200de720;
    }
  }
  else {
    iVar3 = FUN_0c345420();
    if (iVar3 == 0) {
      fVar5 = (float)FUN_0c31bcfc();
      iVar3 = (int)fVar5;
    }
    else {
      FUN_0c130d20(6,0x2cbc8858,0x2cbae980,0x2cd2e3ec);
      iVar3 = iRam200de724;
    }
  }
  uVar2 = (uint)bRam20118fd4;
  if (uVar2 < 10) {
    *(int *)(uVar2 * 4 + 0x20118fd8) = iVar3;
    bRam20118fd4 = (byte)(uVar2 + 1);
    if ((uVar2 + 1 & 0xff) != 10) {
      return;
    }
  }
  iVar3 = iRam20118fd8;
  if (iRam20118fd8 < iRam20118fdc) {
    iVar3 = iRam20118fdc;
  }
  iVar4 = iRam20118fd8;
  if (iRam20118fdc <= iRam20118fd8) {
    iVar4 = iRam20118fdc;
  }
  if (iVar3 < iRam20118fe0) {
    iVar3 = iRam20118fe0;
  }
  if (iRam20118fe0 <= iVar4) {
    iVar4 = iRam20118fe0;
  }
  if (iVar3 < iRam20118fe4) {
    iVar3 = iRam20118fe4;
  }
  if (iRam20118fe4 <= iVar4) {
    iVar4 = iRam20118fe4;
  }
  if (iVar3 < iRam20118fe8) {
    iVar3 = iRam20118fe8;
  }
  if (iRam20118fe8 <= iVar4) {
    iVar4 = iRam20118fe8;
  }
  if (iVar3 < iRam20118fec) {
    iVar3 = iRam20118fec;
  }
  if (iRam20118fec <= iVar4) {
    iVar4 = iRam20118fec;
  }
  if (iVar3 < iRam20118ff0) {
    iVar3 = iRam20118ff0;
  }
  if (iRam20118ff0 <= iVar4) {
    iVar4 = iRam20118ff0;
  }
  if (iVar3 < iRam20118ff4) {
    iVar3 = iRam20118ff4;
  }
  if (iRam20118ff4 <= iVar4) {
    iVar4 = iRam20118ff4;
  }
  if (iVar3 < iRam20118ff8) {
    iVar3 = iRam20118ff8;
  }
  if (iRam20118ff8 <= iVar4) {
    iVar4 = iRam20118ff8;
  }
  iVar1 = iRam20118ffc;
  if (iRam20118ffc <= iVar3) {
    iVar1 = iVar3;
  }
  if (iRam20118ffc < iVar4) {
    iVar4 = iRam20118ffc;
  }
  iVar4 = ((iRam20118fd8 + iRam20118fdc + iRam20118fe0 + iRam20118fe4 + iRam20118fe8 + iRam20118fec
            + iRam20118ff0 + iRam20118ff4 + iRam20118ff8 + iRam20118ffc) - iVar1) - iVar4;
  if (iVar4 < 0) {
    iVar4 = iVar4 + 7;
  }
  FUN_0c130d20(6,0x2cbc8898,0x2cbae980,0x2cd2e3ec,iVar4 >> 3);
  if (0x62 < (iVar4 >> 3) + 0x1dU) {
    share_control_result_cb(6);
  }
  FUN_0c2239dc(0x20119008);
  bRam20118fd4 = 0;
  return;
}


