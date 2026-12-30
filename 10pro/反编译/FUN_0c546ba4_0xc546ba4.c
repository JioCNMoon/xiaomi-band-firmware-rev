// FUN_0c546ba4 @ 0xc546ba4  (thumb)

void FUN_0c546ba4(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r10;
  int unaff_r11;
  
  FUN_0c130d20();
  if (0x17 < unaff_r10) {
    FUN_0c130d20(3,0x2cbd0f7c,0x2cbd229c,0x2cd35528);
    return;
  }
  *(short *)(unaff_r6 + 0x17c) = (short)unaff_r10;
  if (unaff_r10 != 0) {
    uVar5 = 0;
    iVar6 = unaff_r6;
    do {
      FUN_0c130d20(6,0x2cbd0f94,0x2cbd229c,0x2cd35528);
      *(undefined2 *)(iVar6 + 0x17e) =
           *(undefined2 *)(*(int *)(unaff_r11 + 0x24) + uVar5 * 0x30 + 10);
      *(undefined2 *)(iVar6 + 0x180) =
           *(undefined2 *)(*(int *)(unaff_r11 + 0x24) + uVar5 * 0x30 + 0xc);
      *(undefined2 *)(iVar6 + 0x182) =
           *(undefined2 *)(*(int *)(unaff_r11 + 0x24) + uVar5 * 0x30 + 0x10);
      *(undefined2 *)(iVar6 + 0x184) =
           *(undefined2 *)(*(int *)(unaff_r11 + 0x24) + uVar5 * 0x30 + 0x12);
      FUN_0c130d20(6,0x2cbd0fa8,0x2cbd229c,0x2cd35528);
      if ((uVar5 == 0) && (*(char *)(*(int *)(unaff_r11 + 0x24) + 0x18) != '\0')) {
        iVar3 = *(int *)(*(int *)(unaff_r11 + 0x24) + 0x1c);
        if (iVar3 == 0) {
          FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3551c);
LAB_0c547a76:
          uVar4 = 0;
        }
        else {
          *(int *)(unaff_r7 + 0x14) = iVar3;
          uVar1 = func_0x0c4c85b0(iVar3);
          if (uVar1 < 0x14) {
            FUN_0c130d20(4,0x2cbd0fd0,0x2cbd229c,0x2cd3551c);
            goto LAB_0c547a76;
          }
          FUN_0c130ab8(unaff_r7 + 0x18,*(int *)(unaff_r7 + 0x14) + 0xb,3);
          uVar1 = FUN_0c12bcd8(unaff_r7 + 0x18);
          if (0x18 < uVar1) {
            FUN_0c130d20(4,0x2cbd0fec,0x2cbd229c,0x2cd3551c);
            goto LAB_0c547a76;
          }
          uVar4 = (undefined1)uVar1;
        }
        *(undefined1 *)(unaff_r6 + 0xd6) = uVar4;
        iVar3 = *(int *)(*(int *)(unaff_r11 + 0x24) + 0x1c);
        if (iVar3 == 0) {
          FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd35510);
LAB_0c547a64:
          uVar4 = 0;
        }
        else {
          *(int *)(unaff_r7 + 0x14) = iVar3;
          uVar1 = func_0x0c4c85b0(iVar3);
          if (uVar1 < 0x14) {
            FUN_0c130d20(4,0x2cbd0fd0,0x2cbd229c,0x2cd35510);
            goto LAB_0c547a64;
          }
          FUN_0c130ab8(unaff_r7 + 0x18,*(int *)(unaff_r7 + 0x14) + 0xe,3);
          uVar1 = FUN_0c12bcd8(unaff_r7 + 0x18);
          if (0x3c < uVar1) {
            FUN_0c130d20(4,0x2cbd0fec,0x2cbd229c,0x2cd35510);
            goto LAB_0c547a64;
          }
          uVar4 = (undefined1)uVar1;
        }
        *(undefined1 *)(unaff_r6 + 0xd7) = uVar4;
        iVar3 = *(int *)(*(int *)(unaff_r11 + 0x24) + 0x20);
        if (iVar3 == 0) {
          FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3551c);
LAB_0c547a52:
          uVar4 = 0;
        }
        else {
          *(int *)(unaff_r7 + 0x14) = iVar3;
          uVar1 = func_0x0c4c85b0(iVar3);
          if (uVar1 < 0x14) {
            FUN_0c130d20(4,0x2cbd0fd0,0x2cbd229c,0x2cd3551c);
            goto LAB_0c547a52;
          }
          FUN_0c130ab8(unaff_r7 + 0x18,*(int *)(unaff_r7 + 0x14) + 0xb,3);
          uVar1 = FUN_0c12bcd8(unaff_r7 + 0x18);
          if (0x18 < uVar1) {
            FUN_0c130d20(4,0x2cbd0fec,0x2cbd229c,0x2cd3551c);
            goto LAB_0c547a52;
          }
          uVar4 = (undefined1)uVar1;
        }
        *(undefined1 *)(unaff_r6 + 0xd8) = uVar4;
        iVar3 = *(int *)(*(int *)(unaff_r11 + 0x24) + 0x20);
        if (iVar3 == 0) {
          FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd35510);
LAB_0c547a40:
          uVar4 = 0;
        }
        else {
          *(int *)(unaff_r7 + 0x14) = iVar3;
          uVar1 = func_0x0c4c85b0(iVar3);
          if (uVar1 < 0x14) {
            FUN_0c130d20(4,0x2cbd0fd0,0x2cbd229c,0x2cd35510);
            goto LAB_0c547a40;
          }
          FUN_0c130ab8(unaff_r7 + 0x18,*(int *)(unaff_r7 + 0x14) + 0xe,3);
          uVar1 = FUN_0c12bcd8(unaff_r7 + 0x18);
          if (0x3c < uVar1) {
            FUN_0c130d20(4,0x2cbd0fec,0x2cbd229c,0x2cd35510);
            goto LAB_0c547a40;
          }
          uVar4 = (undefined1)uVar1;
        }
        *(undefined1 *)(unaff_r6 + 0xd9) = uVar4;
        FUN_0c130d20(6,0x2cbd1000,0x2cbd229c,0x2cd35528);
      }
      uVar5 = uVar5 + 1;
      iVar6 = iVar6 + 0x18;
    } while (unaff_r10 != uVar5);
  }
  FUN_0c543b24();
  iVar6 = *(int *)(unaff_r11 + 0x18);
  if (iVar6 == 0) {
    FUN_0c130d20(4,0x2cbd0e04,0x2cbd229c,0x2cd35580);
    return;
  }
  iVar2 = FUN_0c543448();
  iVar3 = func_0x0c4c9518(iVar2 + 0x1c1b,iVar6);
  if (iVar3 == 0) {
LAB_0c547cac:
    iVar2 = iVar3 + 0x1b78 + iVar2;
  }
  else {
    iVar3 = func_0x0c4c9518(iVar2 + 0x245b,iVar6);
    if (iVar3 == 0) {
      iVar3 = 0x840;
      goto LAB_0c547cac;
    }
    iVar3 = func_0x0c4c9518(iVar2 + 0x2c9b,iVar6);
    if (iVar3 == 0) {
      iVar3 = 0x1080;
      goto LAB_0c547cac;
    }
    iVar3 = func_0x0c4c9518(iVar2 + 0x34db,iVar6);
    if (iVar3 == 0) {
      iVar3 = 0x18c0;
      goto LAB_0c547cac;
    }
    iVar6 = func_0x0c4c9518(iVar2 + 0x3d1b,iVar6);
    if (iVar6 == 0) {
      iVar3 = 0x2100;
      goto LAB_0c547cac;
    }
    iVar2 = 0;
  }
  iVar6 = FUN_0c5467c4(iVar2);
  if (iVar6 == 0) {
    return;
  }
  if (*(short *)(unaff_r11 + 0x20) == 0) {
    return;
  }
  uRam20119ef4 = *(undefined2 *)(*(int *)(unaff_r11 + 0x24) + 10);
  uRam20119ef6 = *(undefined2 *)(*(int *)(unaff_r11 + 0x24) + 0xc);
  uRam20119ef8 = *(undefined2 *)(*(int *)(unaff_r11 + 0x24) + 0x10);
  uRam20119efa = *(undefined2 *)(*(int *)(unaff_r11 + 0x24) + 0x12);
  uRam20119efc = *(undefined2 *)(*(int *)(unaff_r11 + 0x24) + 4);
  if (*(char *)(*(int *)(unaff_r11 + 0x24) + 0x18) == '\0') goto LAB_0c547820;
  iVar6 = *(int *)(*(int *)(unaff_r11 + 0x24) + 0x1c);
  if (iVar6 == 0) {
    FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3551c);
