// FUN_0c6b5624 @ 0xc6b5624  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6b5624(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined1 in_r3;
  int unaff_r4;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  int unaff_r9;
  char in_ZR;
  
  if (in_ZR == '\0') {
    in_r3 = 1;
  }
  *(undefined1 *)(unaff_r4 + 0x16) = in_r3;
  uVar1 = (undefined1)unaff_r9;
  *(undefined1 *)(unaff_r4 + 0x14) = uVar1;
  *(undefined4 *)(unaff_r4 + 0x60) = 0;
  if (unaff_r9 == 1) {
    FUN_0c36f218(4);
    if (*(char *)(unaff_r4 + 0x1a) == '\0') {
      (**(code **)(unaff_r4 + 0x24))();
      *(undefined1 *)(unaff_r4 + 0x1a) = uVar1;
    }
    FUN_0c36f218(4,0x2ccd14f0,0x2ccd1510);
    *(undefined1 *)(unaff_r4 + 0x1b) = 0;
    FUN_0c6b6d18();
    uVar2 = 0x2ccd152c;
  }
  else if (unaff_r9 == 2) {
    FUN_0c36f218(4);
    if (*(char *)(unaff_r4 + 0x1a) != '\0') {
      (**(code **)(unaff_r4 + 0x24))();
      *(undefined1 *)(unaff_r4 + 0x1a) = 0;
    }
    FUN_0c36f218(4,0x2ccd14f0,0x2ccd1510);
    *(undefined1 *)(unaff_r4 + 0x1b) = 0;
    FUN_0c6b6d18();
    uVar2 = 0x2ccd1561;
  }
  else {
    if (unaff_r9 != 0) {
      FUN_0c36f218(4);
      return;
    }
    *(undefined4 *)(unaff_r4 + 0x58) = unaff_r8;
    *(undefined4 *)(unaff_r4 + 0x5c) = unaff_r7;
    FUN_0c36f218(4);
    if (*(char *)(unaff_r4 + 0x1a) != '\0') {
      (**(code **)(unaff_r4 + 0x24))(2);
      *(undefined1 *)(unaff_r4 + 0x1a) = uVar1;
    }
    FUN_0c36f218(4,0x2ccd14f0,0x2ccd1510);
    *(undefined1 *)(unaff_r4 + 0x1b) = 1;
    if (*(char *)(unaff_r4 + 0x16) == '\0') {
      FUN_0c6b6d18();
      uVar2 = _FUN_0c6b57bc;
    }
    else {
      FUN_0c6b6d18();
      uVar2 = 0x2ccd1599;
    }
  }
  FUN_0c36f218(4,0x2ccd14f0,uVar2);
  return;
}


