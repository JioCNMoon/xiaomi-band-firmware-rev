// FUN_0c4f35d4 @ 0xc4f35d4  (thumb)

void FUN_0c4f35d4(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int in_r3;
  uint uVar7;
  int unaff_r4;
  uint *unaff_r7;
  uint unaff_r8;
  uint uVar8;
  int unaff_r11;
  char in_ZR;
  undefined8 uVar9;
  
  if (((in_ZR == '\0') && (unaff_r11 != 0)) && ((in_r3 == 10 || (in_r3 - 0xeU < 2)))) {
    uVar7 = (unaff_r8 * unaff_r11) / 100;
    uVar7 = uVar7 * (unaff_r7[3] / uVar7);
  }
  else {
    uVar7 = unaff_r7[3];
  }
  uVar8 = *(uint *)(unaff_r4 + 4);
  func_0x0c4c8980(unaff_r7 + 0x18,0,0x40);
  uVar1 = FUN_0c4f7af4(0,uVar8,0xc);
  unaff_r7[1] = uVar1;
  uVar2 = FUN_0c99fd64();
  func_0x0c4c9188(uVar2,2,0,0x139);
  FUN_0c3ff898(uVar2,0x2010d0c0,0xff,0);
  if (uVar8 - 0xe < 2) {
    iVar5 = FUN_0c3fb858();
    if (iVar5 == 0x15) {
      uVar3 = Keyboard(0x2010ce68);
      func_0x0c4c8e78(uVar2,uVar3,0);
      FUN_0c4f0c2c(unaff_r8 * unaff_r11,uVar8,unaff_r7 + 0x18,1);
    }
    else {
      FUN_0c4f0c2c(unaff_r8 * unaff_r11,uVar8,unaff_r7 + 0x18,1);
    }
    uVar3 = Keyboard(0x2010cd78);
    FUN_0c99fdf8(uVar2,uVar3,0x2cb4c0ac,unaff_r7 + 0x18);
    goto LAB_0c4f38a4;
  }
  uVar9 = FUN_0c4f0c2c(uVar7,uVar8,unaff_r7 + 0x18,1);
  if (uVar8 == 1) {
    unaff_r7[1] = uVar7 / 0xe10;
    *unaff_r7 = (uVar7 % 0xe10) / 0x3c;
    uVar9 = FUN_0c3fb858((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(uVar7 % 0xe10) * -0x77777777);
    if (((int)uVar9 == 9) ||
       (iVar5 = FUN_0c3fb858((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar7 * -0x77777777),
       iVar5 == 0x12)) {
      uVar3 = Keyboard(0x2010cd78);
      FUN_0c99fdf8(uVar2,uVar3,0x2cb2a444,uVar7 % 0x3c);
    }
    else {
      uVar3 = Keyboard(0x2010cd78);
      FUN_0c99fdf8(uVar2,uVar3,0x2cb2a444,unaff_r7[1]);
    }
    uVar2 = FUN_0c99fd64();
    func_0x0c4c9188(uVar2,2,0,0x194);
    uVar7 = unaff_r8 % 0xe10;
    uVar1 = uVar7 / 0x3c;
    if ((unaff_r8 / 0xe10 & 0xffff) == 0) {
      if (0x3b < uVar7) {
        uVar3 = Keyboard(0x2010ce74,uVar7 * -0x77777777);
        uVar4 = FUN_0c125c38(0x2cbbd12c);
        FUN_0c99fdf8(uVar2,uVar3,0x2cb417c4,uVar4);
        uVar3 = Keyboard(0x2010ce74);
        FUN_0c99fdf8(uVar2,uVar3,0x2cc166dc,uVar1);
        uVar3 = Keyboard(0x2010ce74);
        uVar4 = FUN_0c125c38(0x2cbbd8e8);
        FUN_0c99fdf8(uVar2,uVar3,0x2cb417c4,uVar4);
        *(undefined2 *)(unaff_r7 + 0xd) = 0x9999;
        *(undefined1 *)((int)unaff_r7 + 0x36) = 0x99;
        FUN_0c99fdcc(uVar2,0,unaff_r7[0xd]);
        *(undefined2 *)(unaff_r7 + 0xc) = 0x9999;
        *(undefined1 *)((int)unaff_r7 + 0x32) = 0x99;
        FUN_0c99fdcc(uVar2,1,unaff_r7[0xc]);
        *(undefined2 *)(unaff_r7 + 0xb) = 0x9999;
        *(undefined1 *)((int)unaff_r7 + 0x2e) = 0x99;
        FUN_0c99fdcc(uVar2,2,unaff_r7[0xb]);
      }
    }
    else {
      uVar8 = unaff_r8 / 0xe10 & 0xffff;
      if (uVar7 < 0x3c) {
        uVar3 = Keyboard(0x2010ce74,uVar7 * -0x77777777);
        uVar4 = FUN_0c125c38(0x2cbbd12c);
        FUN_0c99fdf8(uVar2,uVar3,0x2cb417c4,uVar4);
        uVar3 = Keyboard(0x2010ce74);
        FUN_0c99fdf8(uVar2,uVar3,0x2cc166dc,uVar8);
        uVar3 = Keyboard(0x2010ce74);
        uVar4 = FUN_0c125c38(0x2cbbd8d8);
        FUN_0c99fdf8(uVar2,uVar3,0x2cb417c4,uVar4);
        *(undefined2 *)(unaff_r7 + 0x10) = 0x9999;
        *(undefined1 *)((int)unaff_r7 + 0x42) = 0x99;
        FUN_0c99fdcc(uVar2,0,unaff_r7[0x10]);
        *(undefined2 *)(unaff_r7 + 0xf) = 0x9999;
        *(undefined1 *)((int)unaff_r7 + 0x3e) = 0x99;
        FUN_0c99fdcc(uVar2,1,unaff_r7[0xf]);
        *(undefined2 *)(unaff_r7 + 0xe) = 0x9999;
        *(undefined1 *)((int)unaff_r7 + 0x3a) = 0x99;
        FUN_0c99fdcc(uVar2,2,unaff_r7[0xe]);
      }
      else {
        iVar5 = FUN_0c3fb858();
        if ((((iVar5 == 0x14) || (iVar5 = FUN_0c3fb858(), iVar5 == 4)) ||
            (iVar5 = FUN_0c3fb858(), iVar5 == 5)) || (iVar5 = FUN_0c3fb858(), iVar5 == 0xb)) {
          uVar3 = Keyboard(0x2010ce5c);
          uVar4 = FUN_0c125c38(0x2cbbd12c);
          FUN_0c99fdf8(uVar2,uVar3,0x2cb417c4,uVar4);
          uVar3 = Keyboard(0x2010ce5c);
          FUN_0c99fdf8(uVar2,uVar3,0x2cc166dc,uVar8);
          uVar3 = Keyboard(0x2010ce5c);
          uVar4 = FUN_0c125c38(0x2cbbd8d8);
          FUN_0c99fdf8(uVar2,uVar3,0x2cb417c4,uVar4);
          uVar3 = Keyboard(0x2010ce5c);
          FUN_0c99fdf8(uVar2,uVar3,0x2cc166dc,uVar1);
          uVar3 = 0x2010ce5c;
        }
        else {
          uVar3 = Keyboard(0x2010ce74);
          uVar4 = FUN_0c125c38(0x2cbbd12c);
          FUN_0c99fdf8(uVar2,uVar3,0x2cb417c4,uVar4);
          uVar3 = Keyboard(0x2010ce74);
          FUN_0c99fdf8(uVar2,uVar3,0x2cc166dc,uVar8);
          uVar3 = Keyboard(0x2010ce74);
          uVar4 = FUN_0c125c38(0x2cbbd8d8);
          FUN_0c99fdf8(uVar2,uVar3,0x2cb417c4,uVar4);
          uVar3 = Keyboard(0x2010ce74);
          FUN_0c99fdf8(uVar2,uVar3,0x2cc166dc,uVar1);
          uVar3 = 0x2010ce74;
        }
        uVar3 = Keyboard(uVar3);
        uVar4 = FUN_0c125c38(0x2cbbd8e8);
        FUN_0c99fdf8(uVar2,uVar3,0x2cb417c4,uVar4);
        *(undefined2 *)(unaff_r7 + 0x15) = 0x9999;
        *(undefined1 *)((int)unaff_r7 + 0x56) = 0x99;
        FUN_0c99fdcc(uVar2,0,unaff_r7[0x15]);
        *(undefined2 *)(unaff_r7 + 0x14) = 0x9999;
        *(undefined1 *)((int)unaff_r7 + 0x52) = 0x99;
        FUN_0c99fdcc(uVar2,1,unaff_r7[0x14]);
        *(undefined2 *)(unaff_r7 + 0x13) = 0x9999;
        *(undefined1 *)((int)unaff_r7 + 0x4e) = 0x99;
        FUN_0c99fdcc(uVar2,2,unaff_r7[0x13]);
        *(undefined2 *)(unaff_r7 + 0x12) = 0x9999;
        *(undefined1 *)((int)unaff_r7 + 0x4a) = 0x99;
        FUN_0c99fdcc(uVar2,3,unaff_r7[0x12]);
        *(undefined2 *)(unaff_r7 + 0x11) = 0x9999;
        *(undefined1 *)((int)unaff_r7 + 0x46) = 0x99;
        FUN_0c99fdcc(uVar2,4,unaff_r7[0x11]);
      }
    }
    goto LAB_0c4f3970;
  }
  uVar3 = Keyboard(0x2010cd78);
  FUN_0c99fdf8(uVar2,uVar3,0x2cb4c0ac,unaff_r7 + 0x18);
  if (uVar8 == 4) {
    uVar3 = Keyboard(0x2010d054);
    uVar6 = 0x2cbb2d18;
    uVar4 = 0x2cbb2d08;
LAB_0c4f3690:
    uVar4 = FUN_0c125c54(uVar4,uVar6,uVar7);
    FUN_0c99fdf8(uVar2,uVar3,0x2cb4c0ac,uVar4);
LAB_0c4f38b6:
    uVar2 = FUN_0c99fd64();
    func_0x0c4c9188(uVar2,2,0,0x194);
    iVar5 = FUN_0c3fb858();
    if (iVar5 != 0x25) {
LAB_0c4f38d2:
      iVar5 = FUN_0c3fb858();
      if ((iVar5 == 0x1e) || (iVar5 = FUN_0c3fb858(), iVar5 == 0)) goto LAB_0c4f38e4;
      uVar3 = Keyboard(0x2010ce50);
      uVar4 = FUN_0c125c38(0x2cbbd12c);
      FUN_0c99fdf8(uVar2,uVar3,0x2cb417c4,uVar4);
      uVar3 = Keyboard(0x2010ce50);
      FUN_0c99fdf8(uVar2,uVar3,0x2cc166dc);
      uVar3 = 0x2010ce50;
      if (uVar8 == 4) goto LAB_0c4f3d52;
      if (uVar8 == 5) goto LAB_0c4f3c64;
      goto LAB_0c4f3922;
    }
LAB_0c4f38e4:
    uVar3 = Keyboard(0x2010ce74);
    uVar4 = FUN_0c125c38(0x2cbbd12c);
    FUN_0c99fdf8(uVar2,uVar3,0x2cb417c4,uVar4);
    uVar3 = Keyboard(0x2010ce74);
    FUN_0c99fdf8(uVar2,uVar3,0x2cc166dc);
    if (uVar8 == 4) {
      uVar3 = 0x2010d054;
LAB_0c4f3d52:
      uVar3 = Keyboard(uVar3);
      uVar4 = FUN_0c125c54(0x2cbb2d08,0x2cbb2d18);
      FUN_0c99fdf8(uVar2,uVar3,0x2cb417c4,uVar4);
    }
    else {
      if (uVar8 != 5) goto LAB_0c4f3920;
      uVar3 = 0x2010d054;
LAB_0c4f3c64:
      uVar3 = Keyboard(uVar3);
      uVar4 = FUN_0c125c54(0x2cbb2ce8,0x2cbb2cf8);
      FUN_0c99fdf8(uVar2,uVar3,0x2cb4c0ac,uVar4);
    }
  }
  else {
    if (uVar8 < 5) {
      if (uVar8 != 0) {
LAB_0c4f38a4:
        uVar3 = Keyboard(0x2010d054);
        FUN_0c99fdf8(uVar2,uVar3,0x2cb4c0ac,unaff_r7[1]);
        goto LAB_0c4f38b6;
      }
    }
    else {
      if (uVar8 == 5) {
        uVar3 = Keyboard(0x2010d054);
        uVar6 = 0x2cbb2cf8;
        uVar4 = 0x2cbb2ce8;
        goto LAB_0c4f3690;
      }
      if (1 < uVar8 - 0x32) goto LAB_0c4f38a4;
    }
    if (uVar7 < 1000) {
      uVar3 = Keyboard(0x2010d054);
      uVar4 = FUN_0c125c38(0x2cbb399c);
      FUN_0c99fdf8(uVar2,uVar3,0x2cb4c0ac,uVar4);
    }
    else {
      uVar3 = Keyboard(0x2010d054);
      FUN_0c99fdf8(uVar2,uVar3,0x2cb4c0ac,unaff_r7[1]);
    }
    uVar2 = FUN_0c99fd64();
    func_0x0c4c9188(uVar2,2,0,0x194);
    if (uVar8 == 0) {
      if ((unaff_r8 * 0x26e978d5 >> 3 | unaff_r8 * -0x60000000) < 0x418938) {
        uVar3 = Keyboard(0x2010ce74);
        uVar4 = FUN_0c125c38(0x2cbbd12c);
        FUN_0c99fdf8(uVar2,uVar3,0x2cb417c4,uVar4);
        uVar3 = Keyboard(0x2010ce74);
        FUN_0c99fdf8(uVar2,uVar3,0x2cc166dc,
                     (uint)((int)((ulonglong)unaff_r8 * 0x10624dd3 >> 0x20) << 10) >> 0x10);
      }
      else {
        uVar3 = Keyboard(0x2010ce74);
        uVar4 = FUN_0c125c38(0x2cbbd12c);
        FUN_0c99fdf8(uVar2,uVar3,0x2cb417c4,uVar4);
        uVar3 = Keyboard(0x2010ce74);
        FUN_0c67ddfc((float)unaff_r8 / 1000.0);
        FUN_0c99fdf8(uVar2,uVar3,0x2cbbd8f8);
      }
      uVar3 = Keyboard(0x2010ce74);
      FUN_0c99fdf8(uVar2,uVar3,0x2cb417c4,unaff_r7[1]);
      *(undefined2 *)(unaff_r7 + 10) = 0xaaaa;
      *(undefined1 *)((int)unaff_r7 + 0x2a) = 0xaa;
      FUN_0c99fdcc(uVar2,0,unaff_r7[10]);
      *(undefined2 *)(unaff_r7 + 9) = 0xaaaa;
      *(undefined1 *)((int)unaff_r7 + 0x26) = 0xaa;
      FUN_0c99fdcc(uVar2,1,unaff_r7[9]);
      *(undefined2 *)(unaff_r7 + 8) = 0xaaaa;
      *(undefined1 *)((int)unaff_r7 + 0x22) = 0xaa;
      FUN_0c99fdcc(uVar2,2,unaff_r7[8]);
      goto LAB_0c4f3970;
    }
    iVar5 = FUN_0c3fb858();
    if (iVar5 != 0x25) goto LAB_0c4f38d2;
    uVar3 = Keyboard(0x2010ce74);
    uVar4 = FUN_0c125c38(0x2cbbd12c);
    FUN_0c99fdf8(uVar2,uVar3,0x2cb417c4,uVar4);
    uVar3 = Keyboard(0x2010ce74);
    FUN_0c99fdf8(uVar2,uVar3,0x2cc166dc);
LAB_0c4f3920:
    uVar3 = 0x2010ce74;
LAB_0c4f3922:
    uVar3 = Keyboard(uVar3);
    FUN_0c99fdf8(uVar2,uVar3,0x2cb417c4,unaff_r7[1]);
  }
  *(undefined2 *)(unaff_r7 + 7) = 0xaaaa;
  *(undefined1 *)((int)unaff_r7 + 0x1e) = 0xaa;
  FUN_0c99fdcc(uVar2,0,unaff_r7[7]);
  *(undefined2 *)(unaff_r7 + 6) = 0xaaaa;
  *(undefined1 *)((int)unaff_r7 + 0x1a) = 0xaa;
  FUN_0c99fdcc(uVar2,1,unaff_r7[6]);
  *(undefined2 *)(unaff_r7 + 5) = 0xaaaa;
  *(undefined1 *)((int)unaff_r7 + 0x16) = 0xaa;
  FUN_0c99fdcc(uVar2,2,unaff_r7[5]);
LAB_0c4f3970:
  FUN_0c130d20(6,0x2cbbd900,0x2cb7aa24,0x2cd2b490);
  return;
}


