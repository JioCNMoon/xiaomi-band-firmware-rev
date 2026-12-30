// FUN_0c4522d8 @ 0xc4522d8  (thumb)

void FUN_0c4522d8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 *unaff_r4;
  uint unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  undefined1 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  uint unaff_r11;
  
  while( true ) {
    uVar1 = FUN_0c4ce168(unaff_r11,8);
    unaff_r5 = unaff_r5 + 1;
    *(undefined4 *)(unaff_r4 + 0x1c) = uVar1;
    unaff_r4[0x20] = (char)unaff_r11;
    unaff_r4[0x14] = unaff_r6;
    if (unaff_r5 == 10) break;
    unaff_r11 = unaff_r5 & 0xff;
    FUN_0c4cd7b4(unaff_r11);
    uVar1 = FUN_0c125c38();
    unaff_r4[0x29] = unaff_r8;
    *(undefined4 *)(unaff_r4 + 0x2c) = uVar1;
    unaff_r4 = unaff_r4 + 0x14;
  }
  uVar1 = *(undefined4 *)(unaff_r7 + 4);
  if (iRam2011026c != 0) {
    func_0x0c4c7aa8();
  }
  uRam20110268 = unaff_r9;
  iRam2011026c = uVar1;
  uVar1 = FUN_0c125c38(**(undefined4 **)(unaff_r7 + 8));
  uVar2 = FUN_0c99b504(*(undefined4 *)(unaff_r7 + 0xc));
  widget_emoji_disable(uVar2,uVar1,1,0);
  *(undefined **)(unaff_r7 + 0x1c) = &UNK_0c512501;
  *(undefined4 *)(unaff_r7 + 0x10) = 0x20110268;
  *(undefined **)(unaff_r7 + 0x14) = &UNK_0c512209;
  *(undefined **)(unaff_r7 + 0x18) = &UNK_0c5125ad;
  *(undefined4 *)(unaff_r7 + 0x24) = unaff_r10;
  *(undefined4 *)(unaff_r7 + 0x28) = unaff_r10;
  *(undefined4 *)(unaff_r7 + 0x2c) = unaff_r10;
  *(undefined4 *)(unaff_r7 + 0x30) = 0;
  *(undefined4 *)(unaff_r7 + 0x20) = 0;
  *(undefined4 *)(unaff_r7 + 0x34) = 0;
  widget12_emoji_update(uVar2,unaff_r7 + 0x10);
  FUN_0c99bcc8(uVar2);
  return;
}


