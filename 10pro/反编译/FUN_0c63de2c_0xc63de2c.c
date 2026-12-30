// FUN_0c63de2c @ 0xc63de2c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c63de2c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char cVar5;
  bool bVar6;
  float fVar7;
  char cStack0000000b;
  uint uStack0000000c;
  
  if (cRam201070a8 == '\0') {
    return;
  }
  uStack0000000c = param_3;
  cVar1 = page_details();
  if ((cVar1 != '\x04') && (cRam20125863 == '\0')) {
    func_0x0c4c7be0();
  }
  (**(code **)(*piRam2012585c + 0xc))(piRam2012585c,&stack0x0000000c);
  if (((cRam20125863 == '\0') && (iVar2 = func_0x0c4c7be0(), iVar2 == 0)) &&
     (fVar7 = (float)FUN_0c31be40(), 0x2d < (int)fVar7)) {
    FUN_0c130d20(1,0x2cc0f2dc);
  }
  bVar6 = cRam20125861 != cVar1;
  if (bVar6) {
    FUN_0c130d20(1,0x2cc0f300,cRam20125861,cVar1);
    cRam20125861 = cVar1;
    FUN_0c0e6d24(uRam20125858,4);
    FUN_0c0e6d24(uRam20125858,1);
  }
  cVar5 = '\0';
  cStack0000000b = '\0';
  iVar2 = FUN_0c110a98(0x2cb6b9e0,0x41);
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cc0ef38,iVar2);
  }
  else {
    FUN_0c1101a4(iVar2,0xe03,&stack0x0000000b);
    FUN_0c0f9e48(iVar2);
    cVar5 = cStack0000000b;
  }
  if (cRam2012587c != cVar5) {
    FUN_0c130d20(1,0x2cc0f330,cRam2012587c,cVar5);
    FUN_0c0e6d24(uRam20125858,4);
    FUN_0c0e6d24(uRam20125858,1);
    cRam2012587c = cVar5;
  }
  if (cRam20125721 == '\0') {
    fVar7 = (float)FUN_0c31be40();
    iVar2 = (int)fVar7;
    if ((iVar2 < 0x28) && (cVar1 == '\0')) {
      cRam20125721 = '\x04';
    }
    if (iRam20125878 != iVar2) {
      FUN_0c130d20(1,0x2cc0f360,iRam20125878,iVar2);
      iRam20125878 = iVar2;
      FUN_0c0e7088(piRam2012585c,0x80);
    }
  }
  else {
    cRam20125721 = cRam20125721 + -1;
  }
  if ((cRam2012587d == '\0') || (iVar2 = func_0x0c4c7be0(), iVar2 != 0)) {
LAB_0c63df00:
    uVar3 = (uint)bRam20125860;
LAB_0c63df02:
    if ((uVar3 == uStack0000000c) && (uVar3 != 0)) goto LAB_0c63dfd2;
LAB_0c63df0c:
    bRam20125720 = 0;
    FUN_0c130d20(1,0x2cc0f3f4);
    FUN_0c31af80(0x2cb6bdc8,uStack0000000c);
    bRam20125860 = (byte)uStack0000000c;
    FUN_0c0e7088(piRam2012585c,0x20);
    if (cRam20125748 != '\0') {
      bVar6 = true;
LAB_0c63df38:
      if ((int)uStack0000000c < 0x29) {
        cRam2012574a = '\0';
      }
      FUN_0c130d20(6,0x2cc0f44c,cRam2012574a);
      cVar1 = cRam2012574a;
      if (((int)uStack0000000c < 0x55) && (cRam2012574a == '\0')) {
        if ((cRam20125749 != '\0') && ((int)uStack0000000c < 0x28)) {
          FUN_0c130d20(1,0x2cc0f480);
          cRam20125749 = cVar1;
          FUN_0c63d450(1);
        }
      }
      else {
        cRam20125749 = '\x01';
        FUN_0c63d450(0);
      }
      goto LAB_0c63df72;
    }
  }
  else {
    iVar2 = page_details();
    uVar3 = (uint)bRam20125860;
    if (uVar3 < 100) {
      if (uVar3 < 3) {
        if (iVar2 == 0) {
          FUN_0c130d20(1,0x2cc0f3c0);
          sport_metronome(0);
          FUN_0c344770(1);
          goto LAB_0c63df00;
        }
        goto LAB_0c63df02;
      }
    }
    else if (iVar2 == 4) {
      FUN_0c130d20(1,0x2cc0f38c);
      FUN_0c344770(0);
      sport_metronome(1);
      uVar3 = (uint)bRam20125860;
      goto LAB_0c63df02;
    }
    if (uVar3 != uStack0000000c) goto LAB_0c63df0c;
LAB_0c63dfd2:
    if ((cRam20125863 == '\0') && (iVar2 = func_0x0c4c7be0(), iVar2 == 0)) {
      bRam20125720 = bRam20125720 + 1;
      if (((200 < bRam20125720) && (iRam20125878 - 1U < 0x2c)) && (bRam20125860 < 100)) {
        FUN_0c130d20(1,0x2cc0f424);
      }
    }
    else {
      bRam20125720 = 0;
    }
    if (cRam20125748 != '\0') goto LAB_0c63df38;
LAB_0c63df72:
    pcVar4 = _FUN_0c63e114;
    if (!bVar6) goto LAB_0c63df7a;
  }
  pcVar4 = _FUN_0c63e114;
  if (*_FUN_0c63e114 != '\0') {
    FUN_0c63dbb4();
  }
LAB_0c63df7a:
  *pcVar4 = '\x01';
  FUN_0c14a59c(1,0x20125808,&UNK_0c6fde25,0);
  return;
}


