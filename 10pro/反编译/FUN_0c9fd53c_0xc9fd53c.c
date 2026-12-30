// FUN_0c9fd53c @ 0xc9fd53c  (thumb)

undefined4 FUN_0c9fd53c(void)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  int unaff_r9;
  int unaff_r10;
  
  do {
    iVar2 = *(int *)(unaff_r5 + 0x10);
    do {
      iVar1 = FUN_0c130b48(iVar2);
      unaff_r6 = unaff_r6 + 1;
      iVar2 = iVar2 + 0xc;
      if (iVar1 == 0) {
        return 1;
      }
    } while (unaff_r10 != unaff_r6);
    do {
      unaff_r5 = *(int *)(unaff_r5 + 4);
      if (unaff_r9 == unaff_r5) {
        return 0;
      }
    } while ((*(char *)(unaff_r5 + 8) != '\v') ||
            (unaff_r10 = *(int *)(unaff_r5 + 0xc), unaff_r10 < 1));
    unaff_r6 = 0;
  } while( true );
}


