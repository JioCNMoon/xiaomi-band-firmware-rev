// FUN_0c66f1c8 @ 0xc66f1c8  (thumb)

void FUN_0c66f1c8(void)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int in_r3;
  byte *unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  
  if (in_r3 != 2) {
    if (*unaff_r5 != 0xb) {
      FUN_0c66ef04();
      unaff_r5[0x58] = (byte)unaff_r8;
    }
    goto LAB_0c66f1da;
  }
  if (*unaff_r5 == 0xb) goto LAB_0c66f1da;
  *(undefined4 *)(unaff_r5 + 0x1c8) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0xc) = unaff_r8;
  *(undefined1 *)(unaff_r7 + 8) = 3;
  iVar3 = FUN_0c67198c();
  if (iVar3 == 0x43) {
    if (unaff_r5[1] == 9) {
      uVar2 = 2;
    }
    else {
      uVar2 = 8;
    }
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    *(undefined1 *)(unaff_r7 + 0x10) = *(undefined1 *)(unaff_r7 + 8);
    bVar1 = *unaff_r5;
    *(undefined1 *)(unaff_r7 + 0x11) = 2;
    *(undefined1 *)(unaff_r7 + 0x1c) = uVar2;
    if (bVar1 - 6 < 2) {
      unaff_r5[0x55] = 0;
LAB_0c66f2de:
      *unaff_r5 = 1;
    }
    else if (bVar1 != 0xb) goto LAB_0c66f2de;
    unaff_r5[1] = 0;
    (**(code **)(unaff_r5 + 0x1c4))(0x43,unaff_r7 + 0x10);
    goto LAB_0c66f1da;
  }
  if (*unaff_r5 - 6 < 2) {
    unaff_r5[0x55] = 0;
LAB_0c66f276:
    *unaff_r5 = 1;
  }
  else if (*unaff_r5 != 0xb) goto LAB_0c66f276;
  unaff_r5[1] = 0;
  (**(code **)(unaff_r5 + 0x1c4))(iVar3,unaff_r7 + 8);
LAB_0c66f1da:
  FUN_0c6608d8();
  return;
}


