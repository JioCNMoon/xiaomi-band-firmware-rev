/* eJ @ 0xc00391c */

int eJ(void)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  char in_CY;
  undefined4 uStack00000000;
  uint uStack0000000c;
  undefined4 in_stack_00000038;
  
  while( true ) {
    uVar2 = unaff_r7;
    if (in_CY != '\0') {
      uVar2 = unaff_r11;
    }
    uStack0000000c = unaff_r11 - (unaff_r9 & unaff_r5);
    if (uVar2 <= uStack0000000c) {
      uStack0000000c = uVar2;
    }
    uStack00000000 = in_stack_00000038;
    iVar1 = func_0x0c005744();
    unaff_r5 = unaff_r5 + uStack0000000c;
    unaff_r8 = unaff_r8 + uStack0000000c;
    unaff_r7 = unaff_r7 - uStack0000000c;
    if ((unaff_r7 == 0) || (iVar1 != 0)) break;
    in_CY = unaff_r11 <= unaff_r7;
  }
  if ((unaff_r4 == 0) && (*(int *)(unaff_r10 + 0x10) << 0x1c < 0)) {
    func_0x0c00475c();
  }
  func_0x0c004da4();
  if (iVar1 == 1) {
    *(undefined1 *)(iRam0c00395c + unaff_r4) = 4;
    *(uint *)(iRam0c003960 + unaff_r4 * 4) = unaff_r5;
    *(int *)(iRam0c003964 + unaff_r4 * 4) = unaff_r8;
    *(uint *)(iRam0c003968 + unaff_r4 * 4) = unaff_r7;
  }
  else {
    *(undefined1 *)(iRam0c00395c + unaff_r4) = 0;
  }
  return iVar1;
}

