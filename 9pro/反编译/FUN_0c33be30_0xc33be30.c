// FUN_0c33be30 @ 0xc33be30  (thumb)

undefined4 FUN_0c33be30(void)

{
  ushort uVar1;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  char in_ZR;
  undefined *puStack00000000;
  
  if (in_ZR == '\0') {
    if (unaff_r4 == 3) {
      uVar1 = 5;
    }
    else {
      uVar1 = (ushort)(unaff_r4 == 1);
    }
  }
  else {
    uVar1 = 4;
  }
  *(ushort *)(unaff_r7 + 6) = uVar1;
  *(char *)(unaff_r6 + 6) = (char)unaff_r4;
  puStack00000000 = &UNK_0c39f6ed;
  FUN_0c3235b4();
  return 0;
}


