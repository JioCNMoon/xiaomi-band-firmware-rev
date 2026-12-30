// FUN_0c2f941c @ 0xc2f941c  (thumb)

void FUN_0c2f941c(void)

{
  int iVar1;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  undefined2 unaff_r8;
  
  if ((unaff_r5 & 0x40) == 0) {
    if (*(ushort *)(unaff_r4 + 0x62) < *(ushort *)(unaff_r6 + 0x3e)) {
      FUN_0c064b8a(0x2c6f02cc,0xd7);
    }
    FUN_0c2f7554();
  }
  else {
    *(undefined1 *)(unaff_r4 + 0x34) = 5;
    *(char *)(unaff_r4 + 0x5a) = (char)unaff_r8;
    *(undefined4 *)(unaff_r4 + 0x88) = 1;
    iVar1 = FUN_0c1e828c(unaff_r4 + 0x2c);
    *(int *)(unaff_r4 + 0xb4) = iVar1 + 1;
    *(undefined2 *)(unaff_r6 + 0x3e) = unaff_r8;
    FUN_0c2f7530();
  }
  return;
}


