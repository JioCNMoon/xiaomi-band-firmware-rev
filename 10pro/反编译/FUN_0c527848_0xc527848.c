// FUN_0c527848 @ 0xc527848  (thumb)

void FUN_0c527848(void)

{
  undefined1 uVar1;
  int unaff_r4;
  undefined8 *unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    FUN_0c130d20(6,0x2cbb1b9c,0x2cbc8458,0x2cd2e198);
    return;
  }
  if (*(char *)(unaff_r4 + 1) != '7') {
    if (*(char *)(unaff_r4 + 1) != '8') {
      FUN_0c130d20(6,0x2cbc852c,0x2cbc8458,0x2cd2e198);
      return;
    }
    uVar1 = FUN_0c5276a4(*(undefined4 *)(unaff_r4 + 0x10),*(undefined4 *)(unaff_r4 + 0x14));
    *unaff_r7 = *(undefined8 *)(unaff_r4 + 0x10);
    *(undefined1 *)(unaff_r7 + 1) = uVar1;
    FUN_0c130d20(6,0x2cbc8510,0x2cbc8458,0x2cd2e15c);
    FUN_0c5277ac(0x38,0x2d);
    return;
  }
  *unaff_r7 = 0x3a066;
  FUN_0c130d20(6,0x2cbc84ec,0x2cbc8458,0x2cd2e174);
  FUN_0c5277ac(0x37,0x2b);
  return;
}


