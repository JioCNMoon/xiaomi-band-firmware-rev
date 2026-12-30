// FUN_0c568980 @ 0xc568980  (thumb)

void FUN_0c568980(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r8;
  
  uVar3 = param_1;
  do {
    if (*(char *)(unaff_r5 + uVar3) == '\0') break;
    uVar3 = unaff_r4 + 1;
    unaff_r4 = uVar3;
  } while (uVar3 < unaff_r6);
  if (param_1 == uVar3) {
    uVar3 = param_1 + 1;
    uVar1 = 0;
  }
  else {
    uVar3 = unaff_r4 + 1;
    uVar1 = FUN_0c1306b4(param_1 + unaff_r5);
  }
  *(undefined4 *)(unaff_r8 + 4) = uVar1;
  uVar4 = uVar3;
  if (uVar3 < unaff_r6) {
    do {
      if (*(char *)(unaff_r5 + uVar4) == '\0') break;
      uVar4 = uVar4 + 1;
    } while (uVar4 < unaff_r6);
    if (uVar3 == uVar4) goto LAB_0c5689d2;
    uVar1 = FUN_0c1306b4(unaff_r5 + uVar3);
    uVar3 = uVar4;
  }
  else {
LAB_0c5689d2:
    uVar1 = 0;
  }
  uVar3 = uVar3 + 1;
  *(undefined4 *)(unaff_r8 + 8) = uVar1;
  uVar4 = uVar3;
  if (uVar3 < unaff_r6) {
    do {
      if (*(char *)(unaff_r5 + uVar4) == '\0') break;
      uVar4 = uVar4 + 1;
    } while (uVar4 < unaff_r6);
    if (uVar4 == uVar3) goto LAB_0c5689ca;
    uVar1 = FUN_0c1306b4(unaff_r5 + uVar3);
    uVar3 = uVar4;
  }
  else {
LAB_0c5689ca:
    uVar1 = 0;
  }
  uVar3 = uVar3 + 1;
  *(undefined4 *)(unaff_r8 + 0xc) = uVar1;
  uVar4 = uVar3;
  if (uVar3 < unaff_r6) {
    do {
      if (*(char *)(unaff_r5 + uVar4) == '\0') break;
      uVar4 = uVar4 + 1;
    } while (uVar4 < unaff_r6);
    if (uVar4 == uVar3) goto LAB_0c5689a0;
    uVar1 = FUN_0c1306b4(unaff_r5 + uVar3);
    uVar3 = uVar4;
  }
  else {
LAB_0c5689a0:
    uVar1 = 0;
  }
  uVar3 = uVar3 + 1;
  *(undefined4 *)(unaff_r8 + 0x10) = uVar1;
  uVar4 = uVar3;
  if (uVar3 < unaff_r6) {
    do {
      uVar2 = uVar4 + 1;
      if (*(char *)(unaff_r5 + uVar4) == '\0') break;
      uVar4 = uVar2;
    } while (uVar2 < unaff_r6);
    if (uVar4 != uVar3) {
      uVar1 = FUN_0c1306b4(unaff_r5 + uVar3);
      goto LAB_0c568958;
    }
  }
  uVar1 = 0;
LAB_0c568958:
  *(undefined4 *)(unaff_r8 + 0x14) = uVar1;
  func_0x0c4c7aa8();
  return;
}


