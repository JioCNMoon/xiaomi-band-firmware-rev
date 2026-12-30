// FUN_0c63de58 @ 0xc63de58  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c63de58(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *unaff_r4;
  char *pcVar3;
  uint unaff_r5;
  char cVar4;
  int unaff_r7;
  bool bVar5;
  float fVar6;
  
  (**(code **)(*(int *)unaff_r4[1] + 0xc))((int *)unaff_r4[1],unaff_r7 + 4);
  if (((*(char *)((int)unaff_r4 + 0xb) == '\0') && (iVar1 = func_0x0c4c7be0(), iVar1 == 0)) &&
     (fVar6 = (float)FUN_0c31be40(), 0x2d < (int)fVar6)) {
    FUN_0c130d20(1,0x2cc0f2dc);
  }
  bVar5 = *(byte *)((int)unaff_r4 + 9) != unaff_r5;
  if (bVar5) {
    FUN_0c130d20(1,0x2cc0f300);
    *(char *)((int)unaff_r4 + 9) = (char)unaff_r5;
    FUN_0c0e6d24(*unaff_r4,4);
    FUN_0c0e6d24(*unaff_r4,1);
  }
  cVar4 = '\0';
  *(undefined1 *)(unaff_r7 + 3) = 0;
  iVar1 = FUN_0c110a98(0x2cb6b9e0,0x41);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cc0ef38,iVar1);
  }
  else {
    FUN_0c1101a4(iVar1,0xe03,unaff_r7 + 3);
    FUN_0c0f9e48(iVar1);
    cVar4 = *(char *)(unaff_r7 + 3);
  }
  if (*(char *)(unaff_r4 + 9) != cVar4) {
    FUN_0c130d20(1,0x2cc0f330,*(char *)(unaff_r4 + 9),cVar4);
    FUN_0c0e6d24(*unaff_r4,4);
    FUN_0c0e6d24(*unaff_r4,1);
    *(char *)(unaff_r4 + 9) = cVar4;
  }
  if (cRam20125721 == '\0') {
    fVar6 = (float)FUN_0c31be40();
    iVar1 = (int)fVar6;
    if ((iVar1 < 0x28) && (unaff_r5 == 0)) {
      cRam20125721 = '\x04';
    }
    if (unaff_r4[8] != iVar1) {
      FUN_0c130d20(1,0x2cc0f360,unaff_r4[8],iVar1);
      unaff_r4[8] = iVar1;
      FUN_0c0e7088(unaff_r4[1],0x80);
    }
  }
  else {
    cRam20125721 = cRam20125721 + -1;
  }
  if ((*(char *)((int)unaff_r4 + 0x25) == '\0') || (iVar1 = func_0x0c4c7be0(), iVar1 != 0)) {
LAB_0c63df00:
    uVar2 = (uint)*(byte *)(unaff_r4 + 2);
LAB_0c63df02:
    if ((uVar2 == *(uint *)(unaff_r7 + 4)) && (uVar2 != 0)) goto LAB_0c63dfd2;
LAB_0c63df0c:
    bRam20125720 = 0;
    FUN_0c130d20(1,0x2cc0f3f4);
    FUN_0c31af80(0x2cb6bdc8,*(undefined4 *)(unaff_r7 + 4));
    *(char *)(unaff_r4 + 2) = (char)*(undefined4 *)(unaff_r7 + 4);
    FUN_0c0e7088(unaff_r4[1],0x20);
    if (cRam20125748 != '\0') {
      bVar5 = true;
LAB_0c63df38:
      if (*(int *)(unaff_r7 + 4) < 0x29) {
        cRam2012574a = '\0';
      }
      FUN_0c130d20(6,0x2cc0f44c,cRam2012574a);
      cVar4 = cRam2012574a;
      if ((*(int *)(unaff_r7 + 4) < 0x55) && (cRam2012574a == '\0')) {
        if ((cRam20125749 != '\0') && (*(int *)(unaff_r7 + 4) < 0x28)) {
          FUN_0c130d20(1,0x2cc0f480);
          cRam20125749 = cVar4;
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
    iVar1 = page_details();
    uVar2 = (uint)*(byte *)(unaff_r4 + 2);
    if (uVar2 < 100) {
      if (uVar2 < 3) {
        if (iVar1 == 0) {
          FUN_0c130d20(1,0x2cc0f3c0);
          sport_metronome(0);
          FUN_0c344770(1);
          goto LAB_0c63df00;
        }
        goto LAB_0c63df02;
      }
    }
    else if (iVar1 == 4) {
      FUN_0c130d20(1,0x2cc0f38c);
      FUN_0c344770(0);
      sport_metronome(1);
      uVar2 = (uint)*(byte *)(unaff_r4 + 2);
      goto LAB_0c63df02;
    }
    if (uVar2 != *(uint *)(unaff_r7 + 4)) goto LAB_0c63df0c;
LAB_0c63dfd2:
    if ((*(char *)((int)unaff_r4 + 0xb) == '\0') && (iVar1 = func_0x0c4c7be0(), iVar1 == 0)) {
      bRam20125720 = bRam20125720 + 1;
      if (((200 < bRam20125720) && (unaff_r4[8] - 1 < 0x2c)) && (*(byte *)(unaff_r4 + 2) < 100)) {
        FUN_0c130d20(1,0x2cc0f424);
      }
    }
    else {
      bRam20125720 = 0;
    }
    if (cRam20125748 != '\0') goto LAB_0c63df38;
LAB_0c63df72:
    pcVar3 = _FUN_0c63e114;
    if (!bVar5) goto LAB_0c63df7a;
  }
  pcVar3 = _FUN_0c63e114;
  if (*_FUN_0c63e114 != '\0') {
    FUN_0c63dbb4();
  }
LAB_0c63df7a:
  *pcVar3 = '\x01';
  FUN_0c14a59c(1,0x20125808,&UNK_0c6fde25,0);
  return;
}


