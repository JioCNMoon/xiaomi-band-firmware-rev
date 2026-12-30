// FUN_0c63e044 @ 0xc63e044  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c63e044(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int unaff_r4;
  int unaff_r7;
  undefined4 unaff_r8;
  int unaff_r9;
  
  *(undefined4 *)(unaff_r4 + 0x20) = unaff_r8;
  FUN_0c0e7088(*(undefined4 *)(unaff_r4 + 4));
  if ((*(char *)(unaff_r4 + 0x25) == '\0') || (iVar2 = func_0x0c4c7be0(), iVar2 != 0)) {
LAB_0c63df00:
    uVar3 = (uint)*(byte *)(unaff_r4 + 8);
LAB_0c63df02:
    if ((uVar3 == *(uint *)(unaff_r7 + 4)) && (uVar3 != 0)) goto LAB_0c63dfd2;
LAB_0c63df0c:
    bRam20125720 = 0;
    FUN_0c130d20(1,0x2cc0f3f4);
    FUN_0c31af80(0x2cb6bdc8,*(undefined4 *)(unaff_r7 + 4));
    *(char *)(unaff_r4 + 8) = (char)*(undefined4 *)(unaff_r7 + 4);
    FUN_0c0e7088(*(undefined4 *)(unaff_r4 + 4),0x20);
    if (cRam20125748 != '\0') {
      unaff_r9 = 1;
LAB_0c63df38:
      if (*(int *)(unaff_r7 + 4) < 0x29) {
        cRam2012574a = '\0';
      }
      FUN_0c130d20(6,0x2cc0f44c,cRam2012574a);
      cVar1 = cRam2012574a;
      if ((*(int *)(unaff_r7 + 4) < 0x55) && (cRam2012574a == '\0')) {
        if ((cRam20125749 != '\0') && (*(int *)(unaff_r7 + 4) < 0x28)) {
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
    uVar3 = (uint)*(byte *)(unaff_r4 + 8);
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
      uVar3 = (uint)*(byte *)(unaff_r4 + 8);
      goto LAB_0c63df02;
    }
    if (uVar3 != *(uint *)(unaff_r7 + 4)) goto LAB_0c63df0c;
LAB_0c63dfd2:
    if ((*(char *)(unaff_r4 + 0xb) == '\0') && (iVar2 = func_0x0c4c7be0(), iVar2 == 0)) {
      bRam20125720 = bRam20125720 + 1;
      if (((200 < bRam20125720) && (*(int *)(unaff_r4 + 0x20) - 1U < 0x2c)) &&
         (*(byte *)(unaff_r4 + 8) < 100)) {
        FUN_0c130d20(1,0x2cc0f424);
      }
    }
    else {
      bRam20125720 = 0;
    }
    if (cRam20125748 != '\0') goto LAB_0c63df38;
LAB_0c63df72:
    pcVar4 = _FUN_0c63e114;
    if (unaff_r9 == 0) goto LAB_0c63df7a;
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


