// FUN_0c3ee758 @ 0xc3ee758  (thumb)

void FUN_0c3ee758(void)

{
  int unaff_r5;
  int iVar1;
  
  while (unaff_r5 != 0) {
    iVar1 = *(int *)(unaff_r5 + 0x1c);
    FUN_0c17fdac(unaff_r5);
    unaff_r5 = iVar1;
  }
  (*pcRam200a08f4)();
  return;
}


