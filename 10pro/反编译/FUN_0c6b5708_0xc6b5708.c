// FUN_0c6b5708 @ 0xc6b5708  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6b5708(void)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined1 unaff_r9;
  
  FUN_0c36f218(4);
  if (*(char *)(unaff_r4 + 0x1a) != '\0') {
    (**(code **)(unaff_r4 + 0x24))(2);
    *(undefined1 *)(unaff_r4 + 0x1a) = unaff_r9;
  }
  FUN_0c36f218(4,0x2ccd14f0,0x2ccd1510);
  *(undefined1 *)(unaff_r4 + 0x1b) = 1;
  if (*(char *)(unaff_r4 + 0x16) == '\0') {
    FUN_0c6b6d18();
    uVar1 = _FUN_0c6b57bc;
  }
  else {
    FUN_0c6b6d18();
    uVar1 = 0x2ccd1599;
  }
  FUN_0c36f218(4,0x2ccd14f0,uVar1);
  return;
}


