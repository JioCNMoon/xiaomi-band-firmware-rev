// FUN_0c4fc26c @ 0xc4fc26c  (thumb)

void FUN_0c4fc26c(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 uVar6;
  uint unaff_r10;
  uint uVar7;
  uint unaff_r11;
  
  *(int *)(unaff_r7 + 0x24) = (param_2 >> 6) - ((int)unaff_r11 >> 0x1f);
  *(int *)(unaff_r7 + 0x2c) =
       (int)((longlong)param_4 * (longlong)unaff_r5 >> 0x26) - (unaff_r5 >> 0x1f);
  uVar4 = unaff_r6 / 100;
  iVar2 = (unaff_r5 % 1000) / 100;
  *(undefined4 *)(unaff_r7 + 0xc) = 9;
  *(undefined4 *)(unaff_r7 + 0x30) = 9;
  *(undefined4 *)(unaff_r7 + 0x34) = 0;
  *(uint *)(unaff_r7 + 0x38) = uVar4;
  *(int *)(unaff_r7 + 0x3c) = iVar2;
  if ((int)uVar4 < 1) {
    FUN_0c130d20(6,0x2cbbf0ec,0x2cb7aa24,0x2cd2bd54);
  }
  else {
    *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x20);
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x24);
    FUN_0c9a7a18(*(undefined4 *)(unaff_r4 + 4),unaff_r6 * 0x51eb851f,(unaff_r5 % 1000) * 0x51eb851f)
    ;
    iVar3 = FUN_0c12bcd8();
    if (iVar3 == *(int *)(unaff_r7 + 8)) {
      *(undefined1 *)(unaff_r4 + 0x28) = 1;
      switch(*(undefined1 *)(unaff_r4 + 0x2b)) {
      case 0:
        uVar5 = (unaff_r10 % 0xe10) / 0x3c;
        break;
      case 1:
      case 2:
        uVar5 = unaff_r10 % 0x3c;
        break;
      case 3:
        uVar5 = (unaff_r10 % 1000) / 100;
        break;
      case 4:
        uVar5 = (unaff_r10 % 1000) / 10;
        break;
      default:
        uVar5 = 0;
      }
      if (uVar5 < uVar4) {
        uVar4 = 1;
        *(undefined4 *)(unaff_r7 + 0x38) = 1;
        uVar5 = 0;
      }
      FUN_0c9a7a80(*(undefined4 *)(unaff_r4 + 8),0,uVar5,uVar4);
      FUN_0c4fbdf4(0,uVar5);
      uVar4 = iVar2 / (int)uVar4;
    }
    else if (iVar3 == *(int *)(unaff_r7 + 4)) {
      *(undefined1 *)(unaff_r4 + 0x28) = 1;
      switch(*(undefined1 *)(unaff_r4 + 0x2b)) {
      case 0:
        uVar5 = (unaff_r11 % 0xe10) / 0x3c;
        break;
      case 1:
      case 2:
        uVar5 = unaff_r11 % 0x3c;
        break;
      case 3:
        uVar5 = (unaff_r11 % 1000) / 100;
        break;
      case 4:
        uVar5 = (unaff_r11 % 1000) / 10;
        break;
      default:
        uVar5 = 0;
      }
      uVar7 = *(uint *)(unaff_r7 + 0xc);
      if (*(uint *)(unaff_r7 + 0xc) - uVar5 < uVar4) {
        uVar4 = 1;
        *(uint *)(unaff_r7 + 0x30) = uVar5;
        *(uint *)(unaff_r7 + 0xc) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = 1;
        uVar7 = uVar5;
      }
      FUN_0c9a7a80(*(undefined4 *)(unaff_r4 + 8),uVar5,*(undefined4 *)(unaff_r7 + 0xc),uVar4);
      FUN_0c4fbdf4(uVar7,uVar5);
      uVar4 = (iVar2 - uVar5) / uVar4;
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
      FUN_0c9a7a80(*(undefined4 *)(unaff_r4 + 8),0,uVar6,uVar4);
      FUN_0c4fbdf4(uVar6,0);
      uVar4 = iVar2 / (int)uVar4;
    }
    if (unaff_r8 != 0) {
      FUN_0c9a7cb8(*(undefined4 *)(unaff_r4 + 8),uVar4);
      return;
    }
  }
  return;
}


