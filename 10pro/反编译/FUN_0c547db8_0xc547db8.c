// FUN_0c547db8 @ 0xc547db8  (thumb)

void FUN_0c547db8(undefined4 param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  uint uVar7;
  int unaff_r6;
  int unaff_r7;
  uint uVar8;
  int unaff_r11;
  
  if (param_2 == 0) {
    FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
    iVar4 = *(int *)(unaff_r11 + 0x18);
  }
  else {
    FUN_0c130ab8(param_1,param_2,0x41);
    iVar4 = *(int *)(unaff_r11 + 0x18);
  }
  if (iVar4 == 0) {
    FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
    iVar4 = *(int *)(unaff_r11 + 0xc);
  }
  else {
    FUN_0c130ab8(unaff_r6 + 0xa3,iVar4,0x21);
    iVar4 = *(int *)(unaff_r11 + 0xc);
  }
  if (iVar4 == 0) {
    FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
  }
  else {
    FUN_0c130ab8();
  }
  uVar1 = *(ushort *)(unaff_r11 + 0x20);
  uVar8 = (uint)uVar1;
  FUN_0c130d20(6,0x2cbd0f60,0x2cbd229c,0x2cd35528);
  if (0x17 < uVar8) {
    FUN_0c130d20(3,0x2cbd0f7c,0x2cbd229c,0x2cd35528);
    return;
  }
  *(ushort *)(unaff_r6 + 0x17c) = uVar1;
  if (uVar8 != 0) {
    uVar7 = 0;
    iVar4 = unaff_r6;
    do {
      FUN_0c130d20(6,0x2cbd0f94,0x2cbd229c,0x2cd35528);
      *(undefined2 *)(iVar4 + 0x17e) =
           *(undefined2 *)(*(int *)(unaff_r11 + 0x24) + uVar7 * 0x30 + 10);
      *(undefined2 *)(iVar4 + 0x180) =
           *(undefined2 *)(*(int *)(unaff_r11 + 0x24) + uVar7 * 0x30 + 0xc);
      *(undefined2 *)(iVar4 + 0x182) =
           *(undefined2 *)(*(int *)(unaff_r11 + 0x24) + uVar7 * 0x30 + 0x10);
      *(undefined2 *)(iVar4 + 0x184) =
           *(undefined2 *)(*(int *)(unaff_r11 + 0x24) + uVar7 * 0x30 + 0x12);
      FUN_0c130d20(6,0x2cbd0fa8,0x2cbd229c,0x2cd35528);
      if ((uVar7 == 0) && (*(char *)(*(int *)(unaff_r11 + 0x24) + 0x18) != '\0')) {
        iVar5 = *(int *)(*(int *)(unaff_r11 + 0x24) + 0x1c);
        if (iVar5 == 0) {
          FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3551c);
LAB_0c547a76:
          uVar6 = 0;
        }
        else {
          *(int *)(unaff_r7 + 0x14) = iVar5;
          uVar2 = func_0x0c4c85b0(iVar5);
          if (uVar2 < 0x14) {
            FUN_0c130d20(4,0x2cbd0fd0,0x2cbd229c,0x2cd3551c);
            goto LAB_0c547a76;
          }
          FUN_0c130ab8(unaff_r7 + 0x18,*(int *)(unaff_r7 + 0x14) + 0xb,3);
          uVar2 = FUN_0c12bcd8(unaff_r7 + 0x18);
          if (0x18 < uVar2) {
            FUN_0c130d20(4,0x2cbd0fec,0x2cbd229c,0x2cd3551c);
            goto LAB_0c547a76;
          }
          uVar6 = (undefined1)uVar2;
        }
        *(undefined1 *)(unaff_r6 + 0xd6) = uVar6;
        iVar5 = *(int *)(*(int *)(unaff_r11 + 0x24) + 0x1c);
        if (iVar5 == 0) {
          FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd35510);
LAB_0c547a64:
          uVar6 = 0;
        }
        else {
          *(int *)(unaff_r7 + 0x14) = iVar5;
          uVar2 = func_0x0c4c85b0(iVar5);
          if (uVar2 < 0x14) {
            FUN_0c130d20(4,0x2cbd0fd0,0x2cbd229c,0x2cd35510);
            goto LAB_0c547a64;
          }
          FUN_0c130ab8(unaff_r7 + 0x18,*(int *)(unaff_r7 + 0x14) + 0xe,3);
          uVar2 = FUN_0c12bcd8(unaff_r7 + 0x18);
          if (0x3c < uVar2) {
            FUN_0c130d20(4,0x2cbd0fec,0x2cbd229c,0x2cd35510);
            goto LAB_0c547a64;
          }
          uVar6 = (undefined1)uVar2;
        }
        *(undefined1 *)(unaff_r6 + 0xd7) = uVar6;
        iVar5 = *(int *)(*(int *)(unaff_r11 + 0x24) + 0x20);
        if (iVar5 == 0) {
          FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3551c);
LAB_0c547a52:
          uVar6 = 0;
        }
        else {
          *(int *)(unaff_r7 + 0x14) = iVar5;
          uVar2 = func_0x0c4c85b0(iVar5);
          if (uVar2 < 0x14) {
            FUN_0c130d20(4,0x2cbd0fd0,0x2cbd229c,0x2cd3551c);
            goto LAB_0c547a52;
          }
          FUN_0c130ab8(unaff_r7 + 0x18,*(int *)(unaff_r7 + 0x14) + 0xb,3);
          uVar2 = FUN_0c12bcd8(unaff_r7 + 0x18);
          if (0x18 < uVar2) {
            FUN_0c130d20(4,0x2cbd0fec,0x2cbd229c,0x2cd3551c);
            goto LAB_0c547a52;
          }
          uVar6 = (undefined1)uVar2;
        }
        *(undefined1 *)(unaff_r6 + 0xd8) = uVar6;
        iVar5 = *(int *)(*(int *)(unaff_r11 + 0x24) + 0x20);
        if (iVar5 == 0) {
          FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd35510);
LAB_0c547a40:
          uVar6 = 0;
        }
        else {
          *(int *)(unaff_r7 + 0x14) = iVar5;
          uVar2 = func_0x0c4c85b0(iVar5);
          if (uVar2 < 0x14) {
            FUN_0c130d20(4,0x2cbd0fd0,0x2cbd229c,0x2cd35510);
            goto LAB_0c547a40;
          }
          FUN_0c130ab8(unaff_r7 + 0x18,*(int *)(unaff_r7 + 0x14) + 0xe,3);
          uVar2 = FUN_0c12bcd8(unaff_r7 + 0x18);
          if (0x3c < uVar2) {
            FUN_0c130d20(4,0x2cbd0fec,0x2cbd229c,0x2cd35510);
            goto LAB_0c547a40;
          }
          uVar6 = (undefined1)uVar2;
        }
        *(undefined1 *)(unaff_r6 + 0xd9) = uVar6;
        FUN_0c130d20(6,0x2cbd1000,0x2cbd229c,0x2cd35528);
      }
      uVar7 = uVar7 + 1;
      iVar4 = iVar4 + 0x18;
    } while (uVar8 != uVar7);
  }
  FUN_0c543b24();
  iVar4 = *(int *)(unaff_r11 + 0x18);
  if (iVar4 == 0) {
    FUN_0c130d20(4,0x2cbd0e04,0x2cbd229c,0x2cd35580);
    return;
  }
  iVar3 = FUN_0c543448();
  iVar5 = func_0x0c4c9518(iVar3 + 0x1c1b,iVar4);
  if (iVar5 == 0) {
LAB_0c547cac:
    iVar3 = iVar5 + 0x1b78 + iVar3;
  }
  else {
    iVar5 = func_0x0c4c9518(iVar3 + 0x245b,iVar4);
    if (iVar5 == 0) {
      iVar5 = 0x840;
      goto LAB_0c547cac;
    }
    iVar5 = func_0x0c4c9518(iVar3 + 0x2c9b,iVar4);
    if (iVar5 == 0) {
      iVar5 = 0x1080;
      goto LAB_0c547cac;
    }
    iVar5 = func_0x0c4c9518(iVar3 + 0x34db,iVar4);
    if (iVar5 == 0) {
      iVar5 = 0x18c0;
      goto LAB_0c547cac;
    }
    iVar4 = func_0x0c4c9518(iVar3 + 0x3d1b,iVar4);
    if (iVar4 == 0) {
      iVar5 = 0x2100;
      goto LAB_0c547cac;
    }
    iVar3 = 0;
  }
  iVar4 = FUN_0c5467c4(iVar3);
  if (iVar4 == 0) {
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
  iVar4 = *(int *)(*(int *)(unaff_r11 + 0x24) + 0x1c);
  if (iVar4 == 0) {
    FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3551c);
LAB_0c54816c:
    uRam20119efe = 0;
  }
  else {
    uVar8 = func_0x0c4c85b0(iVar4);
    if (uVar8 < 0x14) {
      FUN_0c130d20(4,0x2cbd0fd0,0x2cbd229c,0x2cd3551c);
      goto LAB_0c54816c;
    }
    FUN_0c130ab8(unaff_r7 + 0x18,iVar4 + 0xb,3);
    uVar8 = FUN_0c12bcd8(unaff_r7 + 0x18);
    if (0x18 < uVar8) {
      FUN_0c130d20(4,0x2cbd0fec,0x2cbd229c,0x2cd3551c);
      goto LAB_0c54816c;
    }
    uRam20119efe = (undefined1)uVar8;
  }
  iVar4 = *(int *)(*(int *)(unaff_r11 + 0x24) + 0x1c);
  if (iVar4 == 0) {
    FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd35510);
