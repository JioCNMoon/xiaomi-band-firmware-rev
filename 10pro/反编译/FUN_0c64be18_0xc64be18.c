// FUN_0c64be18 @ 0xc64be18  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c64be18(int param_1)

{
  int unaff_r4;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r9;
  bool in_ZR;
  bool in_CY;
  
  if ((in_CY && !in_ZR) && (param_1 != 0x11)) {
    FUN_0c130d20(3,0x2cbf6544,0x2cb9da58,0x2cd4aba8);
    return;
  }
  *unaff_r7 = 0;
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  FUN_0c141fe0();
  func_0x0c4c8980(unaff_r7 + 4,0,0x58);
  *(undefined1 *)(unaff_r7 + 4) = 3;
  *(undefined1 *)(unaff_r7 + 0x11) = 3;
  unaff_r7[0xc] = unaff_r9;
  unaff_r7[0xd] = unaff_r6;
  unaff_r7[0xb] = 2 - (uint)(unaff_r4 == 0x15);
  unaff_r7[6] = 0x33;
  unaff_r7[8] = *unaff_r7;
  unaff_r7[9] = unaff_r7[1];
  FUN_0c6497a4(unaff_r7 + 4,0x58);
  FUN_0c130d20(6,_FUN_0c64bec8,0x2cb9da58,0x2cd4aba8);
  return;
}


