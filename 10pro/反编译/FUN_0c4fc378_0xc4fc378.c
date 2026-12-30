// FUN_0c4fc378 @ 0xc4fc378  (thumb)

void FUN_0c4fc378(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int iVar4;
  int unaff_r6;
  uint uVar5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined4 uVar6;
  uint unaff_r10;
  uint uVar7;
  uint unaff_r11;
  
  uVar5 = (int)((longlong)unaff_r5 * (longlong)unaff_r6 >> 0x22) - (unaff_r6 >> 0x1f);
  iVar4 = (int)((longlong)unaff_r5 * (longlong)in_r3 >> 0x22) - (in_r3 >> 0x1f);
  *(undefined4 *)(unaff_r7 + 0xc) = 99;
  *(undefined4 *)(unaff_r7 + 0x30) = 99;
  *(int *)(unaff_r7 + 0x34) = unaff_r9;
  *(uint *)(unaff_r7 + 0x38) = uVar5;
  *(int *)(unaff_r7 + 0x3c) = iVar4;
  if ((int)uVar5 < 1) {
    FUN_0c130d20(6,0x2cbbf0ec,0x2cb7aa24,0x2cd2bd54);
  }
  else {
    *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x20);
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x24);
    FUN_0c9a7a18(*(undefined4 *)(unaff_r4 + 4),(int)((longlong)unaff_r5 * (longlong)unaff_r6),
                 (int)((longlong)unaff_r5 * (longlong)in_r3));
    iVar2 = FUN_0c12bcd8();
    if (iVar2 == *(int *)(unaff_r7 + 8)) {
      *(undefined1 *)(unaff_r4 + 0x28) = 1;
      switch(*(undefined1 *)(unaff_r4 + 0x2b)) {
      case 0:
        uVar3 = (unaff_r10 % 0xe10) / 0x3c;
        break;
      case 1:
      case 2:
        uVar3 = unaff_r10 % 0x3c;
        break;
      case 3:
        uVar3 = (unaff_r10 % 1000) / 100;
        break;
      case 4:
        uVar3 = (unaff_r10 % 1000) / 10;
        break;
      default:
        uVar3 = 0;
      }
      if (uVar3 - unaff_r9 < uVar5) {
        uVar5 = 1;
        *(undefined4 *)(unaff_r7 + 0x38) = 1;
      }
      FUN_0c9a7a80(*(undefined4 *)(unaff_r4 + 8));
      FUN_0c4fbdf4();
      uVar5 = (iVar4 - unaff_r9) / (int)uVar5;
    }
    else if (iVar2 == *(int *)(unaff_r7 + 4)) {
      *(undefined1 *)(unaff_r4 + 0x28) = 1;
      switch(*(undefined1 *)(unaff_r4 + 0x2b)) {
      case 0:
        uVar3 = (unaff_r11 % 0xe10) / 0x3c;
        break;
      case 1:
      case 2:
        uVar3 = unaff_r11 % 0x3c;
        break;
      case 3:
        uVar3 = (unaff_r11 % 1000) / 100;
        break;
      case 4:
        uVar3 = (unaff_r11 % 1000) / 10;
        break;
      default:
        uVar3 = 0;
      }
      uVar7 = *(uint *)(unaff_r7 + 0xc);
      if (*(uint *)(unaff_r7 + 0xc) - uVar3 < uVar5) {
        uVar5 = 1;
        *(uint *)(unaff_r7 + 0x30) = uVar3;
        *(uint *)(unaff_r7 + 0xc) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = 1;
        uVar7 = uVar3;
      }
      FUN_0c9a7a80(*(undefined4 *)(unaff_r4 + 8),uVar3,*(undefined4 *)(unaff_r7 + 0xc),uVar5);
      FUN_0c4fbdf4(uVar7,uVar3);
      uVar5 = (iVar4 - uVar3) / uVar5;
    }
    else {
      if (unaff_r8 == 0) {
        cVar1 = *(char *)(unaff_r4 + 0x28);
        *(undefined1 *)(unaff_r4 + 0x28) = 0;
        if (cVar1 == '\0') {
          return;
        }
      }
      else {
        *(undefined1 *)(unaff_r4 + 0x28) = 0;
      }
      uVar6 = *(undefined4 *)(unaff_r7 + 0xc);
      FUN_0c9a7a80(*(undefined4 *)(unaff_r4 + 8));
      FUN_0c4fbdf4(uVar6);
      uVar5 = (iVar4 - unaff_r9) / (int)uVar5;
    }
    if (unaff_r8 != 0) {
      FUN_0c9a7cb8(*(undefined4 *)(unaff_r4 + 8),uVar5);
      return;
    }
  }
  return;
}