LAB_0c54815c:
    uRam20119eff = 0;
  }
  else {
    uVar8 = func_0x0c4c85b0(iVar4);
    if (uVar8 < 0x14) {
      FUN_0c130d20(4,0x2cbd0fd0,0x2cbd229c,0x2cd35510);
      goto LAB_0c54815c;
    }
    FUN_0c130ab8(unaff_r7 + 0x18,iVar4 + 0xe,3);
    uVar8 = FUN_0c12bcd8(unaff_r7 + 0x18);
    if (0x3c < uVar8) {
      FUN_0c130d20(4,0x2cbd0fec,0x2cbd229c,0x2cd35510);
      goto LAB_0c54815c;
    }
    uRam20119eff = (undefined1)uVar8;
  }
  iVar4 = *(int *)(*(int *)(unaff_r11 + 0x24) + 0x20);
  if (iVar4 == 0) {
    FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3551c);
LAB_0c54814c:
    uRam20119f00 = 0;
  }
  else {
    uVar8 = func_0x0c4c85b0(iVar4);
    if (uVar8 < 0x14) {
      FUN_0c130d20(4,0x2cbd0fd0,0x2cbd229c,0x2cd3551c);
      goto LAB_0c54814c;
    }
    FUN_0c130ab8(unaff_r7 + 0x18,iVar4 + 0xb,3);
    uVar8 = FUN_0c12bcd8(unaff_r7 + 0x18);
    if (0x18 < uVar8) {
      FUN_0c130d20(4,0x2cbd0fec,0x2cbd229c,0x2cd3551c);
      goto LAB_0c54814c;
    }
    uRam20119f00 = (undefined1)uVar8;
  }
  iVar4 = *(int *)(*(int *)(unaff_r11 + 0x24) + 0x20);
  if (iVar4 == 0) {
    FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd35510);
  }
  else {
    uVar8 = func_0x0c4c85b0(iVar4);
    if (uVar8 < 0x14) {
      FUN_0c130d20(4,0x2cbd0fd0,0x2cbd229c,0x2cd35510);
    }
    else {
      FUN_0c130ab8(unaff_r7 + 0x18,iVar4 + 0xe,3);
      uVar8 = FUN_0c12bcd8(unaff_r7 + 0x18);
      if (uVar8 < 0x3d) {
        uRam20119f01 = (undefined1)uVar8;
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