LAB_0c54816c:
    uRam20119efe = 0;
  }
  else {
    uVar5 = func_0x0c4c85b0(iVar6);
    if (uVar5 < 0x14) {
      FUN_0c130d20(4,0x2cbd0fd0,0x2cbd229c,0x2cd3551c);
      goto LAB_0c54816c;
    }
    FUN_0c130ab8(unaff_r7 + 0x18,iVar6 + 0xb,3);
    uVar5 = FUN_0c12bcd8(unaff_r7 + 0x18);
    if (0x18 < uVar5) {
      FUN_0c130d20(4,0x2cbd0fec,0x2cbd229c,0x2cd3551c);
      goto LAB_0c54816c;
    }
    uRam20119efe = (undefined1)uVar5;
  }
  iVar6 = *(int *)(*(int *)(unaff_r11 + 0x24) + 0x1c);
  if (iVar6 == 0) {
    FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd35510);
LAB_0c54815c:
    uRam20119eff = 0;
  }
  else {
    uVar5 = func_0x0c4c85b0(iVar6);
    if (uVar5 < 0x14) {
      FUN_0c130d20(4,0x2cbd0fd0,0x2cbd229c,0x2cd35510);
      goto LAB_0c54815c;
    }
    FUN_0c130ab8(unaff_r7 + 0x18,iVar6 + 0xe,3);
    uVar5 = FUN_0c12bcd8(unaff_r7 + 0x18);
    if (0x3c < uVar5) {
      FUN_0c130d20(4,0x2cbd0fec,0x2cbd229c,0x2cd35510);
      goto LAB_0c54815c;
    }
    uRam20119eff = (undefined1)uVar5;
  }
  iVar6 = *(int *)(*(int *)(unaff_r11 + 0x24) + 0x20);
  if (iVar6 == 0) {
    FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3551c);
