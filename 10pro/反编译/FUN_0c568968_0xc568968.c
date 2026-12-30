// FUN_0c568968 @ 0xc568968  (thumb)

void FUN_0c568968(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 in_r3;
  uint uVar3;
  uint uVar4;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  undefined1 *unaff_r8;
  
  *unaff_r8 = in_r3;
  unaff_r8[1] = in_r3;
  unaff_r8[2] = in_r3;
  unaff_r8[3] = in_r3;
  if (unaff_r4 == 1) {
    uVar2 = 3;
    unaff_r8[4] = in_r3;
    unaff_r8[5] = in_r3;
    unaff_r8[6] = in_r3;
    unaff_r8[7] = in_r3;
    unaff_r8[8] = in_r3;
    unaff_r8[9] = in_r3;
    unaff_r8[10] = in_r3;
    unaff_r8[0xb] = in_r3;
LAB_0c5689ca:
    uVar1 = 0;
  }
  else {
    uVar2 = 1;
    do {
      if (*(char *)(unaff_r5 + uVar2) == '\0') break;
      uVar2 = uVar2 + 1;
    } while (uVar2 < unaff_r6);
    if (uVar2 == 1) {
      uVar2 = 2;
      uVar1 = 0;
    }
    else {
      uVar2 = uVar2 + 1;
      uVar1 = FUN_0c1306b4(unaff_r5 + 1);
    }
    *(undefined4 *)(unaff_r8 + 4) = uVar1;
    uVar4 = uVar2;
    if (uVar2 < unaff_r6) {
      do {
        if (*(char *)(unaff_r5 + uVar4) == '\0') break;
        uVar4 = uVar4 + 1;
      } while (uVar4 < unaff_r6);
      if (uVar2 == uVar4) goto LAB_0c5689d2;
      uVar1 = FUN_0c1306b4(unaff_r5 + uVar2);
      uVar2 = uVar4;
    }
    else {
LAB_0c5689d2:
      uVar1 = 0;
    }
    uVar2 = uVar2 + 1;
    *(undefined4 *)(unaff_r8 + 8) = uVar1;
    uVar4 = uVar2;
    if (unaff_r6 <= uVar2) goto LAB_0c5689ca;
    do {
      if (*(char *)(unaff_r5 + uVar4) == '\0') break;
      uVar4 = uVar4 + 1;
    } while (uVar4 < unaff_r6);
    if (uVar4 == uVar2) goto LAB_0c5689ca;
    uVar1 = FUN_0c1306b4(unaff_r5 + uVar2);
    uVar2 = uVar4;
  }
  uVar2 = uVar2 + 1;
  *(undefined4 *)(unaff_r8 + 0xc) = uVar1;
  uVar4 = uVar2;
  if (uVar2 < unaff_r6) {
    do {
      if (*(char *)(unaff_r5 + uVar4) == '\0') break;
      uVar4 = uVar4 + 1;
    } while (uVar4 < unaff_r6);
    if (uVar4 == uVar2) goto LAB_0c5689a0;
    uVar1 = FUN_0c1306b4(unaff_r5 + uVar2);
    uVar2 = uVar4;
  }
  else {
LAB_0c5689a0:
    uVar1 = 0;
  }
  uVar2 = uVar2 + 1;
  *(undefined4 *)(unaff_r8 + 0x10) = uVar1;
  uVar4 = uVar2;
  if (uVar2 < unaff_r6) {
    do {
      uVar3 = uVar4 + 1;
      if (*(char *)(unaff_r5 + uVar4) == '\0') break;
      uVar4 = uVar3;
    } while (uVar3 < unaff_r6);
    if (uVar4 != uVar2) {
      uVar1 = FUN_0c1306b4(unaff_r5 + uVar2);
      goto LAB_0c568958;
    }
  }
  uVar1 = 0;
LAB_0c568958:
  *(undefined4 *)(unaff_r8 + 0x14) = uVar1;
  func_0x0c4c7aa8();
  return;
}


