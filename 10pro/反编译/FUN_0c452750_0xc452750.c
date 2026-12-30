// FUN_0c452750 @ 0xc452750  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c452750(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r5;
  undefined1 unaff_r6;
  undefined4 *unaff_r7;
  undefined1 unaff_r8;
  undefined1 *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  do {
    FUN_0c4cdfd4();
    uVar1 = FUN_0c125c38();
    *(undefined4 *)(unaff_r9 + 4) = uVar1;
    unaff_r9[1] = unaff_r8;
    uVar1 = FUN_0c4ce094();
    unaff_r10 = unaff_r10 + 1;
    *(undefined4 *)(unaff_r9 + 0x10) = uVar1;
    *unaff_r9 = unaff_r6;
    unaff_r9 = unaff_r9 + 0x14;
  } while (unaff_r5 != unaff_r10);
  if (*(int *)(unaff_r11 + 0x1c) != 0) {
    func_0x0c4c7aa8();
  }
  uVar1 = *unaff_r7;
  *(int *)(unaff_r11 + 0x18) = unaff_r5;
  *(undefined4 *)(unaff_r11 + 0x1c) = uVar1;
  uVar1 = FUN_0c125c38(uRam20110254);
  uVar2 = FUN_0c99b504(unaff_r7[1]);
  widget_emoji_disable(uVar2,uVar1,1,0);
  unaff_r7[4] = &UNK_0c5125ad;
  uVar1 = _FUN_0c452814;
  unaff_r7[5] = &UNK_0c512501;
  unaff_r7[2] = 0x20110278;
  unaff_r7[7] = uVar1;
  unaff_r7[8] = uVar1;
  unaff_r7[9] = uVar1;
  unaff_r7[10] = 0;
  unaff_r7[3] = &UNK_0c512209;
  unaff_r7[6] = 0;
  unaff_r7[0xb] = 0;
  widget12_emoji_update(uVar2,unaff_r7 + 2);
  FUN_0c99bcc8(uVar2);
  return;
}