LAB_0c54814c:
    uRam20119f00 = 0;
  }
  else {
    uVar5 = func_0x0c4c85b0(iVar6);
    if (uVar5 < 0x14) {
      FUN_0c130d20(4,0x2cbd0fd0,0x2cbd229c,0x2cd3551c);
      goto LAB_0c54814c;
    }
    FUN_0c130ab8(unaff_r7 + 0x18,iVar6 + 0xb,3);
    uVar5 = FUN_0c12bcd8(unaff_r7 + 0x18);
    if (0x18 < uVar5) {
      FUN_0c130d20(4,0x2cbd0fec,0x2cbd229c,0x2cd3551c);
      goto LAB_0c54814c;
    }
    uRam20119f00 = (undefined1)uVar5;
  }
  iVar6 = *(int *)(*(int *)(unaff_r11 + 0x24) + 0x20);
  if (iVar6 == 0) {
    FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd35510);
  }
  else {
    uVar5 = func_0x0c4c85b0(iVar6);
    if (uVar5 < 0x14) {
      FUN_0c130d20(4,0x2cbd0fd0,0x2cbd229c,0x2cd35510);
    }
    else {
      FUN_0c130ab8(unaff_r7 + 0x18,iVar6 + 0xe,3);
      uVar5 = FUN_0c12bcd8(unaff_r7 + 0x18);
      if (uVar5 < 0x3d) {
        uRam20119f01 = (undefined1)uVar5;
        goto LAB_0c547820;
      }
      FUN_0c130d20(4,0x2cbd0fec,0x2cbd229c,0x2cd35510);
    }
  }
  uRam20119f01 = 0;
LAB_0c547820:
  FUN_0c130d20(6,0x2cbd1020,0x2cbd229c,0x2cd354f4);
  FUN_0c545070(0);
  return;
}


