// FUN_0c71b374 @ 0xc71b374  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c71b374(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r7;
  short *unaff_r8;
  undefined1 uStack0000001b;
  
  if (param_1 == 0) {
    iVar2 = FUN_0c714708(0x2cc240a4);
    if (iVar2 != 0) {
      FUN_0c6427d0(_FUN_0c71b5ac);
    }
    uStack0000001b = 1;
    FUN_0c710448();
    *(undefined1 *)(unaff_r4 + 0x20) = 8;
  }
  else {
    if (*unaff_r8 != 0xb) {
code_r0x0c710edc:
      FUN_0c710dc8();
      if (*(code **)(unaff_r4 + 0x70) != (code *)0x0) {
        uVar1 = *(undefined2 *)(*(int *)(unaff_r4 + 0xcc) + 0xe);
        *(undefined1 *)(unaff_r4 + 0x1c) = 0xd;
                    /* WARNING: Could not recover jumptable at 0x0c710eee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(unaff_r4 + 0x70))(uVar1,(undefined1 *)(unaff_r4 + 0x1c));
        return;
      }
      return;
    }
    if ((char)unaff_r8[4] == '\0') {
      if ((*(int *)(unaff_r8 + 6) == 0) ||
         (iVar2 = FUN_0c719f2c(*(int *)(unaff_r8 + 6) + 2), iVar2 == 0)) goto code_r0x0c710edc;
      iVar2 = FUN_0c714708(0x2cc240a4);
      if (iVar2 != 0) {
        FUN_0c6427d0(0x2cc241a8);
      }
      uStack0000001b = 9;
      FUN_0c710448();
      *(undefined1 *)(unaff_r4 + 0x20) = 5;
    }
    else {
      iVar2 = FUN_0c714708(0x2cc240a4);
      if (iVar2 != 0) {
        FUN_0c6427d0(0x2cc24794);
      }
      uStack0000001b = 3;
      FUN_0c710448();
      *(undefined1 *)(unaff_r4 + 0x20) = 8;
    }
  }
  FUN_0c710edc();
  FUN_0c710ea4();
  FUN_0c710d6c();
  if (*(int *)(unaff_r7 + 0xb8) != 0) {
    FUN_0c5f9cf0();
    *(undefined4 *)(unaff_r7 + 0xb8) = 0;
    return;
  }
  return;
}


