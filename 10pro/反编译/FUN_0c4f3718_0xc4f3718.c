// FUN_0c4f3718 @ 0xc4f3718  (thumb)

void FUN_0c4f3718(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_r7;
  uint unaff_r8;
  
  uVar3 = unaff_r8 % 0xe10;
  if ((unaff_r8 / 0xe10 & 0xffff) == 0) {
    if (0x3b < uVar3) {
      Keyboard(0x2010ce74,uVar3 * -0x77777777);
      FUN_0c125c38(0x2cbbd12c);
      FUN_0c99fdf8();
      Keyboard(0x2010ce74);
      FUN_0c99fdf8();
      Keyboard(0x2010ce74);
      FUN_0c125c38(0x2cbbd8e8);
      FUN_0c99fdf8();
      *(undefined2 *)(unaff_r7 + 0x34) = 0x9999;
      *(undefined1 *)(unaff_r7 + 0x36) = 0x99;
      FUN_0c99fdcc();
      *(undefined2 *)(unaff_r7 + 0x30) = 0x9999;
      *(undefined1 *)(unaff_r7 + 0x32) = 0x99;
      FUN_0c99fdcc();
      *(undefined2 *)(unaff_r7 + 0x2c) = 0x9999;
      *(undefined1 *)(unaff_r7 + 0x2e) = 0x99;
      FUN_0c99fdcc();
    }
  }
  else if (uVar3 < 0x3c) {
    Keyboard(0x2010ce74,uVar3 * -0x77777777);
    FUN_0c125c38(0x2cbbd12c);
    FUN_0c99fdf8();
    Keyboard(0x2010ce74);
    FUN_0c99fdf8();
    Keyboard(0x2010ce74);
    FUN_0c125c38(0x2cbbd8d8);
    FUN_0c99fdf8();
    *(undefined2 *)(unaff_r7 + 0x40) = 0x9999;
    *(undefined1 *)(unaff_r7 + 0x42) = 0x99;
    FUN_0c99fdcc();
    *(undefined2 *)(unaff_r7 + 0x3c) = 0x9999;
    *(undefined1 *)(unaff_r7 + 0x3e) = 0x99;
    FUN_0c99fdcc();
    *(undefined2 *)(unaff_r7 + 0x38) = 0x9999;
    *(undefined1 *)(unaff_r7 + 0x3a) = 0x99;
    FUN_0c99fdcc();
  }
  else {
    iVar1 = FUN_0c3fb858();
    if ((((iVar1 == 0x14) || (iVar1 = FUN_0c3fb858(), iVar1 == 4)) ||
        (iVar1 = FUN_0c3fb858(), iVar1 == 5)) || (iVar1 = FUN_0c3fb858(), iVar1 == 0xb)) {
      Keyboard(0x2010ce5c);
      FUN_0c125c38(0x2cbbd12c);
      FUN_0c99fdf8();
      Keyboard(0x2010ce5c);
      FUN_0c99fdf8();
      Keyboard(0x2010ce5c);
      FUN_0c125c38(0x2cbbd8d8);
      FUN_0c99fdf8();
      Keyboard(0x2010ce5c);
      FUN_0c99fdf8();
      uVar2 = 0x2010ce5c;
    }
    else {
      Keyboard(0x2010ce74);
      FUN_0c125c38(0x2cbbd12c);
      FUN_0c99fdf8();
      Keyboard(0x2010ce74);
      FUN_0c99fdf8();
      Keyboard(0x2010ce74);
      FUN_0c125c38(0x2cbbd8d8);
      FUN_0c99fdf8();
      Keyboard(0x2010ce74);
      FUN_0c99fdf8();
      uVar2 = 0x2010ce74;
    }
    Keyboard(uVar2);
    FUN_0c125c38(0x2cbbd8e8);
    FUN_0c99fdf8();
    *(undefined2 *)(unaff_r7 + 0x54) = 0x9999;
    *(undefined1 *)(unaff_r7 + 0x56) = 0x99;
    FUN_0c99fdcc();
    *(undefined2 *)(unaff_r7 + 0x50) = 0x9999;
    *(undefined1 *)(unaff_r7 + 0x52) = 0x99;
    FUN_0c99fdcc();
    *(undefined2 *)(unaff_r7 + 0x4c) = 0x9999;
    *(undefined1 *)(unaff_r7 + 0x4e) = 0x99;
    FUN_0c99fdcc();
    *(undefined2 *)(unaff_r7 + 0x48) = 0x9999;
    *(undefined1 *)(unaff_r7 + 0x4a) = 0x99;
    FUN_0c99fdcc();
    *(undefined2 *)(unaff_r7 + 0x44) = 0x9999;
    *(undefined1 *)(unaff_r7 + 0x46) = 0x99;
    FUN_0c99fdcc();
  }
  FUN_0c130d20(6,0x2cbbd900,0x2cb7aa24,0x2cd2b490);
  return;
}


