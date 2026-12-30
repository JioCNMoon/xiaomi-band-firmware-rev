// FUN_0c64e2ac @ 0xc64e2ac  (thumb)

undefined4 FUN_0c64e2ac(void)

{
  int iVar1;
  undefined2 unaff_r4;
  int unaff_r7;
  char in_ZR;
  
  *(undefined2 *)(unaff_r7 + 6) = unaff_r4;
  if (in_ZR != '\0') {
    FUN_0c130d20(6,0x2cc15270,0x2cc10980,0x2cd4b094);
  }
  iVar1 = FUN_0c718330();
  if (iVar1 == 0) {
    DRAW_POST_BEGIN();
    return 0;
  }
  FUN_0c130d20(3,0x2cc15248,0x2cc10980,0x2cd4b094);
  return 1;
}


