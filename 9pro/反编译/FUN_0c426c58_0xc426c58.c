// FUN_0c426c58 @ 0xc426c58  (thumb)

void FUN_0c426c58(void)

{
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int *piVar1;
  int unaff_r9;
  bool bVar2;
  
  piVar1 = (int *)(unaff_r6 + 0x14);
  do {
    piVar1 = piVar1 + -1;
    if (*piVar1 != 0) {
      *(ushort *)(unaff_r6 + 0x5e) =
           (ushort)(unaff_r9 << (unaff_r5 & 0xff)) | *(ushort *)(unaff_r6 + 0x5e);
      FUN_0c30ec40(piVar1);
    }
    bVar2 = unaff_r5 != 0;
    unaff_r5 = unaff_r5 - 1;
  } while (bVar2);
  *(undefined1 *)(unaff_r4 + 0x78) = 8;
  return;
}


