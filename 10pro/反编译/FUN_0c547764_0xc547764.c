// FUN_0c547764 @ 0xc547764  (thumb)

void FUN_0c547764(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int unaff_r7;
  int unaff_r11;
  
  iVar1 = FUN_0c543448();
  iVar2 = func_0x0c4c9518(iVar1 + 0x1c1b);
  if (iVar2 == 0) {
LAB_0c547cac:
    iVar1 = iVar2 + 0x1b78 + iVar1;
  }
  else {
    iVar2 = func_0x0c4c9518(iVar1 + 0x245b);
    if (iVar2 == 0) {
      iVar2 = 0x840;
      goto LAB_0c547cac;
    }
    iVar2 = func_0x0c4c9518(iVar1 + 0x2c9b);
    if (iVar2 == 0) {
      iVar2 = 0x1080;
      goto LAB_0c547cac;
    }
    iVar2 = func_0x0c4c9518(iVar1 + 0x34db);
    if (iVar2 == 0) {
      iVar2 = 0x18c0;
      goto LAB_0c547cac;
    }
    iVar2 = func_0x0c4c9518(iVar1 + 0x3d1b);
    if (iVar2 == 0) {
      iVar2 = 0x2100;
      goto LAB_0c547cac;
    }
    iVar1 = 0;
  }
  iVar2 = FUN_0c5467c4(iVar1);
  if (iVar2 == 0) {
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
  iVar2 = *(int *)(*(int *)(unaff_r11 + 0x24) + 0x1c);
  if (iVar2 == 0) {
    FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3551c);
LAB_0c54816c:
    uRam20119efe = 0;
  }
  else {
    uVar3 = func_0x0c4c85b0(iVar2);
    if (uVar3 < 0x14) {
      FUN_0c130d20(4,0x2cbd0fd0,0x2cbd229c,0x2cd3551c);
      goto LAB_0c54816c;
    }
    FUN_0c130ab8(unaff_r7 + 0x18,iVar2 + 0xb,3);
    uVar3 = FUN_0c12bcd8(unaff_r7 + 0x18);
    if (0x18 < uVar3) {
      FUN_0c130d20(4,0x2cbd0fec,0x2cbd229c,0x2cd3551c);
      goto LAB_0c54816c;
    }
    uRam20119efe = (undefined1)uVar3;
  }
  iVar2 = *(int *)(*(int *)(unaff_r11 + 0x24) + 0x1c);
  if (iVar2 == 0) {
    FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd35510);
LAB_0c54815c:
    uRam20119eff = 0;
  }
  else {
    uVar3 = func_0x0c4c85b0(iVar2);
    if (uVar3 < 0x14) {
      FUN_0c130d20(4,0x2cbd0fd0,0x2cbd229c,0x2cd35510);
      goto LAB_0c54815c;
    }
    FUN_0c130ab8(unaff_r7 + 0x18,iVar2 + 0xe,3);
    uVar3 = FUN_0c12bcd8(unaff_r7 + 0x18);
    if (0x3c < uVar3) {
      FUN_0c130d20(4,0x2cbd0fec,0x2cbd229c,0x2cd35510);
      goto LAB_0c54815c;
    }
    uRam20119eff = (undefined1)uVar3;
  }
  iVar2 = *(int *)(*(int *)(unaff_r11 + 0x24) + 0x20);
  if (iVar2 == 0) {
    FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3551c);
LAB_0c54814c:
    uRam20119f00 = 0;
  }
  else {
    uVar3 = func_0x0c4c85b0(iVar2);
    if (uVar3 < 0x14) {
      FUN_0c130d20(4,0x2cbd0fd0,0x2cbd229c,0x2cd3551c);
      goto LAB_0c54814c;
    }
    FUN_0c130ab8(unaff_r7 + 0x18,iVar2 + 0xb,3);
    uVar3 = FUN_0c12bcd8(unaff_r7 + 0x18);
    if (0x18 < uVar3) {
      FUN_0c130d20(4,0x2cbd0fec,0x2cbd229c,0x2cd3551c);
      goto LAB_0c54814c;
    }
    uRam20119f00 = (undefined1)uVar3;
  }
  iVar2 = *(int *)(*(int *)(unaff_r11 + 0x24) + 0x20);
  if (iVar2 == 0) {
    FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd35510);
  }
  else {
    uVar3 = func_0x0c4c85b0(iVar2);
    if (uVar3 < 0x14) {
      FUN_0c130d20(4,0x2cbd0fd0,0x2cbd229c,0x2cd35510);
    }
    else {
      FUN_0c130ab8(unaff_r7 + 0x18,iVar2 + 0xe,3);
      uVar3 = FUN_0c12bcd8(unaff_r7 + 0x18);
      if (uVar3 < 0x3d) {
        uRam20119f01 = (undefined1)uVar3;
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


