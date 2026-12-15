// FUN_0c7a257a @ 0xc7a257a  (thumb)

void FUN_0c7a257a(void)

{
  undefined4 uVar1;
  uint uVar2;
  int unaff_r5;
  int unaff_r6;
  undefined8 *unaff_r7;
  uint uVar3;
  undefined8 uVar4;
  
  uVar2 = FUN_0c7a11d4();
  if (unaff_r5 == 0) {
    return;
  }
  *(undefined4 *)((int)unaff_r7 + 0x2c) = *(undefined4 *)((int)unaff_r7 + 0x2c);
  *(undefined4 *)(unaff_r7 + 5) = *(undefined4 *)(unaff_r7 + 5);
  *(undefined4 *)((int)unaff_r7 + 0x24) = *(undefined4 *)((int)unaff_r7 + 0x24);
  *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)((int)unaff_r7 + 0x1c);
  *(undefined4 *)((int)unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 3);
  *(undefined4 *)(unaff_r7 + 3) = *(undefined4 *)((int)unaff_r7 + 0x14);
  *(undefined4 *)((int)unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 2);
  *(undefined4 *)(unaff_r7 + 2) = *(undefined4 *)((int)unaff_r7 + 0xc);
  if (unaff_r6 != 0) {
    if (uVar2 < 1000) {
      uVar1 = FUN_0ca41974(0x2cc8ff60);
      *(undefined4 *)unaff_r7 = uVar1;
      FUN_0ca46938();
      return;
    }
    uVar3 = uVar2 / 1000;
    if (uVar2 != uVar3 * 1000) {
      uVar4 = FUN_0ca9d318();
      uVar4 = norflash_calib_magic_word_valid_4
                        ((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x408f4000);
      uVar1 = FUN_0ca41990(0x2cc8ff8c,0x2cc8ff74,uVar3);
      *unaff_r7 = uVar4;
      *(undefined4 *)(unaff_r7 + 1) = uVar1;
      FUN_0ca46938();
      return;
    }
    uVar1 = FUN_0ca41990(0x2cc8ff8c,0x2cc8ff74,uVar3);
    *(undefined4 *)unaff_r7 = uVar1;
    FUN_0ca46938();
  }
  return;
}


