// FUN_0c4d98bc @ 0xc4d98bc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4d98bc(void)

{
  int iVar1;
  int unaff_r5;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  
  do {
    iVar1 = FUN_0c4d3718(*(undefined4 *)(unaff_r5 + 0x20),unaff_r8 & 0xff);
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2cbb8f74,0x2cb7aa24,0x2cd2a440);
    }
    else if (*(char *)(iVar1 + 1) == '\x04') {
      FUN_0c130d20(6,_FUN_0c4d9a7c);
    }
    else {
      *(int *)(unaff_r7 + 0x2c) = iVar1;
      FUN_0c9a05b0();
    }
    unaff_r8 = unaff_r8 + 1;
  } while (unaff_r9 != unaff_r8);
  FUN_0c9a38c8();
  FUN_0c9a0878();
  func_0x0c4c83f0();
  return;
}


